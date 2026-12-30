// CaptureManager @ 0xc3258a0  (thumb)

undefined4 CaptureManager(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char acStack_c [4];
  
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    FUN_0c130d20(3,0x2cb60bb4,0x2cb7af00);
    uVar1 = 0xffffffff;
  }
  else {
    if (param_3 == 0) {
      iRam2010565c = iRam2010565c + -1;
      acStack_c[0] = (iRam2010565c == 0) << 1;
      FUN_0c130d20(1,0x2cb60b8c,0x2cb7af00);
    }
    else {
      iRam2010565c = iRam2010565c + 1;
      acStack_c[0] = iRam2010565c == 1;
      FUN_0c130d20(1,0x2cb60b64,0x2cb7af00);
    }
    FUN_0c32569c(acStack_c);
    uVar1 = 0;
  }
  return uVar1;
}


