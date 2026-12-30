// FUN_0c449b74 @ 0xc449b74  (thumb)

void FUN_0c449b74(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (iVar1 = func_0x0c4c8fb0(iVar2), iVar1 != 0)) {
    iVar1 = func_0x0c4c7f80(iVar2);
    FUN_0c130d20(6,0x2cb980e0,0x2cbcd0f4,0x2cd1f4ac);
    if ((iVar1 - iRam20110054) + 4U < 9) {
      uRam2011005a = 0;
      FUN_0c449ab0(iVar2,0,200);
      func_0x0c4c8c08(param_1);
      uRam201100d4 = 0;
    }
    iRam20110054 = iVar1;
    return;
  }
  func_0x0c4c8c08(param_1);
  uRam201100d4 = 0;
  return;
}


