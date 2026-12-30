// FUN_0c3f5332 @ 0xc3f5332  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_0c3f5332(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined1 auStack_68 [32];
  undefined8 uStack_48;
  undefined4 uStack_40;
  
  puVar2 = (undefined1 *)async_complete_screen_state_change(1,0x1c);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0c5ed170(1,0x2cb85258,0x2cd18c18);
    return (undefined1 *)0x0;
  }
  *puVar2 = 1;
  iVar3 = report_screen_on_count_power_event(0x5e);
  *(int *)(puVar2 + 4) = iVar3;
  if (iVar3 == 0) {
    FUN_0c5ed170(1,0x2cb85274,0x2cd18c18);
    FUN_0c3f52d4(puVar2);
    return (undefined1 *)0x0;
  }
  FUN_0c130ab8(iVar3,0x2cb85290,0x5e);
  puVar2[0xc] = 3;
  iVar3 = report_screen_on_count_power_event(0xcc);
  if (iVar3 == 0) {
    FUN_0c5ed170(1,0x2cb852f0,0x2cd18bfc);
  }
  else {
    uVar4 = report_screen_on_count_power_event(0x40);
    *(undefined4 *)(iVar3 + 0x40) = uVar4;
    FUN_0c130ab8(iVar3,0x2cb85310,0x40);
    FUN_0c12a8bc(*(undefined4 *)(iVar3 + 0x40),0x40,0x2cbd69b8);
    uVar4 = report_screen_on_count_power_event(0x40);
    *(undefined4 *)(iVar3 + 0x84) = uVar4;
    FUN_0c130ab8(iVar3 + 0x44,0x2cb5d39c,0x40);
    FUN_0c12a8bc(*(undefined4 *)(iVar3 + 0x84),0x40,0x2cbd69b8);
    FUN_0c130ab8(iVar3 + 0x88,0x2cb85318,0x40);
    uVar4 = FUN_0c176920();
    FUN_0c12a8bc(auStack_68,0x20,0x2cbd69b8);
    FUN_0c1763a8(0,uVar4,0x2cb60d24);
    uVar5 = FUN_0c67de40(param_1[4],param_1[5]);
    FUN_0c1763a8(uVar5,uVar4,0x2cb85310);
    FUN_0c176490(uVar4,0x2cb5d39c,auStack_68);
    uVar5 = FUN_0c67de40(*param_1,param_1[1]);
    FUN_0c1763a8(uVar5,uVar4,0x2ccb6288);
    FUN_0c1763a8(0,uVar4,0x2cb85324);
    uVar5 = PhJfKmI();
    uVar6 = FUN_0c176920();
    FUN_0c1763a8(0,uVar6,0x2cc0b004);
    uVar7 = FUN_0c67de40(*param_1,param_1[1]);
    FUN_0c1763a8(uVar7,uVar6,0x2ccb6288);
    FUN_0c176490(uVar6,0x2cb85334);
    FUN_0c1763a8(0,uVar6,0x2cb8534c);
    uVar7 = PhJfKmI();
    uVar8 = FUN_0c176920();
    uVar9 = FUN_0c67ddb8(*(undefined1 *)(param_1 + 2));
    FUN_0c1763a8(uVar9,uVar8,0x2cb8535c);
    FUN_0c12a8bc(&uStack_48,0x20,0x2cbd69b8);
    FUN_0c176490(uVar8,0x2cb5d39c,&uStack_48);
    uVar9 = FUN_0c176920();
    uVar10 = FUN_0c67ddd8(param_1[0xb]);
    FUN_0c1763a8(uVar10,uVar9,0x2cb57e0c);
    if (*(char *)(param_1 + 0xc) == '\0') {
      FUN_0c176264();
    }
    else {
      FUN_0c1761c8(uVar9,0x2cbc45c0);
    }
    uVar10 = FUN_0c67de40(param_1[0xe],param_1[0xf]);
    FUN_0c1763a8(uVar10,uVar9,0x2cb85368);
    uVar10 = FUN_0c176920();
    uVar11 = FUN_0c67ddfc(param_1[0x11]);
    FUN_0c1763a8(uVar11,uVar10,0x2cb8537c);
    uVar11 = FUN_0c67ddd8(param_1[0x12]);
    FUN_0c1763a8(uVar11,uVar10,0x2cb85388);
    uVar11 = FUN_0c67ddfc(param_1[0x13]);
    FUN_0c1763a8(uVar11,uVar10,0x2cb85394);
    FUN_0c176490(uVar10,0x2cb853ac,0x2cb853a0);
    uVar11 = FUN_0c67de40(param_1[0x14],param_1[0x15]);
    FUN_0c1763a8(uVar11,uVar10,0x2cb85368);
    FUN_0c176148(uVar8,0x2cb853bc,uVar9);
    FUN_0c176148(uVar8,0x2cb853c8,uVar10);
    FUN_0c176110(uVar7,uVar8);
    FUN_0c176148(uVar6,0x2cb853d0,uVar7);
    FUN_0c176110(uVar5,uVar6);
    iVar12 = FUN_0c175fbc(uVar5);
    png_set_keep_unknown_chunks(uVar5);
    if (iVar12 == 0) {
      FUN_0c5ed170(1,0x2cb853e0,0x2cd18bd8);
      png_set_keep_unknown_chunks(uVar4);
LAB_0c3f57c4:
      uVar5 = 0;
    }
    else {
      uStack_48._0_4_ = 0;
      uStack_48._4_4_ = 0;
      uStack_40 = 0;
      uVar19 = FUN_0c3f3524(param_1[4],param_1[5]);
      uStack_40 = FUN_0c3f34f4(*param_1);
      uStack_48 = uVar19;
      iVar13 = func_0x0c4c85b0(iVar12);
      iVar14 = report_screen_on_count_power_event(iVar13 + 0x10U);
      if (iVar14 == 0) {
        FUN_0c5ed170(1,0x2cb8540c,0x2cd18bd8);
        png_set_keep_unknown_chunks(uVar4);
        aod_alarm_cb(iVar12);
        goto LAB_0c3f57c4;
      }
      iVar15 = FUN_0c5ecc70(param_4,&uStack_48,0xc,0,0,iVar12,iVar13,iVar14,iVar13 + iVar14,0x10);
      if (iVar15 != 0) {
        uVar5 = 0x2cb85434;
LAB_0c3f57ae:
        FUN_0c5ed170(1,uVar5,0x2cd18bd8);
        png_set_keep_unknown_chunks(uVar4);
        aod_alarm_cb(iVar12);
        aod_alarm_cb(iVar14);
        goto LAB_0c3f57c4;
      }
      uVar17 = iVar13 + 0x10U & 0xffff;
      iVar15 = report_screen_on_count_power_event(uVar17 * 2 + 1);
      iVar13 = _CUSTOM_FIRST;
      if (iVar15 == 0) {
        FUN_0c5ed170(3,0x2cb85274,0x2cd18bd0);
LAB_0c3f57d8:
        uVar5 = 0x2cb85490;
        goto LAB_0c3f57ae;
      }
      if (uVar17 == 0) {
        FUN_0c5ed170(1,0x2cb85450,0x2cd18bd0);
        aod_alarm_cb(iVar15);
        goto LAB_0c3f57d8;
      }
      pbVar16 = (byte *)(iVar14 + -1);
      uVar18 = 0;
      do {
        pbVar16 = pbVar16 + 1;
        uVar1 = *(undefined1 *)(iVar13 + (*pbVar16 & 0xf));
        *(undefined1 *)(iVar15 + uVar18 * 2) = *(undefined1 *)(iVar13 + (uint)(*pbVar16 >> 4));
        *(undefined1 *)(iVar15 + 1 + uVar18 * 2) = uVar1;
        uVar18 = uVar18 + 1;
      } while (uVar17 != uVar18);
      *(undefined1 *)(iVar15 + uVar17 * 2) = 0;
      FUN_0c176490(uVar4,0x2cb8546c,iVar15);
      FUN_0c1761c8(uVar4,0x2cb8547c);
      uVar5 = FUN_0c175fbc(uVar4);
      png_set_keep_unknown_chunks(uVar4);
      aod_alarm_cb(iVar12);
      aod_alarm_cb(iVar14);
      aod_alarm_cb(iVar15);
    }
    *(undefined4 *)(iVar3 + 200) = uVar5;
  }
  *(int *)(puVar2 + 0x10) = iVar3;
  puVar2[0x14] = 2;
  iVar3 = report_screen_on_count_power_event(0x880);
  if (iVar3 == 0) {
    FUN_0c5ed170(1,0x2cb854b4,0x2cd18bb4);
  }
  else {
    uStack_48._0_4_ = 0;
    iVar12 = FUN_0c13098c(param_1[6],0x2cc2b850,&uStack_48);
    if (iVar12 != 0) {
      FUN_0c130ab8(iVar3,0x2cb431cc,0x40);
      FUN_0c12a8bc(iVar3 + 0x40,0x400,0x2cb854d4,iVar12,param_1[4],param_1[5]);
      FUN_0c130ab8(iVar3 + 0x440,0x2cb854f4,0x40);
      FUN_0c130ab8(iVar3 + 0x480,param_1[7],0x400);
      goto LAB_0c3f5794;
    }
    FUN_0c5ed170(1,0x2cb854b4,0x2cd18bb4);
    aod_alarm_cb(iVar3);
  }
  iVar3 = 0;
LAB_0c3f5794:
  *(int *)(puVar2 + 0x18) = iVar3;
  return puVar2;
}


