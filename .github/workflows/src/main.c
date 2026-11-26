#include <pspkernel.h>
#include <pspdebug.h>
#include <pspctrl.h>

PSP_MODULE_INFO("WCR2018", 0, 1, 0);
PSP_MAIN_THREAD_ATTR(THREAD_ATTR_USER);

int main(int argc, char *argv[])
{
    SceCtrlData pad;

    pspDebugScreenInit();

    pspDebugScreenSetTextColor(0xFFFFFFFF);
    pspDebugScreenPrintf("WORLD CUP RUSSIA 2018\n");
    pspDebugScreenPrintf("=====================\n\n");

    pspDebugScreenPrintf("BIENVENIDO A RUSSIA 2018\n\n");
    pspDebugScreenPrintf("MODO MUNDIAL\n");
    pspDebugScreenPrintf("32 SELECCIONES\n\n");
    pspDebugScreenPrintf("Pulsa START para salir");

    sceCtrlSetSamplingCycle(0);
    sceCtrlSetSamplingMode(PSP_CTRL_MODE_ANALOG);

    while (1) {
        sceCtrlReadBufferPositive(&pad, 1);

        if (pad.Buttons & PSP_CTRL_START) {
            break;
        }

        sceKernelDelayThread(100000);
    }

    sceKernelExitGame();
    return 0;
}
