// FUN_0c9ab598 @ 0xc9ab598  (thumb)

undefined4 FUN_0c9ab598(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
    if (iRam2011f23c != param_2) {
      if (param_2 == iRam2011f240) {
        iVar1 = 1;
      }
      else {
        if (param_2 != iRam2011f244) {
          return 3;
        }
        iVar1 = 2;
      }
    }
    *(undefined4 *)((iVar1 + 0x2c) * 4 + 0x2011f18c) = 0;
  }
  else {
    iVar1 = iRam2011f23c;
    if (iRam2011f23c != 0) {
      if (iRam2011f240 == 0) {
        iVar1 = 1;
      }
      else {
        if (iRam2011f244 != 0) {
          return 3;
        }
        iVar1 = 2;
      }
    }
    *(int *)((iVar1 + 0x2c) * 4 + 0x2011f18c) = param_2;
  }
  return 0;
}


