// FUN_0c53e1b4 @ 0xc53e1b4  (thumb)

void FUN_0c53e1b4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = 0x20119c58;
  FUN_0c130d20(6,0x2cbcd3d0,0x2cb8991c,0x2cd2f94c,0x20119c58);
  iVar1 = FUN_0c9d5b84(0x20119c58);
  uStack_20 = 0;
  uStack_1c = 0;
  if (iVar1 == 0) {
    FUN_0c2239dc(0x20119bd0);
    func_0x0c4c8980(0x20119c58,0,0x40);
    FUN_0c130d20(6,0x2cbcd3f4,0x2cb8991c,0x2cd2f928,uVar2);
  }
  else {
    uStack_20._0_1_ = 0xb;
    uStack_20._1_3_ = 0;
    FUN_0c981584(0x20001,&uStack_20,1);
    uStack_1c = 0x20119c58;
    uStack_20 = CONCAT31(uStack_20._1_3_,6);
    FUN_0c981584(0x20001,&uStack_20,1);
    FUN_0c9d5c68(0x20119c58);
    FUN_0c9d6184(0x20119c58);
    FUN_0c2239dc(0x20119bd0);
    func_0x0c4c8980(0x20119c58,0,0x40);
    FUN_0c130d20(6,0x2cbcd3f4,0x2cb8991c,0x2cd2f928);
    if (cRam20119c98 != '\0') {
      FUN_0c9d5c30(0x20119c98);
      FUN_0c130d20(6,0x2cbcd418,0x2cb8991c,0x2cd2f934,0x20119c98);
    }
    func_0x0c4c8980(0x20119c98,0,0x40);
    FUN_0c5336c0(0);
    uStack_20 = CONCAT31(uStack_20._1_3_,7);
    uStack_1c = 0;
    FUN_0c981584(0x20001,&uStack_20,1);
  }
  FeatureFreeValue(1);
  return;
}


