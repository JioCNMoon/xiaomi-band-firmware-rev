// FUN_0c220500 @ 0xc220500  (thumb)

void FUN_0c220500(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r6;
  int *unaff_r7;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r9;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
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
  int iVar13;
  undefined4 uVar14;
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
  
  while( true ) {
    iVar4 = param_2 * unaff_r6 + unaff_r4;
    unaff_r7[5] = unaff_r4;
    puVar8 = (undefined4 *)(unaff_r6 * 4 + 0x2c69e8d0);
    puVar6 = (undefined4 *)(unaff_r6 * 4 + 0x2c69eb0c);
    unaff_r7[3] = unaff_r4 + 0x18;
    iVar3 = unaff_r4;
    do {
      if (unaff_r6 == 6) {
        *(undefined4 *)(iVar3 + 0x19c) = *(undefined4 *)(iVar3 + 0x184);
        *(undefined4 *)(iVar3 + 0x1a0) = *(undefined4 *)(iVar3 + 0x188);
        *(undefined4 *)(iVar3 + 0xf4) = *(undefined4 *)(iVar3 + 0xdc);
        *(undefined4 *)(iVar3 + 0xf8) = *(undefined4 *)(iVar3 + 0xe0);
        *(undefined4 *)(iVar3 + 0x244) = *(undefined4 *)(iVar3 + 0x22c);
        *(undefined4 *)(iVar3 + 0x248) = *(undefined4 *)(iVar3 + 0x230);
      }
      else {
        uVar14 = *unaff_r9;
        uVar12 = unaff_r9[1];
        iVar5 = param_4[1];
        uVar1 = *param_4;
        *unaff_r7 = (int)param_3;
        unaff_r7[2] = (int)param_4;
        unaff_r7[1] = iVar5;
        puVar7 = (undefined4 *)FUN_0c21ec00(uVar1,uVar14,iVar5,uVar12);
        uVar1 = puVar7[1];
        *(undefined4 *)(iVar4 + 0x10c) = *puVar7;
        *(undefined4 *)(iVar4 + 0x110) = uVar1;
        puVar7 = (undefined4 *)FUN_0c21ec00(extraout_s0,*puVar8,unaff_r7[1],puVar8[1]);
        uVar1 = puVar7[1];
        *(undefined4 *)(iVar4 + 100) = *puVar7;
        *(undefined4 *)(iVar4 + 0x68) = uVar1;
        puVar7 = (undefined4 *)FUN_0c21ec00(extraout_s14,*puVar6,extraout_s13,puVar6[1]);
        uVar1 = puVar7[1];
        param_3 = (undefined4 *)*unaff_r7;
        *(undefined4 *)(iVar4 + 0x1b4) = *puVar7;
        *(undefined4 *)(iVar4 + 0x1b8) = uVar1;
        param_4 = (undefined4 *)unaff_r7[2];
      }
      iVar3 = iVar3 + 8;
      unaff_r9 = unaff_r9 + 7;
      iVar4 = iVar4 + 8;
      puVar8 = puVar8 + 7;
      puVar6 = puVar6 + 7;
    } while (iVar3 != unaff_r7[3]);
    unaff_r6 = unaff_r6 + 1;
    param_4 = param_4 + 1;
    param_3 = param_3 + 1;
    if (unaff_r6 == 7) break;
    param_2 = 0x18;
    unaff_r9 = param_3;
  }
  iVar3 = 0;
  puVar6 = (undefined4 *)0x2c69ea24;
  do {
    iVar5 = iVar3 * 0x18 + unaff_r4;
    puVar9 = (undefined4 *)(iVar3 * 4 + 0x2c69e924);
    puVar7 = (undefined4 *)(iVar3 * 4 + 0x2c69eb60);
    iVar4 = unaff_r4;
    puVar8 = puVar6;
    do {
      if (iVar3 == 6) {
        *(undefined4 *)(iVar4 + 0x394) = *(undefined4 *)(iVar4 + 0x37c);
        *(undefined4 *)(iVar4 + 0x398) = *(undefined4 *)(iVar4 + 0x380);
        *(undefined4 *)(iVar4 + 0x2ec) = *(undefined4 *)(iVar4 + 0x2d4);
        *(undefined4 *)(iVar4 + 0x2f0) = *(undefined4 *)(iVar4 + 0x2d8);
        *(undefined4 *)(iVar4 + 0x43c) = *(undefined4 *)(iVar4 + 0x424);
        *(undefined4 *)(iVar4 + 0x440) = *(undefined4 *)(iVar4 + 0x428);
      }
      else {
        unaff_r7[1] = (int)puVar6;
        uVar14 = *puVar8;
        uVar12 = puVar8[1];
        iVar13 = ((undefined4 *)unaff_r7[4])[1];
        uVar1 = *(undefined4 *)unaff_r7[4];
        unaff_r7[2] = iVar13;
        puVar6 = (undefined4 *)FUN_0c21ec00(uVar1,uVar14,iVar13,uVar12);
        uVar1 = puVar6[1];
        *(undefined4 *)(iVar5 + 0x304) = *puVar6;
        *(undefined4 *)(iVar5 + 0x308) = uVar1;
        puVar6 = (undefined4 *)FUN_0c21ec00(extraout_s0_00,*puVar9,unaff_r7[2],puVar9[1]);
        uVar1 = puVar6[1];
        *(undefined4 *)(iVar5 + 0x25c) = *puVar6;
        *(undefined4 *)(iVar5 + 0x260) = uVar1;
        puVar6 = (undefined4 *)FUN_0c21ec00(extraout_s14_00,*puVar7,extraout_s13_00,puVar7[1]);
        uVar1 = puVar6[1];
        *(undefined4 *)(iVar5 + 0x3ac) = *puVar6;
        *(undefined4 *)(iVar5 + 0x3b0) = uVar1;
        puVar6 = (undefined4 *)unaff_r7[1];
      }
      iVar4 = iVar4 + 8;
      puVar8 = puVar8 + 7;
      iVar5 = iVar5 + 8;
      puVar9 = puVar9 + 7;
      puVar7 = puVar7 + 7;
    } while (iVar4 != unaff_r7[3]);
    iVar3 = iVar3 + 1;
    unaff_r7[4] = unaff_r7[4] + 4;
    puVar6 = puVar6 + 1;
  } while (iVar3 != 7);
  iVar3 = 0;
  puVar8 = (undefined4 *)0x2c69e87c;
  puVar6 = (undefined4 *)0x2c69ea94;
  unaff_r7[4] = 0x2c69e87c;
  do {
    iVar5 = iVar3 * 0x18 + unaff_r4;
    puVar10 = (undefined4 *)(iVar3 * 4 + 0x2c69e994);
    puVar9 = (undefined4 *)(iVar3 * 4 + 0x2c69ebd0);
    iVar4 = unaff_r4;
    puVar7 = puVar6;
    do {
      if (iVar3 == 4) {
        *(undefined4 *)(iVar4 + 0x52c) = *(undefined4 *)(iVar4 + 0x514);
        *(undefined4 *)(iVar4 + 0x530) = *(undefined4 *)(iVar4 + 0x518);
        *(undefined4 *)(iVar4 + 0x4b4) = *(undefined4 *)(iVar4 + 0x49c);
        *(undefined4 *)(iVar4 + 0x4b8) = *(undefined4 *)(iVar4 + 0x4a0);
        *(undefined4 *)(iVar4 + 0x5a4) = *(undefined4 *)(iVar4 + 0x58c);
        *(undefined4 *)(iVar4 + 0x5a8) = *(undefined4 *)(iVar4 + 0x590);
      }
      else {
        uVar14 = *puVar7;
        uVar12 = puVar7[1];
        iVar13 = puVar8[1];
        uVar1 = *puVar8;
        *unaff_r7 = (int)puVar6;
        unaff_r7[2] = (int)puVar8;
        unaff_r7[1] = iVar13;
        puVar6 = (undefined4 *)FUN_0c21ec00(uVar1,uVar14,iVar13,uVar12);
        uVar1 = puVar6[1];
        *(undefined4 *)(iVar5 + 0x4cc) = *puVar6;
        *(undefined4 *)(iVar5 + 0x4d0) = uVar1;
        puVar6 = (undefined4 *)FUN_0c21ec00(extraout_s0_01,*puVar10,unaff_r7[1],puVar10[1]);
        uVar1 = puVar6[1];
        *(undefined4 *)(iVar5 + 0x454) = *puVar6;
        *(undefined4 *)(iVar5 + 0x458) = uVar1;
        puVar8 = (undefined4 *)FUN_0c21ec00(extraout_s14_01,*puVar9,extraout_s13_01,puVar9[1]);
        uVar1 = puVar8[1];
        puVar6 = (undefined4 *)*unaff_r7;
        *(undefined4 *)(iVar5 + 0x544) = *puVar8;
        *(undefined4 *)(iVar5 + 0x548) = uVar1;
        puVar8 = (undefined4 *)unaff_r7[2];
      }
      iVar4 = iVar4 + 8;
      puVar7 = puVar7 + 5;
      iVar5 = iVar5 + 8;
      puVar10 = puVar10 + 5;
      puVar9 = puVar9 + 5;
    } while (iVar4 != unaff_r7[3]);
    iVar3 = iVar3 + 1;
    puVar8 = puVar8 + 1;
    puVar6 = puVar6 + 1;
  } while (iVar3 != 5);
  iVar3 = 0;
  puVar6 = (undefined4 *)0x2c69ead0;
  do {
    iVar5 = iVar3 * 0x18 + unaff_r4;
    puVar9 = (undefined4 *)(iVar3 * 4 + 0x2c69e994);
    puVar7 = (undefined4 *)(iVar3 * 4 + 0x2c69ebd0);
    iVar4 = unaff_r4;
    puVar8 = puVar6;
    do {
      if (iVar3 == 4) {
        *(undefined4 *)(iVar4 + 0x694) = *(undefined4 *)(iVar4 + 0x67c);
        *(undefined4 *)(iVar4 + 0x698) = *(undefined4 *)(iVar4 + 0x680);
        *(undefined4 *)(iVar4 + 0x61c) = *(undefined4 *)(iVar4 + 0x604);
        *(undefined4 *)(iVar4 + 0x620) = *(undefined4 *)(iVar4 + 0x608);
        *(undefined4 *)(iVar4 + 0x70c) = *(undefined4 *)(iVar4 + 0x6f4);
        *(undefined4 *)(iVar4 + 0x710) = *(undefined4 *)(iVar4 + 0x6f8);
      }
      else {
        unaff_r7[1] = (int)puVar6;
        uVar14 = *puVar8;
        uVar12 = puVar8[1];
        iVar13 = ((undefined4 *)unaff_r7[4])[1];
        uVar1 = *(undefined4 *)unaff_r7[4];
        unaff_r7[2] = iVar13;
        puVar6 = (undefined4 *)FUN_0c21ec00(uVar1,uVar14,iVar13,uVar12);
        uVar1 = puVar6[1];
        *(undefined4 *)(iVar5 + 0x634) = *puVar6;
        *(undefined4 *)(iVar5 + 0x638) = uVar1;
        puVar6 = (undefined4 *)FUN_0c21ec00(extraout_s0_02,*puVar9,unaff_r7[2],puVar9[1]);
        uVar1 = puVar6[1];
        *(undefined4 *)(iVar5 + 0x5bc) = *puVar6;
        *(undefined4 *)(iVar5 + 0x5c0) = uVar1;
        puVar6 = (undefined4 *)FUN_0c21ec00(extraout_s14_02,*puVar7,extraout_s13_02,puVar7[1]);
        uVar1 = puVar6[1];
        *(undefined4 *)(iVar5 + 0x6ac) = *puVar6;
        *(undefined4 *)(iVar5 + 0x6b0) = uVar1;
        puVar6 = (undefined4 *)unaff_r7[1];
      }
      iVar4 = iVar4 + 8;
      puVar8 = puVar8 + 5;
      iVar5 = iVar5 + 8;
      puVar9 = puVar9 + 5;
      puVar7 = puVar7 + 5;
    } while (iVar4 != unaff_r7[3]);
    iVar3 = iVar3 + 1;
    unaff_r7[4] = unaff_r7[4] + 4;
    puVar6 = puVar6 + 1;
  } while (iVar3 != 5);
  puVar8 = (undefined4 *)0x2c69e860;
  puVar6 = (undefined4 *)0x2c69e860;
  iVar4 = 0;
  unaff_r7[4] = unaff_r4 + 0x78c;
  puVar10 = (undefined4 *)0x2c69e978;
  puVar9 = (undefined4 *)0x2c69ea78;
  puVar7 = (undefined4 *)0x2c69ebb4;
  unaff_r7[3] = unaff_r4 + 0x784;
  puVar11 = (undefined4 *)(unaff_r4 + 0x754);
  iVar3 = unaff_r4;
  do {
    if (iVar4 == 6) {
      puVar2 = (undefined4 *)unaff_r7[4];
      uVar1 = ((undefined4 *)unaff_r7[3])[1];
      *puVar2 = *(undefined4 *)unaff_r7[3];
      puVar2[1] = uVar1;
      uVar1 = *(undefined4 *)(unaff_r4 + 0x750);
      *puVar11 = *(undefined4 *)(unaff_r4 + 0x74c);
      puVar11[1] = uVar1;
    }
    else {
      iVar5 = puVar6[1];
      uVar1 = *puVar6;
      uVar14 = puVar10[1];
      uVar12 = *puVar10;
      unaff_r7[2] = (int)puVar6;
      unaff_r7[1] = iVar5;
      *unaff_r7 = (int)puVar11;
      puVar6 = (undefined4 *)FUN_0c21ec00(uVar1,uVar12,iVar5,uVar14);
      uVar1 = puVar6[1];
      *(undefined4 *)(iVar3 + 0x724) = *puVar6;
      *(undefined4 *)(iVar3 + 0x728) = uVar1;
      puVar6 = (undefined4 *)FUN_0c21ec00(extraout_s0_03,*puVar9,unaff_r7[1],puVar9[1]);
      uVar1 = puVar6[1];
      *(undefined4 *)(iVar3 + 0x75c) = *puVar6;
      *(undefined4 *)(iVar3 + 0x760) = uVar1;
      puVar11 = (undefined4 *)FUN_0c21ec00(extraout_s14_03,*puVar7,extraout_s13_03,puVar7[1]);
      uVar1 = puVar11[1];
      puVar6 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar3 + 0x794) = *puVar11;
      *(undefined4 *)(iVar3 + 0x798) = uVar1;
      puVar11 = (undefined4 *)*unaff_r7;
    }
    iVar4 = iVar4 + 1;
    puVar6 = puVar6 + 1;
    puVar10 = puVar10 + 1;
    iVar3 = iVar3 + 8;
    puVar9 = puVar9 + 1;
    puVar7 = puVar7 + 1;
  } while (iVar4 != 7);
  iVar3 = 0;
  puVar11 = (undefined4 *)0x2c69e978;
  puVar10 = (undefined4 *)0x2c69ea78;
  puVar9 = (undefined4 *)0x2c69ebb4;
  puVar7 = (undefined4 *)(unaff_r4 + 0x82c);
  puVar6 = (undefined4 *)(unaff_r4 + 0x7fc);
  do {
    if (iVar3 == 6) {
      uVar1 = puVar7[1];
      *(undefined4 *)(unaff_r4 + 0x834) = *puVar7;
      *(undefined4 *)(unaff_r4 + 0x838) = uVar1;
      uVar1 = *(undefined4 *)(unaff_r4 + 0x7f8);
      *puVar6 = *(undefined4 *)(unaff_r4 + 0x7f4);
      puVar6[1] = uVar1;
    }
    else {
      iVar4 = puVar8[1];
      uVar1 = *puVar8;
      uVar14 = puVar11[1];
      uVar12 = *puVar11;
      unaff_r7[2] = (int)puVar6;
      unaff_r7[3] = (int)puVar7;
      unaff_r7[4] = iVar4;
      puVar6 = (undefined4 *)FUN_0c21ec00(uVar1,uVar12,iVar4,uVar14);
      iVar4 = unaff_r7[5];
      uVar1 = puVar6[1];
      *(undefined4 *)(iVar4 + 0x7cc) = *puVar6;
      *(undefined4 *)(iVar4 + 2000) = uVar1;
      puVar6 = (undefined4 *)FUN_0c21ec00(extraout_s0_04,*puVar10,unaff_r7[4],puVar10[1]);
      iVar4 = unaff_r7[5];
      uVar1 = puVar6[1];
      *(undefined4 *)(iVar4 + 0x804) = *puVar6;
      *(undefined4 *)(iVar4 + 0x808) = uVar1;
      puVar6 = (undefined4 *)FUN_0c21ec00(extraout_s14_04,*puVar9,extraout_s13_04,puVar9[1]);
      iVar4 = unaff_r7[5];
      uVar1 = puVar6[1];
      *(undefined4 *)(iVar4 + 0x83c) = *puVar6;
      *(undefined4 *)(iVar4 + 0x840) = uVar1;
      puVar6 = (undefined4 *)unaff_r7[2];
      puVar7 = (undefined4 *)unaff_r7[3];
    }
    iVar3 = iVar3 + 1;
    puVar8 = puVar8 + 1;
    puVar11 = puVar11 + 1;
    unaff_r7[5] = unaff_r7[5] + 8;
    puVar10 = puVar10 + 1;
    puVar9 = puVar9 + 1;
  } while (iVar3 != 7);
  render_categories_list_item();
  FUN_0c1bbaba();
  FUN_0c1bbaba();
  return;
}


