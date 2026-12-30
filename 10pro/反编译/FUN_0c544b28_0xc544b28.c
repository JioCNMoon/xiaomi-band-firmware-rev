// FUN_0c544b28 @ 0xc544b28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c544b28(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined4 uStack_2a;
  undefined4 *puVar12;
  
  iVar2 = FUN_0c135784(0x2cbcf500,0);
  if (iVar2 < 0) {
    FUN_0c130d20(6,0x2cbcf514,0x2cbd229c,0x2cd35730);
    FUN_0c9fe3bc(0x2cbcf500);
  }
  iRam20119f04 = report_screen_on_count_power_event(0x2c);
  iRam20119f0c = report_screen_on_count_power_event(0x44b8);
  if (iRam20119f0c == 0) {
    FUN_0c130d20(6,0x2cbcf540,0x2cbd229c,0x2cd35740);
  }
  func_0x0c4c8980(iRam20119f0c,0,0x44b8);
  iRam20119f08 = report_screen_on_count_power_event(0x2944);
  if (iRam20119f08 == 0) {
    FUN_0c130d20(6,0x2cbcf568,0x2cbd229c,0x2cd35740);
  }
  func_0x0c4c8980(iRam20119f08,0,0x2944);
  iRam20119f38 = report_screen_on_count_power_event(0x1982);
  if (iRam20119f38 == 0) {
    FUN_0c130d20(6,0x2cbcf590,0x2cbd229c,0x2cd35740);
  }
  func_0x0c4c8980(iRam20119f38,0,0x1982);
  if (iVar2 < 0) {
    FUN_0c543200();
    FUN_0c543180();
    if (iRam20119f0c == 0) {
      FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd35674);
    }
    else {
      uVar3 = FUN_0c542fa8(0x2cbcf5bc,iRam20119f0c + 10,0x1982);
      FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd35674,uVar3);
    }
    if (iRam20119f0c != 0) {
      uVar3 = FUN_0c542fa8(0x2cbce240,iRam20119f0c + 0x1b78,0x2940);
      FUN_0c130d20(6,0x2cbce47c,0x2cbd229c,0x2cd35660,uVar3);
      FUN_0c543b24();
      iVar2 = FUN_0c543448();
      iVar2 = *(int *)(iVar2 + 4);
      goto joined_r0x0c544cd8;
    }
    FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd35660);
  }
  else {
    FUN_0c543288();
    if (iRam20119f0c == 0) {
      FUN_0c130d20(6,0x2cbce440,0x2cbd229c,0x2cd356f8);
    }
    else {
      uVar4 = FUN_0c5430f8(0x2cbce490,iRam20119f0c + 8,1);
      uVar5 = FUN_0c5430f8(_FUN_0c544e5c,iRam20119f0c + 9,1);
      uVar6 = FUN_0c5430f8(0x2cbce464,iRam20119f0c + 0x198c,1);
      uVar7 = FUN_0c5430f8(0x2cbcf5bc,iRam20119f0c + 10,0x1982);
      uVar8 = FUN_0c5430f8(0x2cbce240,iRam20119f0c + 0x1b78,0x2940);
      uVar9 = FUN_0c5430f8(0x2cbcf5c8,iRam20119f04,0x2c);
      uVar9 = uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9;
      FUN_0c130d20(6,0x2cbcf5d4,0x2cbd229c,0x2cd356f8,*(undefined4 *)(iRam20119f04 + 0xc),
                   *(undefined4 *)(iRam20119f04 + 0x10));
      FUN_0c130d20(6,0x2cbcf5f8,0x2cbd229c,0x2cd356f8,uVar9);
      if (uVar9 != 0) {
        func_0x0c4c8980(iRam20119f0c,0,0x44b8);
      }
    }
  }
  FUN_0c543b24();
  iVar2 = FUN_0c543448();
  iVar2 = *(int *)(iVar2 + 4);
joined_r0x0c544cd8:
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbcf61c,0x2cbd229c,0x2cd35648);
  }
  else {
    uRam20119e80 = *(undefined2 *)(iVar2 + 200);
    FUN_0c130d20(6,0x2cbcf634,0x2cbd229c,0x2cd35648,uRam20119e80);
    uRam20119e88 = *(undefined4 *)(iVar2 + 0xce);
    uRam20119e84 = *(undefined4 *)(iVar2 + 0xca);
    uRam20119e8c = *(undefined4 *)(iVar2 + 0xd2);
    FUN_0c130ab8(0x20119e94,iVar2 + 0xda,0x20);
    uRam20119e90 = *(undefined4 *)(iVar2 + 0xc4);
    if (*(short *)(iVar2 + 0x17c) != 0) {
      uRam20119ef4 = *(undefined4 *)(iVar2 + 0x17e);
      uRam20119ef8 = *(undefined4 *)(iVar2 + 0x182);
      uRam20119efc = *(undefined2 *)(iVar2 + 0xd4);
      uRam20119efe = *(undefined4 *)(iVar2 + 0xd6);
    }
    FUN_0c981450(0x30,&UNK_0c605071,0);
  }
  uStack_34 = uRam2cd35ac8;
  uStack_30 = uRam2cd35acc;
  uStack_2c = (short)uRam2cd35ad0;
  puVar12 = &uStack_34;
  do {
    while( true ) {
      puVar11 = (undefined4 *)((int)puVar12 + 1);
      uVar1 = *(undefined1 *)puVar12;
      iVar2 = FUN_0c9e5158(10,uVar1,&UNK_0c606841,0);
      puVar12 = puVar11;
      if (iVar2 != 0) break;
      FUN_0c130d20(3,0x2cb8d15c,0x2cbd229c,0x2cd35604,uVar1);
      if (puVar11 == &uStack_2a) goto LAB_0c544d98;
    }
    piVar10 = (int *)func_0x0c4c91a0(0x200da1c0);
    if (piVar10 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb8d17c,0x2cbd229c,0x2cd35604);
      FUN_0c9e5184(iVar2);
      break;
    }
    *piVar10 = iVar2;
  } while (puVar11 != &uStack_2a);
LAB_0c544d98:
  uRam20119e74 = func_0x0c4c7ed0(&UNK_0c605591,900000,0);
  func_0x0c4c7ba8();
  FUN_0c9e5048(0x2cdc3088,&UNK_0c602f11,0);
  FUN_0c9e5048(0x2cd464bc,&UNK_0c602df1,0);
  FUN_0c54d9bc();
  return;
}


