// FUN_0c66b5e4 @ 0xc66b5e4  (thumb)

void FUN_0c66b5e4(undefined1 param_1)

{
  bool bVar1;
  code *pcVar2;
  char *pcVar3;
  
  bVar1 = true;
  pcVar3 = (char *)0x200e0a7d;
  uRam200e0aa4 = param_1;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 != '\0') {
      pcVar2 = *(code **)(*(int *)((int)pcVar3 * 4 + -0x602a1f90) + 8);
      if (pcVar2 == (code *)0x0) {
        *pcVar3 = '\0';
        if (((((cRam200e0a7e == '\0' && cRam200e0a7f == '\0') && cRam200e0a80 == '\0') &&
             cRam200e0a81 == '\0') && cRam200e0a82 == '\0') && (cRam200e0a7d != '\0')) {
          pcVar2 = *(code **)(iRam200e0a64 + 8);
          goto LAB_0c66b610;
        }
      }
      else {
LAB_0c66b610:
        (*pcVar2)();
      }
      bVar1 = false;
    }
    if (pcVar3 == (char *)0x200e0a82) {
      if ((bVar1) && (cRam200e0a7d != '\0')) {
        (**(code **)(iRam200e0a64 + 8))();
      }
      return;
    }
  } while( true );
}


