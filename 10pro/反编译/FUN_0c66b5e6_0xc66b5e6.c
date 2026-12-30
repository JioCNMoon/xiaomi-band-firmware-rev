// FUN_0c66b5e6 @ 0xc66b5e6  (thumb)

void FUN_0c66b5e6(undefined1 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x200e0a7d;
  uRam200e0aa4 = param_1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 != '\0') {
      pcVar1 = *(code **)(*(int *)((int)pcVar2 * 4 + -0x602a1f90) + 8);
      if (pcVar1 == (code *)0x0) {
        *pcVar2 = '\0';
        if (((((cRam200e0a7e == '\0' && cRam200e0a7f == '\0') && cRam200e0a80 == '\0') &&
             cRam200e0a81 == '\0') && cRam200e0a82 == '\0') && (cRam200e0a7d != '\0')) {
          pcVar1 = *(code **)(iRam200e0a64 + 8);
          goto LAB_0c66b610;
        }
      }
      else {
LAB_0c66b610:
        (*pcVar1)();
      }
      param_3 = 0;
    }
    if (pcVar2 == (char *)0x200e0a82) {
      if ((param_3 != 0) && (cRam200e0a7d != '\0')) {
        (**(code **)(iRam200e0a64 + 8))();
      }
      return;
    }
  } while( true );
}


