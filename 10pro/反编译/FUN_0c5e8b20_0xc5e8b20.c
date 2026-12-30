// FUN_0c5e8b20 @ 0xc5e8b20  (thumb)

void FUN_0c5e8b20(int param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  iVar8 = param_1;
  iVar9 = iRam200de388;
  iVar10 = iRam200de3d8;
  FUN_0c130d20(6,0x2cbf9e24,0x2cbf71b0,0x2cd4373c,param_1,iRam200de388,iRam200de3d8);
  uRam200de370 = CONCAT44(uRam200de370._4_4_,(int)uRam200de370);
  if (((param_1 != 0) &&
      (uRam200de370 = CONCAT44(uRam200de370._4_4_,(int)uRam200de370), iRam200de388 == 2)) &&
     (uRam200de370 = CONCAT44(uRam200de370._4_4_,(int)uRam200de370), iRam200de3d8 != 0)) {
    FUN_0c131664(&uStack_60);
    bVar7 = CARRY4(uStack_60,iRam200de3d8 * 0x3c);
    uStack_60 = uStack_60 + iRam200de3d8 * 0x3c;
    iStack_5c = (iRam200de3d8 * 0x3c >> 0x1f) + iStack_5c + (uint)bVar7;
    puVar5 = (undefined4 *)FUN_0c134990(&uStack_60);
    func_0x0c4c8980(&uStack_54,0,0x34);
    uStack_28 = 0x55;
    uStack_54 = *puVar5;
    uStack_50 = puVar5[1];
    uStack_4c = puVar5[2];
    uStack_48 = puVar5[3];
    uStack_44 = puVar5[4];
    uStack_40 = puVar5[5];
    uStack_3c = puVar5[6];
    uStack_38 = puVar5[7];
    uStack_34 = puVar5[8];
    uStack_30 = puVar5[9];
    uStack_2c = puVar5[10];
    puStack_24 = &UNK_0c6a7c79;
    if ((int)uRam200de370 != 5 || uRam200de370._4_4_ != 0) {
      generate_other_slots_config((int)uRam200de370,uRam200de370._4_4_);
    }
    uRam200de370 = FUN_0c9804e0(&uStack_54);
    FUN_0c5e7a30();
  }
  iVar3 = FUN_0c5e14b0();
  if (iVar3 != 7) {
    FUN_0c130d20(4,0x2cbf9d90,0x2cbf71b0,0x2cd4373c,iVar8,iVar9,iVar10);
    return;
  }
  if (iRam200de3d8 < 0) {
    if (cRam200de360 != '\0') {
LAB_0c5e8bb2:
      cRam200de360 = '\0';
    }
  }
  else {
    func_0x0c4c7ef0(uRam200de33c);
    func_0x0c4c8d60(uRam200de340,0x2cbbd668,iRam200de3d8);
    if (cRam200de360 != '\0') {
      if (iRam200de3d8 == 0) {
        FUN_0c5e8a08(3);
        FUN_0c130d20(6,0x2cbf9e4c,0x2cbf71b0,0x2cd4373c);
        uVar1 = uRam200de370;
        goto LAB_0c5e8b76;
      }
      goto LAB_0c5e8bb2;
    }
  }
  if (1 < iRam200de3d8 + 1U) {
    FUN_0c5e8a08(2);
    uVar2 = uRam200de350;
    uVar6 = *(undefined4 *)(iRam200de354 + 0x34);
    uVar4 = FUN_0c125c38(0x2cbf9e6c);
    uVar6 = func_0x0c4c7bb0(uVar6);
    func_0x0c4c8d60(uVar2,uVar4,uVar6);
    return;
  }
  if (iRam200de38c == 1) {
    iRam200de38c = 0;
    FUN_0c5e8a08(3);
    cRam200de360 = 1;
    FUN_0c5e7b5c();
    return;
  }
  FUN_0c5e8a08(1);
  uVar1 = uRam200de370;
LAB_0c5e8b76:
  uRam200de370._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
  uRam200de370._0_4_ = (int)uVar1;
  return;
}


