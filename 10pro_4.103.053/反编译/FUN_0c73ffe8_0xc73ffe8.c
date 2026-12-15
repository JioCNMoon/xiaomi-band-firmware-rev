// FUN_0c73ffe8 @ 0xc73ffe8  (thumb)

void FUN_0c73ffe8(int *param_1)

{
  int iVar1;
  
  if ((piRam2010cc90 != (int *)0x0) && (*param_1 == 0x160004)) {
    iVar1 = param_1[2];
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    if (*piRam2010cc90 != 0) {
      func_0x0c5964b8(uRam2010cc94,1);
      func_0x0c596cf0(piRam2010cc90[1],1);
      func_0x0c596cf0(piRam2010cc90[2],1);
      func_0x0c596568(uRam2010cc94,0);
      func_0x0c595d88(uRam2010cc94,0x78,0);
      FUN_0c73f7e8(*(undefined1 *)((int)piRam2010cc90 + 0x2d));
      FUN_0c73f0c4();
      if (iVar1 != 0) {
        (*(code *)0x1c02eca5)(uRam2010cc94,0,1,0x160004);
        return;
      }
    }
    return;
  }
  return;
}


