// FUN_0c55fe30 @ 0xc55fe30  (thumb)

void FUN_0c55fe30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (iRam2011ce30 != 0) {
    if (iRam2011ce34 != 0) {
      func_0x0c4c7aa8();
      iRam2011ce34 = 0;
    }
    func_0x0c4c8de8(iRam2011ce30);
    iRam2011ce30 = 0;
  }
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd70f4,0x2cb8629c,0x2cd36e8c,param_4);
  }
  else {
    iVar1 = FUN_0c55d2bc();
    if (*(char *)(iVar1 + 0x10c) == '\0') {
      iRam2011ce30 = FUN_0c55f810(param_1);
      return;
    }
  }
  iRam2011ce30 = 0;
  return;
}


