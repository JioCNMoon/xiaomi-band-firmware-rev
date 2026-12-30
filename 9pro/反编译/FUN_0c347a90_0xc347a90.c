// FUN_0c347a90 @ 0xc347a90  (thumb)

undefined4 FUN_0c347a90(void)

{
  int iVar1;
  int unaff_r7;
  undefined8 uVar2;
  
  FUN_0c06b0e8();
  uVar2 = (**(code **)(iRam200d5624 + 0xc))();
  if ((int)uVar2 != 0) {
    iVar1 = FUN_0c3413d0(7,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0c06b0e8(7,0x2c70265f);
  }
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    FUN_0c06b0e8(7,0x2c702690,*(undefined2 *)(unaff_r7 + 6));
  }
  return 0;
}


