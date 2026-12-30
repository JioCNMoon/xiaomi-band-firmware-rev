// FUN_0c5657d8 @ 0xc5657d8  (thumb)

void FUN_0c5657d8(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = param_1;
  FUN_0c130d20(6,0x2cbd8da0,0x2cbd88f8,0x2cd37540,param_1);
  if (iRam2011cf64 == 0) {
    FUN_0c130d20(4,0x2cbd8dbc,0x2cbd8b90,0x2cd37540,iVar5);
    uVar2 = CONCAT44(uRam200da9c8._4_4_,(uint)uRam200da9c8);
    uVar1 = CONCAT44(uRam2011cf10._4_4_,(undefined4)uRam2011cf10);
    uVar4 = CONCAT44(uRam2011cf08._4_4_,(undefined4)uRam2011cf08);
  }
  else {
    if (param_1 == 1) {
      uRam2011cef8 = 3;
      FUN_0c9aea98();
      if (iRam2011ced8 != 0) {
        FUN_0c130d20(6,0x2cbd8bf0,0x2cbd88f8,0x2cd3750c,0x2cd374f0);
        FUN_0c9b39e0(0x2cbd88f8);
        FUN_0c9b2bfc(iRam2011ced8);
      }
      if (uRam200da9c8._4_4_ != 0 || uRam200da9c8._4_4_ < (5 < (uint)uRam200da9c8)) {
        generate_other_slots_config();
        uRam200da9c8._0_4_ = 5;
        uRam200da9c8._4_4_ = 0;
      }
      uVar4 = CONCAT44(uRam200da9c8._4_4_,(uint)uRam200da9c8);
      if (cRam2011cf61 != '\0') {
        FUN_0c9f6c64(0x2011cf20);
        return;
      }
    }
    else {
      uRam2011cef8 = 1;
      uRam2011cf10 = FUN_0c131664(0);
      uRam2011cf08 = FUN_0c9e4aec();
      FUN_0c9ae9dc(iRam2011cf64);
      if (iRam2011ced8 != 0) {
        FUN_0c130d20(6,0x2cbd8ddc,0x2cbd88f8,0x2cd374d8,0x2cd374c0);
        FUN_0c9b2b6c(iRam2011ced8,0);
        FUN_0c9b2c70(iRam2011ced8,63000);
      }
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_30 = 0;
      uStack_38 = 0x3c;
      puStack_2c = &UNK_0c625a09;
      uVar4 = FUN_0c980370(&uStack_38);
      uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
      if (uVar3 == 0 && (5 < (uint)uVar4) <= uVar3) {
        FUN_0c130d20(3,0x2cbd8c0c,0x2cbd88f8,0x2cd3758c,uVar4);
      }
      FUN_0c130d20(6,0x2cbc5de8,0x2cbd88f8,0x2cd3758c,uVar4);
      if (cRam2011cf61 != '\0') {
        uRam200da9c8 = uVar4;
        FUN_0c9f6bcc(0x2011cf20);
        return;
      }
    }
    uRam200da9c8 = uVar4;
    FUN_0c5649b4(param_1);
    uVar4 = uRam2011cf08;
    uVar1 = uRam2011cf10;
    uVar2 = uRam200da9c8;
  }
  uRam200da9c8._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
  uRam200da9c8._0_4_ = (uint)uVar2;
  uRam2011cf10._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam2011cf10._0_4_ = (undefined4)uVar1;
  uRam2011cf08._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uRam2011cf08._0_4_ = (undefined4)uVar4;
  return;
}


