// FUN_0c587fe8 @ 0xc587fe8  (thumb)

void FUN_0c587fe8(void)

{
  int iVar1;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = 0;
  iVar1 = FUN_0c5fa2e4(&iStack_18);
  uStack_14 = 0;
  if ((iVar1 < 1) || (iStack_18 == 0)) {
    FUN_0c130d20(4,0x2cbe0a08,0x2cbe1664,0x2cd3b9b0);
    uStack_14._2_2_ = 0;
    uStack_14._0_2_ = 0;
  }
  else {
    uStack_14._2_2_ = (ushort)*(byte *)(iStack_18 + 0x11);
    uStack_14._0_2_ = (ushort)*(byte *)(iStack_18 + 0x12);
  }
  FUN_0c981584(0x4b,&uStack_14,1);
  FUN_0c130d20(6,0x2cbe0a28,0x2cbe1664,0x2cd3b9b0,(ushort)uStack_14,uStack_14._2_2_);
  if (iStack_18 != 0) {
    aod_alarm_cb();
  }
  return;
}


