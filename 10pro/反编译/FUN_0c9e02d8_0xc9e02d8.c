// FUN_0c9e02d8 @ 0xc9e02d8  (thumb)

void FUN_0c9e02d8(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if (bRam200eb920 != param_1) {
    uVar2 = param_1;
    FUN_0c130d20(6,0x2ccb7110,0x2ccb6388,0x2cdbfe28,param_1);
    iVar1 = FUN_0c9ddadc(param_1);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2ccb7130,0x2ccb6388,0x2cdbfe28,uVar2);
      return;
    }
    bRam200eb920 = (byte)param_1;
    FUN_0c31ae44(0x2ccb69cc,(int)(char)bRam200eb920);
    if (param_1 == 0) {
      FUN_0c130d20(6,0x2ccb7158,0x2ccb6388,0x2cdbfe28,uVar2);
      FUN_0c9de4cc();
    }
    FUN_0c2215a4(0x20140430);
  }
  return;
}


