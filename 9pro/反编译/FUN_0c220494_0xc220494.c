//  @ 0xc220494  (thumb)

void FUN_0c220494(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_r5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 uVar12;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 extraout_s13_01;
  undefined4 extraout_s13_02;
  undefined4 extraout_s13_03;
  undefined4 extraout_s13_04;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  undefined4 extraout_s14_02;
  undefined4 extraout_s14_03;
  undefined4 extraout_s14_04;
  undefined4 *puStack00000010;
  int iStack00000014;
  
  *(undefined4 *)(param_2 + 0x880) = param_4;
  *(undefined4 *)(param_2 + 0x888) = unaff_r5;
  *(short *)(param_2 + 0x88c) = (short)unaff_r5;
  FUN_0c21eefc();
  func_0x0c1b9ba4();
  uVar1 = func_0x0c1deba0();
  *(undefined4 *)(param_2 + 0x874) = uVar1;
  func_0x0c1bbaba(uVar1,2);
  func_0x0c1ba638(*(undefined4 *)(param_2 + 0x874));
  func_0x0c1c2fca(*(undefined4 *)(param_2 + 0x874));
  if (uRam200caec0 == 0) {
    uRam200caec0 = func_0x0c44f150(&UNK_0c2a00e5);
  }
  func_0x0c44f18c(param_2,uRam200caec0 & 0xffff);
  func_0x0c1baf98(param_2);
  iVar7 = 0;
  func_0x0c1c2f4a(param_2,0);
  puVar5 = (undefined4 *)0x2c69e860;
  puVar4 = (undefined4 *)0x2c69e9d0;
  puStack00000010 = (undefined4 *)0x2c69e860;
  do {
    iVar8 = iVar7 * 0x18 + param_2;
    puVar11 = (undefined4 *)(iVar7 * 4 + 0x2c69e8d0);
    puVar9 = (undefined4 *)(iVar7 * 4 + 0x2c69eb0c);
    iVar3 = param_2 + 0x18;
    iVar6 = param_2;
    puVar10 = puVar4;
    do {
      if (iVar7 == 6) {
        *(undefined4 *)(iVar6 + 0x19c) = *(undefined4 *)(iVar6 + 0x184);
        *(undefined4 *)(iVar6 + 0x1a0) = *(undefined4 *)(iVar6 + 0x188);
        *(undefined4 *)(iVar6 + 0xf4) = *(undefined4 *)(iVar6 + 0xdc);
        *(undefined4 *)(iVar6 + 0xf8) = *(undefined4 *)(iVar6 + 0xe0);
        *(undefined4 *)(iVar6 + 0x244) = *(undefined4 *)(iVar6 + 0x22c);
        *(undefined4 *)(iVar6 + 0x248) = *(undefined4 *)(iVar6 + 0x230);
      }
      else {
        uVar12 = puVar5[1];
        puVar2 = (undefined4 *)FUN_0c21ec00(*puVar5,*puVar10,uVar12,puVar10[1]);
        uVar1 = puVar2[1];
        *(undefined4 *)(iVar8 + 0x10c) = *puVar2;
        *(undefined4 *)(iVar8 + 0x110) = uVar1;
        puVar2 = (undefined4 *)FUN_0c21ec00(extraout_s0,*puVar11,uVar12,puVar11[1]);
        uVar1 = puVar2[1];
        *(undefined4 *)(iVar8 + 100) = *puVar2;
        *(undefined4 *)(iVar8 + 0x68) = uVar1;
        puVar2 = (undefined4 *)FUN_0c21ec00(extraout_s14,*puVar9,extraout_s13,puVar9[1]);
        uVar1 = puVar2[1];
        *(undefined4 *)(iVar8 + 0x1b4) = *puVar2;
        *(undefined4 *)(iVar8 + 0x1b8) = uVar1;
      }
      iVar6 = iVar6 + 8;
      puVar10 = puVar10 + 7;
      iVar8 = iVar8 + 8;
      puVar11 = puVar11 + 7;
      puVar9 = puVar9 + 7;
    } while (iVar6 != iVar3);
    iVar7 = iVar7 + 1;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar7 != 7);
  iVar7 = 0;
  puVar4 = (undefined4 *)0x2c69ea24;
  do {
    iVar8 = iVar7 * 0x18 + param_2;
    puVar9 = (undefined4 *)(iVar7 * 4 + 0x2c69e924);
    puVar10 = (undefined4 *)(iVar7 * 4 + 0x2c69eb60);
    iVar6 = param_2;
    puVar5 = puVar4;
    do {
      if (iVar7 == 6) {
        *(undefined4 *)(iVar6 + 0x394) = *(undefined4 *)(iVar6 + 0x37c);
        *(undefined4 *)(iVar6 + 0x398) = *(undefined4 *)(iVar6 + 0x380);
        *(undefined4 *)(iVar6 + 0x2ec) = *(undefined4 *)(iVar6 + 0x2d4);
        *(undefined4 *)(iVar6 + 0x2f0) = *(undefined4 *)(iVar6 + 0x2d8);
        *(undefined4 *)(iVar6 + 0x43c) = *(undefined4 *)(iVar6 + 0x424);
        *(undefined4 *)(iVar6 + 0x440) = *(undefined4 *)(iVar6 + 0x428);
      }
      else {
        uVar12 = puStack00000010[1];
        puVar11 = (undefined4 *)FUN_0c21ec00(*puStack00000010,*puVar5,uVar12,puVar5[1]);
        uVar1 = puVar11[1];
        *(undefined4 *)(iVar8 + 0x304) = *puVar11;
        *(undefined4 *)(iVar8 + 0x308) = uVar1;
        puVar11 = (undefined4 *)FUN_0c21ec00(extraout_s0_00,*puVar9,uVar12,puVar9[1]);
        uVar1 = puVar11[1];
        *(undefined4 *)(iVar8 + 0x25c) = *puVar11;
        *(undefined4 *)(iVar8 + 0x260) = uVar1;
        puVar11 = (undefined4 *)FUN_0c21ec00(extraout_s14_00,*puVar10,extraout_s13_00,puVar10[1]);
        uVar1 = puVar11[1];
        *(undefined4 *)(iVar8 + 0x3ac) = *puVar11;
        *(undefined4 *)(iVar8 + 0x3b0) = uVar1;
      }
      iVar6 = iVar6 + 8;
      puVar5 = puVar5 + 7;
      iVar8 = iVar8 + 8;
      puVar9 = puVar9 + 7;
      puVar10 = puVar10 + 7;
    } while (iVar6 != iVar3);
    iVar7 = iVar7 + 1;
    puStack00000010 = puStack00000010 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar7 != 7);
  iVar7 = 0;
  puVar5 = (undefined4 *)0x2c69e87c;
  puVar4 = (undefined4 *)0x2c69ea94;
  puStack00000010 = (undefined4 *)0x2c69e87c;
  do {
    iVar8 = iVar7 * 0x18 + param_2;
    puVar11 = (undefined4 *)(iVar7 * 4 + 0x2c69e994);
    puVar9 = (undefined4 *)(iVar7 * 4 + 0x2c69ebd0);
    iVar6 = param_2;
    puVar10 = puVar4;
    do {
      if (iVar7 == 4) {
        *(undefined4 *)(iVar6 + 0x52c) = *(undefined4 *)(iVar6 + 0x514);
        *(undefined4 *)(iVar6 + 0x530) = *(undefined4 *)(iVar6 + 0x518);
        *(undefined4 *)(iVar6 + 0x4b4) = *(undefined4 *)(iVar6 + 0x49c);
        *(undefined4 *)(iVar6 + 0x4b8) = *(undefined4 *)(iVar6 + 0x4a0);
        *(undefined4 *)(iVar6 + 0x5a4) = *(undefined4 *)(iVar6 + 0x58c);
        *(undefined4 *)(iVar6 + 0x5a8) = *(undefined4 *)(iVar6 + 0x590);
      }
      else {
        uVar12 = puVar5[1];
        puVar2 = (undefined4 *)FUN_0c21ec00(*puVar5,*puVar10,uVar12,puVar10[1]);
        uVar1 = puVar2[1];
        *(undefined4 *)(iVar8 + 0x4cc) = *puVar2;
        *(undefined4 *)(iVar8 + 0x4d0) = uVar1;
        puVar2 = (undefined4 *)FUN_0c21ec00(extraout_s0_01,*puVar11,uVar12,puVar11[1]);
        uVar1 = puVar2[1];
        *(undefined4 *)(iVar8 + 0x454) = *puVar2;
        *(undefined4 *)(iVar8 + 0x458) = uVar1;
        puVar2 = (undefined4 *)FUN_0c21ec00(extraout_s14_01,*puVar9,extraout_s13_01,puVar9[1]);
        uVar1 = puVar2[1];
        *(undefined4 *)(iVar8 + 0x544) = *puVar2;
        *(undefined4 *)(iVar8 + 0x548) = uVar1;
      }
      iVar6 = iVar6 + 8;
      puVar10 = puVar10 + 5;
      iVar8 = iVar8 + 8;
      puVar11 = puVar11 + 5;
      puVar9 = puVar9 + 5;
    } while (iVar6 != iVar3);
    iVar7 = iVar7 + 1;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar7 != 5);
  iVar7 = 0;
  puVar4 = (undefined4 *)0x2c69ead0;
  do {
    iVar8 = iVar7 * 0x18 + param_2;
    puVar9 = (undefined4 *)(iVar7 * 4 + 0x2c69e994);
    puVar10 = (undefined4 *)(iVar7 * 4 + 0x2c69ebd0);
    iVar6 = param_2;
    puVar5 = puVar4;
    do {
      if (iVar7 == 4) {
        *(undefined4 *)(iVar6 + 0x694) = *(undefined4 *)(iVar6 + 0x67c);
        *(undefined4 *)(iVar6 + 0x698) = *(undefined4 *)(iVar6 + 0x680);
        *(undefined4 *)(iVar6 + 0x61c) = *(undefined4 *)(iVar6 + 0x604);
        *(undefined4 *)(iVar6 + 0x620) = *(undefined4 *)(iVar6 + 0x608);
        *(undefined4 *)(iVar6 + 0x70c) = *(undefined4 *)(iVar6 + 0x6f4);
        *(undefined4 *)(iVar6 + 0x710) = *(undefined4 *)(iVar6 + 0x6f8);
      }
      else {
        uVar12 = puStack00000010[1];
        puVar11 = (undefined4 *)FUN_0c21ec00(*puStack00000010,*puVar5,uVar12,puVar5[1]);
        uVar1 = puVar11[1];
        *(undefined4 *)(iVar8 + 0x634) = *puVar11;
        *(undefined4 *)(iVar8 + 0x638) = uVar1;
        puVar11 = (undefined4 *)FUN_0c21ec00(extraout_s0_02,*puVar9,uVar12,puVar9[1]);
        uVar1 = puVar11[1];
        *(undefined4 *)(iVar8 + 0x5bc) = *puVar11;
        *(undefined4 *)(iVar8 + 0x5c0) = uVar1;
        puVar11 = (undefined4 *)FUN_0c21ec00(extraout_s14_02,*puVar10,extraout_s13_02,puVar10[1]);
        uVar1 = puVar11[1];
        *(undefined4 *)(iVar8 + 0x6ac) = *puVar11;
        *(undefined4 *)(iVar8 + 0x6b0) = uVar1;
      }
      iVar6 = iVar6 + 8;
      puVar5 = puVar5 + 5;
      iVar8 = iVar8 + 8;
      puVar9 = puVar9 + 5;
      puVar10 = puVar10 + 5;
    } while (iVar6 != iVar3);
    iVar7 = iVar7 + 1;
    puStack00000010 = puStack00000010 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar7 != 5);
  puVar5 = (undefined4 *)0x2c69e860;
  puVar4 = (undefined4 *)0x2c69e860;
  iVar6 = 0;
  puVar11 = (undefined4 *)0x2c69e978;
  puVar9 = (undefined4 *)0x2c69ea78;
  puVar10 = (undefined4 *)0x2c69ebb4;
  iVar7 = param_2;
  do {
    if (iVar6 == 6) {
      *(undefined4 *)(param_2 + 0x78c) = *(undefined4 *)(param_2 + 0x784);
      *(undefined4 *)(param_2 + 0x790) = *(undefined4 *)(param_2 + 0x788);
      *(undefined4 *)(param_2 + 0x754) = *(undefined4 *)(param_2 + 0x74c);
      *(undefined4 *)(param_2 + 0x758) = *(undefined4 *)(param_2 + 0x750);
    }
    else {
      uVar12 = puVar4[1];
      puVar2 = (undefined4 *)FUN_0c21ec00(*puVar4,*puVar11,uVar12,puVar11[1]);
      uVar1 = puVar2[1];
      *(undefined4 *)(iVar7 + 0x724) = *puVar2;
      *(undefined4 *)(iVar7 + 0x728) = uVar1;
      puVar2 = (undefined4 *)FUN_0c21ec00(extraout_s0_03,*puVar9,uVar12,puVar9[1]);
      uVar1 = puVar2[1];
      *(undefined4 *)(iVar7 + 0x75c) = *puVar2;
      *(undefined4 *)(iVar7 + 0x760) = uVar1;
      puVar2 = (undefined4 *)FUN_0c21ec00(extraout_s14_03,*puVar10,extraout_s13_03,puVar10[1]);
      uVar1 = puVar2[1];
      *(undefined4 *)(iVar7 + 0x794) = *puVar2;
      *(undefined4 *)(iVar7 + 0x798) = uVar1;
    }
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 1;
    puVar11 = puVar11 + 1;
    iVar7 = iVar7 + 8;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  } while (iVar6 != 7);
  iVar7 = 0;
  puVar9 = (undefined4 *)0x2c69e978;
  puVar10 = (undefined4 *)0x2c69ea78;
  puVar4 = (undefined4 *)0x2c69ebb4;
  iStack00000014 = param_2;
  do {
    if (iVar7 == 6) {
      *(undefined4 *)(param_2 + 0x834) = *(undefined4 *)(param_2 + 0x82c);
      *(undefined4 *)(param_2 + 0x838) = *(undefined4 *)(param_2 + 0x830);
      *(undefined4 *)(param_2 + 0x7fc) = *(undefined4 *)(param_2 + 0x7f4);
      *(undefined4 *)(param_2 + 0x800) = *(undefined4 *)(param_2 + 0x7f8);
    }
    else {
      uVar12 = puVar5[1];
      puVar11 = (undefined4 *)FUN_0c21ec00(*puVar5,*puVar9,uVar12,puVar9[1]);
      uVar1 = puVar11[1];
      *(undefined4 *)(iStack00000014 + 0x7cc) = *puVar11;
      *(undefined4 *)(iStack00000014 + 2000) = uVar1;
      puVar11 = (undefined4 *)FUN_0c21ec00(extraout_s0_04,*puVar10,uVar12,puVar10[1]);
      uVar1 = puVar11[1];
      *(undefined4 *)(iStack00000014 + 0x804) = *puVar11;
      *(undefined4 *)(iStack00000014 + 0x808) = uVar1;
      puVar11 = (undefined4 *)FUN_0c21ec00(extraout_s14_04,*puVar4,extraout_s13_04,puVar4[1]);
      uVar1 = puVar11[1];
      *(undefined4 *)(iStack00000014 + 0x83c) = *puVar11;
      *(undefined4 *)(iStack00000014 + 0x840) = uVar1;
    }
    iVar7 = iVar7 + 1;
    iStack00000014 = iStack00000014 + 8;
    puVar5 = puVar5 + 1;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar7 != 7);
  func_0x0c1be9ee(param_2,0);
  func_0x0c1bbaba(param_2,0x10);
  func_0x0c1bbaba(param_2,0x300);
  return;
}


