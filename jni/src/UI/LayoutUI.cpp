#include "UI/LayoutUI.h"
#include "Android_draw/draw.h"
#include "imgui.h"
#include <cstdio>
#include <cstdlib>

// 定义（不再是 static）
bool fxk1 = false;
bool fxk2 = false;
bool fxk3 = false;
int panding1 = 0;
int panding2 = 0;
int panding3 = 0;
bool main_thread_flag = true;

void Layout_tick_UI() {
    static bool show_draw_Line = false;
    static bool show_demo_window = false;
    static bool show_another_window = false;
    {
        static float f = 0.0f;
        static int counter = 0;
        static int style_idx = 1;
        static ImVec4 clear_color = ImVec4(0.0f, 0.0f, 0.0f, 0.0f);
    
    #if defined(USE_OPENGL)
        const char* name = "(汪泰纯c模板4.0 - OpenGL)";
    #else
        const char* name = "(汪泰纯c模板4.0 - Vulkan)";
    #endif
    
        ImGui::Begin(name, nullptr);
        ImGui::Text("欢迎使用汪泰纯c模板4.0.");
    
        if (ImGui::Combo("##主题", &style_idx, "白色主题\0蓝色主题\0紫色主题\0")) {
            switch (style_idx) {
                case 0: ImGui::StyleColorsLight(); break;
                case 1: ImGui::StyleColorsDark(); break;
                case 2: ImGui::StyleColorsClassic(); break;
            }
        }
    
        ImGui::Checkbox("无限血量", &fxk1);
        ImGui::SameLine();
        ImGui::Checkbox("跳高", &fxk2);
        ImGui::SameLine();
        ImGui::Checkbox("关闭跳高", &fxk3);
    
        if (fxk1) {
            if (panding1 == 0) {
                panding1 = 1;
                printf("[INFO] 执行功能：无限血量\n");
                system("chmod 777 gn/无限血量");
                system("gn/无限血量");
            }
        } else {
            panding1 = 0;
        }
    
        if (fxk2) {
            if (panding2 == 0) {
                panding2 = 1;
                printf("[INFO] 执行功能：跳高\n");
                system("chmod 777 gn/跳高");
                system("gn/跳高");
            }
        } else {
            panding2 = 0;
        }
    
        if (fxk3) {
            if (panding3 == 0) {
                panding3 = 1;
                printf("[INFO] 执行功能：关闭跳高\n");
                system("chmod 777 gn/关闭跳高");
                system("gn/关闭跳高");
            }
        } else {
            panding3 = 0;
        }
    
        if (ImGui::Button("退出")) {
                main_thread_flag = false;
            }
            g_window = ImGui::GetCurrentWindow();
            ImGui::End();
    }
    
   /* if (show_demo_window) {
        ImGui::ShowDemoWindow(&show_demo_window);
    }

    if (show_draw_Line)
        ImGui::GetForegroundDrawList()->AddLine(ImVec2(0,0),ImVec2(displayInfo.width, displayInfo.height),IM_COL32(255,0,0,255),4);

    */
}   // 函数体真正结束
