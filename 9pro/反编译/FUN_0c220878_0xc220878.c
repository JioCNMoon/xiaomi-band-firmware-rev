// FUN_0c220878 @ 0xc220878  (thumb)

void FUN_0c220878(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *in_r3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int iVar5;
  int unaff_r6;
  int *unaff_r7;
  int iVar6;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r10;
  undefined4 *puVar9;
  undefined4 *unaff_r11;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 in_s13;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 extraout_s13_01;
  undefined4 extraout_s13_02;
  undefined4 extraout_s13_03;
  undefined4 in_s14;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  undefined4 extraout_s14_02;
  undefined4 extraout_s14_03;
  
  do {
    uVar11 = *in_r3;
    unaff_r7[2] = param_3;
    puVar1 = (undefined4 *)FUN_0c21ec00(uVar11,in_s14,param_3,in_s13);
    uVar11 = puVar1[1];
    *(undefined4 *)(unaff_r8 + 0x304) = *puVar1;
    *(undefined4 *)(unaff_r8 + 0x308) = uVar11;
    puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s0,*unaff_r11,unaff_r7[2],unaff_r11[1]);
    uVar11 = puVar1[1];
    *(undefined4 *)(unaff_r8 + 0x25c) = *puVar1;
    *(undefined4 *)(unaff_r8 + 0x260) = uVar11;
    puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s14,*unaff_r10,extraout_s13,unaff_r10[1]);
    uVar11 = puVar1[1];
    *(undefined4 *)(unaff_r8 + 0x3ac) = *puVar1;
    *(undefined4 *)(unaff_r8 + 0x3b0) = uVar11;
    puVar1 = (undefined4 *)unaff_r7[1];
    while( true ) {
      unaff_r5 = unaff_r5 + 8;
      unaff_r8 = unaff_r8 + 8;
      unaff_r11 = unaff_r11 + 7;
      unaff_r10 = unaff_r10 + 7;
      unaff_r9 = unaff_r9 + 7;
      if (unaff_r5 == unaff_r7[3]) {
        unaff_r6 = unaff_r6 + 1;
        unaff_r7[4] = unaff_r7[4] + 4;
        puVar1 = puVar1 + 1;
        if (unaff_r6 == 7) {
          iVar5 = 0;
          puVar3 = (undefined4 *)0x2c69e87c;
          puVar1 = (undefined4 *)0x2c69ea94;
          unaff_r7[4] = 0x2c69e87c;
          do {
            iVar6 = iVar5 * 0x18 + unaff_r4;
            puVar9 = (undefined4 *)(iVar5 * 4 + 0x2c69e994);
            puVar7 = (undefined4 *)(iVar5 * 4 + 0x2c69ebd0);
            iVar4 = unaff_r4;
            puVar8 = puVar1;
            do {
              if (iVar5 == 4) {
                *(undefined4 *)(iVar4 + 0x52c) = *(undefined4 *)(iVar4 + 0x514);
                *(undefined4 *)(iVar4 + 0x530) = *(undefined4 *)(iVar4 + 0x518);
                *(undefined4 *)(iVar4 + 0x4b4) = *(undefined4 *)(iVar4 + 0x49c);
                *(undefined4 *)(iVar4 + 0x4b8) = *(undefined4 *)(iVar4 + 0x4a0);
                *(undefined4 *)(iVar4 + 0x5a4) = *(undefined4 *)(iVar4 + 0x58c);
                *(undefined4 *)(iVar4 + 0x5a8) = *(undefined4 *)(iVar4 + 0x590);
              }
              else {
                uVar14 = *puVar8;
                uVar12 = puVar8[1];
                iVar13 = puVar3[1];
                uVar11 = *puVar3;
                *unaff_r7 = (int)puVar1;
                unaff_r7[2] = (int)puVar3;
                unaff_r7[1] = iVar13;
                puVar1 = (undefined4 *)FUN_0c21ec00(uVar11,uVar14,iVar13,uVar12);
                uVar11 = puVar1[1];
                *(undefined4 *)(iVar6 + 0x4cc) = *puVar1;
                *(undefined4 *)(iVar6 + 0x4d0) = uVar11;
                puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s0_00,*puVar9,unaff_r7[1],puVar9[1]);
                uVar11 = puVar1[1];
                *(undefined4 *)(iVar6 + 0x454) = *puVar1;
                *(undefined4 *)(iVar6 + 0x458) = uVar11;
                puVar3 = (undefined4 *)
                         FUN_0c21ec00(extraout_s14_00,*puVar7,extraout_s13_00,puVar7[1]);
                uVar11 = puVar3[1];
                puVar1 = (undefined4 *)*unaff_r7;
                *(undefined4 *)(iVar6 + 0x544) = *puVar3;
                *(undefined4 *)(iVar6 + 0x548) = uVar11;
                puVar3 = (undefined4 *)unaff_r7[2];
              }
              iVar4 = iVar4 + 8;
              puVar8 = puVar8 + 5;
              iVar6 = iVar6 + 8;
              puVar9 = puVar9 + 5;
              puVar7 = puVar7 + 5;
            } while (iVar4 != unaff_r7[3]);
            iVar5 = iVar5 + 1;
            puVar3 = puVar3 + 1;
            puVar1 = puVar1 + 1;
          } while (iVar5 != 5);
          iVar5 = 0;
          puVar1 = (undefined4 *)0x2c69ead0;
          do {
            iVar6 = iVar5 * 0x18 + unaff_r4;
            puVar7 = (undefined4 *)(iVar5 * 4 + 0x2c69e994);
            puVar8 = (undefined4 *)(iVar5 * 4 + 0x2c69ebd0);
            iVar4 = unaff_r4;
            puVar3 = puVar1;
            do {
              if (iVar5 == 4) {
                *(undefined4 *)(iVar4 + 0x694) = *(undefined4 *)(iVar4 + 0x67c);
                *(undefined4 *)(iVar4 + 0x698) = *(undefined4 *)(iVar4 + 0x680);
                *(undefined4 *)(iVar4 + 0x61c) = *(undefined4 *)(iVar4 + 0x604);
                *(undefined4 *)(iVar4 + 0x620) = *(undefined4 *)(iVar4 + 0x608);
                *(undefined4 *)(iVar4 + 0x70c) = *(undefined4 *)(iVar4 + 0x6f4);
                *(undefined4 *)(iVar4 + 0x710) = *(undefined4 *)(iVar4 + 0x6f8);
              }
              else {
                unaff_r7[1] = (int)puVar1;
                uVar14 = *puVar3;
                uVar12 = puVar3[1];
                iVar13 = ((undefined4 *)unaff_r7[4])[1];
                uVar11 = *(undefined4 *)unaff_r7[4];
                unaff_r7[2] = iVar13;
                puVar1 = (undefined4 *)FUN_0c21ec00(uVar11,uVar14,iVar13,uVar12);
                uVar11 = puVar1[1];
                *(undefined4 *)(iVar6 + 0x634) = *puVar1;
                *(undefined4 *)(iVar6 + 0x638) = uVar11;
                puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s0_01,*puVar7,unaff_r7[2],puVar7[1]);
                uVar11 = puVar1[1];
                *(undefined4 *)(iVar6 + 0x5bc) = *puVar1;
                *(undefined4 *)(iVar6 + 0x5c0) = uVar11;
                puVar1 = (undefined4 *)
                         FUN_0c21ec00(extraout_s14_01,*puVar8,extraout_s13_01,puVar8[1]);
                uVar11 = puVar1[1];
                *(undefined4 *)(iVar6 + 0x6ac) = *puVar1;
                *(undefined4 *)(iVar6 + 0x6b0) = uVar11;
                puVar1 = (undefined4 *)unaff_r7[1];
              }
              iVar4 = iVar4 + 8;
              puVar3 = puVar3 + 5;
              iVar6 = iVar6 + 8;
              puVar7 = puVar7 + 5;
              puVar8 = puVar8 + 5;
            } while (iVar4 != unaff_r7[3]);
            iVar5 = iVar5 + 1;
            unaff_r7[4] = unaff_r7[4] + 4;
            puVar1 = puVar1 + 1;
          } while (iVar5 != 5);
          puVar3 = (undefined4 *)0x2c69e860;
          puVar1 = (undefined4 *)0x2c69e860;
          iVar4 = 0;
          unaff_r7[4] = unaff_r4 + 0x78c;
          puVar9 = (undefined4 *)0x2c69e978;
          puVar7 = (undefined4 *)0x2c69ea78;
          puVar8 = (undefined4 *)0x2c69ebb4;
          unaff_r7[3] = unaff_r4 + 0x784;
          puVar10 = (undefined4 *)(unaff_r4 + 0x754);
          iVar5 = unaff_r4;
          do {
            if (iVar4 == 6) {
              puVar2 = (undefined4 *)unaff_r7[4];
              uVar11 = ((undefined4 *)unaff_r7[3])[1];
              *puVar2 = *(undefined4 *)unaff_r7[3];
              puVar2[1] = uVar11;
              uVar11 = *(undefined4 *)(unaff_r4 + 0x750);
              *puVar10 = *(undefined4 *)(unaff_r4 + 0x74c);
              puVar10[1] = uVar11;
            }
            else {
              iVar6 = puVar1[1];
              uVar11 = *puVar1;
              uVar14 = puVar9[1];
              uVar12 = *puVar9;
              unaff_r7[2] = (int)puVar1;
              unaff_r7[1] = iVar6;
              *unaff_r7 = (int)puVar10;
              puVar1 = (undefined4 *)FUN_0c21ec00(uVar11,uVar12,iVar6,uVar14);
              uVar11 = puVar1[1];
              *(undefined4 *)(iVar5 + 0x724) = *puVar1;
              *(undefined4 *)(iVar5 + 0x728) = uVar11;
              puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s0_02,*puVar7,unaff_r7[1],puVar7[1]);
              uVar11 = puVar1[1];
              *(undefined4 *)(iVar5 + 0x75c) = *puVar1;
              *(undefined4 *)(iVar5 + 0x760) = uVar11;
              puVar10 = (undefined4 *)
                        FUN_0c21ec00(extraout_s14_02,*puVar8,extraout_s13_02,puVar8[1]);
              uVar11 = puVar10[1];
              puVar1 = (undefined4 *)unaff_r7[2];
              *(undefined4 *)(iVar5 + 0x794) = *puVar10;
              *(undefined4 *)(iVar5 + 0x798) = uVar11;
              puVar10 = (undefined4 *)*unaff_r7;
            }
            iVar4 = iVar4 + 1;
            puVar1 = puVar1 + 1;
            puVar9 = puVar9 + 1;
            iVar5 = iVar5 + 8;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          } while (iVar4 != 7);
          iVar5 = 0;
          puVar10 = (undefined4 *)0x2c69e978;
          puVar9 = (undefined4 *)0x2c69ea78;
          puVar7 = (undefined4 *)0x2c69ebb4;
          puVar8 = (undefined4 *)(unaff_r4 + 0x82c);
          puVar1 = (undefined4 *)(unaff_r4 + 0x7fc);
          do {
            if (iVar5 == 6) {
              uVar11 = puVar8[1];
              *(undefined4 *)(unaff_r4 + 0x834) = *puVar8;
              *(undefined4 *)(unaff_r4 + 0x838) = uVar11;
              uVar11 = *(undefined4 *)(unaff_r4 + 0x7f8);
              *puVar1 = *(undefined4 *)(unaff_r4 + 0x7f4);
              puVar1[1] = uVar11;
            }
            else {
              iVar4 = puVar3[1];
              uVar11 = *puVar3;
              uVar14 = puVar10[1];
              uVar12 = *puVar10;
              unaff_r7[2] = (int)puVar1;
              unaff_r7[3] = (int)puVar8;
              unaff_r7[4] = iVar4;
              puVar1 = (undefined4 *)FUN_0c21ec00(uVar11,uVar12,iVar4,uVar14);
              iVar4 = unaff_r7[5];
              uVar11 = puVar1[1];
              *(undefined4 *)(iVar4 + 0x7cc) = *puVar1;
              *(undefined4 *)(iVar4 + 2000) = uVar11;
              puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s0_03,*puVar9,unaff_r7[4],puVar9[1]);
              iVar4 = unaff_r7[5];
              uVar11 = puVar1[1];
              *(undefined4 *)(iVar4 + 0x804) = *puVar1;
              *(undefined4 *)(iVar4 + 0x808) = uVar11;
              puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s14_03,*puVar7,extraout_s13_03,puVar7[1])
              ;
              iVar4 = unaff_r7[5];
              uVar11 = puVar1[1];
              *(undefined4 *)(iVar4 + 0x83c) = *puVar1;
              *(undefined4 *)(iVar4 + 0x840) = uVar11;
              puVar1 = (undefined4 *)unaff_r7[2];
              puVar8 = (undefined4 *)unaff_r7[3];
            }
            iVar5 = iVar5 + 1;
            puVar3 = puVar3 + 1;
            puVar10 = puVar10 + 1;
            unaff_r7[5] = unaff_r7[5] + 8;
            puVar9 = puVar9 + 1;
            puVar7 = puVar7 + 1;
          } while (iVar5 != 7);
          render_categories_list_item();
          FUN_0c1bbaba();
          FUN_0c1bbaba();
          return;
        }
        unaff_r8 = unaff_r6 * 0x18 + unaff_r4;
        unaff_r11 = (undefined4 *)(unaff_r6 * 4 + 0x2c69e924);
        unaff_r10 = (undefined4 *)(unaff_r6 * 4 + 0x2c69eb60);
        unaff_r5 = unaff_r4;
        unaff_r9 = puVar1;
      }
      if (unaff_r6 != 6) break;
      *(undefined4 *)(unaff_r5 + 0x394) = *(undefined4 *)(unaff_r5 + 0x37c);
      *(undefined4 *)(unaff_r5 + 0x398) = *(undefined4 *)(unaff_r5 + 0x380);
      *(undefined4 *)(unaff_r5 + 0x2ec) = *(undefined4 *)(unaff_r5 + 0x2d4);
      *(undefined4 *)(unaff_r5 + 0x2f0) = *(undefined4 *)(unaff_r5 + 0x2d8);
      *(undefined4 *)(unaff_r5 + 0x43c) = *(undefined4 *)(unaff_r5 + 0x424);
      *(undefined4 *)(unaff_r5 + 0x440) = *(undefined4 *)(unaff_r5 + 0x428);
    }
    unaff_r7[1] = (int)puVar1;
    in_r3 = (undefined4 *)unaff_r7[4];
    in_s14 = *unaff_r9;
    in_s13 = unaff_r9[1];
    param_3 = in_r3[1];
  } while( true );
}


