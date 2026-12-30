// FUN_0c5e9a64 @ 0xc5e9a64  (thumb)

void FUN_0c5e9a64(void)

{
  int iVar1;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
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
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43304);
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd432ec);
  if (0 < iRam200de3e0) {
    iVar1 = 0;
    do {
      if (iRam200de3e4 == 0) goto LAB_0c5e9a9e;
      while (*(int *)(iRam200de3e4 + iVar1 * 4) == 0) {
        iVar1 = iVar1 + 1;
        if (iRam200de3e0 <= iVar1) goto LAB_0c5e9bfc;
      }
      aod_alarm_cb();
      *(undefined4 *)(iRam200de3e4 + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iRam200de3e0);
  }
LAB_0c5e9bfc:
  if (iRam200de3e4 != 0) {
    aod_alarm_cb(iRam200de3e4);
    iRam200de3e4 = 0;
  }
LAB_0c5e9a9e:
  iRam200de3e0 = 0;
  if (iRam200de3e8 != 0) {
    aod_alarm_cb();
    iRam200de3e8 = 0;
  }
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43410);
  if (iRam200de368 != 5 || iRam200de36c != 0) {
    generate_other_slots_config();
    iRam200de368 = 5;
    iRam200de36c = 0;
  }
  if (iRam200de370 != 5 || iRam200de374 != 0) {
    generate_other_slots_config();
    iRam200de370 = 5;
    iRam200de374 = 0;
  }
  uRam200de37c = 0xffffffff;
  uRam200de380 = 0xffffffff;
  uRam200de384 = 0xffffffff;
  uRam200de388 = 0xffffffff;
  uRam200de3d8 = 0xffffffff;
  uRam200de3dc = 0xffffffff;
  uRam200de378 = 0xffffffff;
  uRam200de360 = 0;
  uRam200de38c = 0xffffffff;
  if (iRam20124300 != 0) {
    FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd432dc);
    uStack_58 = 0x15;
    uStack_54 = 3;
    uStack_4c = 0x15;
    uStack_48 = 3;
    uStack_40 = 0x15;
    uStack_3c = 3;
    uStack_60 = 3;
    uStack_5c = 4;
    uStack_88 = 0x15;
    uStack_84 = 3;
    uStack_70 = 0x15;
    uStack_6c = 3;
    uStack_68 = 3;
    uStack_64 = 0x15;
    uStack_30 = 3;
    uStack_78 = 3;
    uStack_38 = 8;
    uStack_34 = 0x15;
    uStack_c8 = 8;
    uStack_44 = 6;
    uStack_50 = 5;
    uStack_2c = 9;
    puStack_c4 = &uStack_88;
    uStack_80 = 1;
    uStack_7c = 0x15;
    uStack_74 = 2;
    (**(code **)(iRam20124300 + 0x28))(uRam20124304,&uStack_c8,&UNK_0c6a830d,0);
    uStack_90 = 1;
    uStack_8c = 1;
    uStack_94 = 0x15;
    puStack_bc = &uStack_b8;
    uStack_b8 = 4;
    uStack_b4 = 2;
    uStack_b0 = 2;
    uStack_ac = 4;
    uStack_a4 = 1;
    uStack_c0 = 4;
    uStack_a8 = 4;
    uStack_9c = 2;
    uStack_98 = 4;
    uStack_a0 = 0xe;
    (**(code **)(iRam20124300 + 0x28))(uRam20124304,&uStack_c0,&UNK_0c6a830d,0);
  }
  return;
}


