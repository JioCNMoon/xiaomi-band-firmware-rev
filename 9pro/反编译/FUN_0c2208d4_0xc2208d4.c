// FUN_0c2208d4 @ 0xc2208d4  (thumb)

void FUN_0c2208d4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int iVar5;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar6;
  undefined4 *unaff_r10;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r11;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined4 extraout_s13_01;
  undefined4 extraout_s13_02;
  undefined4 uVar14;
  undefined4 extraout_s14;
  undefined4 extraout_s14_00;
  undefined4 extraout_s14_01;
  undefined4 extraout_s14_02;
  
  do {
    uVar14 = *unaff_r9;
    uVar13 = unaff_r9[1];
    iVar11 = param_4[1];
    uVar10 = *param_4;
    *unaff_r7 = (int)param_3;
    unaff_r7[2] = (int)param_4;
    unaff_r7[1] = iVar11;
    puVar1 = (undefined4 *)FUN_0c21ec00(uVar10,uVar14,iVar11,uVar13);
    uVar10 = puVar1[1];
    *(undefined4 *)(unaff_r8 + 0x4cc) = *puVar1;
    *(undefined4 *)(unaff_r8 + 0x4d0) = uVar10;
    puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s0,*unaff_r11,unaff_r7[1],unaff_r11[1]);
    uVar10 = puVar1[1];
    *(undefined4 *)(unaff_r8 + 0x454) = *puVar1;
    *(undefined4 *)(unaff_r8 + 0x458) = uVar10;
    puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s14,*unaff_r10,extraout_s13,unaff_r10[1]);
    uVar10 = puVar1[1];
    param_3 = (undefined4 *)*unaff_r7;
    *(undefined4 *)(unaff_r8 + 0x544) = *puVar1;
    *(undefined4 *)(unaff_r8 + 0x548) = uVar10;
    param_4 = (undefined4 *)unaff_r7[2];
    while( true ) {
      unaff_r5 = unaff_r5 + 8;
      unaff_r8 = unaff_r8 + 8;
      unaff_r11 = unaff_r11 + 5;
      unaff_r10 = unaff_r10 + 5;
      unaff_r9 = unaff_r9 + 5;
      if (unaff_r5 == unaff_r7[3]) {
        unaff_r6 = unaff_r6 + 1;
        param_4 = param_4 + 1;
        param_3 = param_3 + 1;
        if (unaff_r6 == 5) {
          iVar11 = 0;
          puVar1 = (undefined4 *)0x2c69ead0;
          do {
            iVar5 = iVar11 * 0x18 + unaff_r4;
            puVar7 = (undefined4 *)(iVar11 * 4 + 0x2c69e994);
            puVar6 = (undefined4 *)(iVar11 * 4 + 0x2c69ebd0);
            iVar3 = unaff_r4;
            puVar4 = puVar1;
            do {
              if (iVar11 == 4) {
                *(undefined4 *)(iVar3 + 0x694) = *(undefined4 *)(iVar3 + 0x67c);
                *(undefined4 *)(iVar3 + 0x698) = *(undefined4 *)(iVar3 + 0x680);
                *(undefined4 *)(iVar3 + 0x61c) = *(undefined4 *)(iVar3 + 0x604);
                *(undefined4 *)(iVar3 + 0x620) = *(undefined4 *)(iVar3 + 0x608);
                *(undefined4 *)(iVar3 + 0x70c) = *(undefined4 *)(iVar3 + 0x6f4);
                *(undefined4 *)(iVar3 + 0x710) = *(undefined4 *)(iVar3 + 0x6f8);
              }
              else {
                unaff_r7[1] = (int)puVar1;
                uVar14 = *puVar4;
                uVar13 = puVar4[1];
                iVar12 = ((undefined4 *)unaff_r7[4])[1];
                uVar10 = *(undefined4 *)unaff_r7[4];
                unaff_r7[2] = iVar12;
                puVar1 = (undefined4 *)FUN_0c21ec00(uVar10,uVar14,iVar12,uVar13);
                uVar10 = puVar1[1];
                *(undefined4 *)(iVar5 + 0x634) = *puVar1;
                *(undefined4 *)(iVar5 + 0x638) = uVar10;
                puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s0_00,*puVar7,unaff_r7[2],puVar7[1]);
                uVar10 = puVar1[1];
                *(undefined4 *)(iVar5 + 0x5bc) = *puVar1;
                *(undefined4 *)(iVar5 + 0x5c0) = uVar10;
                puVar1 = (undefined4 *)
                         FUN_0c21ec00(extraout_s14_00,*puVar6,extraout_s13_00,puVar6[1]);
                uVar10 = puVar1[1];
                *(undefined4 *)(iVar5 + 0x6ac) = *puVar1;
                *(undefined4 *)(iVar5 + 0x6b0) = uVar10;
                puVar1 = (undefined4 *)unaff_r7[1];
              }
              iVar3 = iVar3 + 8;
              puVar4 = puVar4 + 5;
              iVar5 = iVar5 + 8;
              puVar7 = puVar7 + 5;
              puVar6 = puVar6 + 5;
            } while (iVar3 != unaff_r7[3]);
            iVar11 = iVar11 + 1;
            unaff_r7[4] = unaff_r7[4] + 4;
            puVar1 = puVar1 + 1;
          } while (iVar11 != 5);
          puVar4 = (undefined4 *)0x2c69e860;
          puVar1 = (undefined4 *)0x2c69e860;
          iVar3 = 0;
          unaff_r7[4] = unaff_r4 + 0x78c;
          puVar8 = (undefined4 *)0x2c69e978;
          puVar7 = (undefined4 *)0x2c69ea78;
          puVar6 = (undefined4 *)0x2c69ebb4;
          unaff_r7[3] = unaff_r4 + 0x784;
          puVar9 = (undefined4 *)(unaff_r4 + 0x754);
          iVar11 = unaff_r4;
          do {
            if (iVar3 == 6) {
              puVar2 = (undefined4 *)unaff_r7[4];
              uVar10 = ((undefined4 *)unaff_r7[3])[1];
              *puVar2 = *(undefined4 *)unaff_r7[3];
              puVar2[1] = uVar10;
              uVar10 = *(undefined4 *)(unaff_r4 + 0x750);
              *puVar9 = *(undefined4 *)(unaff_r4 + 0x74c);
              puVar9[1] = uVar10;
            }
            else {
              iVar5 = puVar1[1];
              uVar10 = *puVar1;
              uVar14 = puVar8[1];
              uVar13 = *puVar8;
              unaff_r7[2] = (int)puVar1;
              unaff_r7[1] = iVar5;
              *unaff_r7 = (int)puVar9;
              puVar1 = (undefined4 *)FUN_0c21ec00(uVar10,uVar13,iVar5,uVar14);
              uVar10 = puVar1[1];
              *(undefined4 *)(iVar11 + 0x724) = *puVar1;
              *(undefined4 *)(iVar11 + 0x728) = uVar10;
              puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s0_01,*puVar7,unaff_r7[1],puVar7[1]);
              uVar10 = puVar1[1];
              *(undefined4 *)(iVar11 + 0x75c) = *puVar1;
              *(undefined4 *)(iVar11 + 0x760) = uVar10;
              puVar9 = (undefined4 *)FUN_0c21ec00(extraout_s14_01,*puVar6,extraout_s13_01,puVar6[1])
              ;
              uVar10 = puVar9[1];
              puVar1 = (undefined4 *)unaff_r7[2];
              *(undefined4 *)(iVar11 + 0x794) = *puVar9;
              *(undefined4 *)(iVar11 + 0x798) = uVar10;
              puVar9 = (undefined4 *)*unaff_r7;
            }
            iVar3 = iVar3 + 1;
            puVar1 = puVar1 + 1;
            puVar8 = puVar8 + 1;
            iVar11 = iVar11 + 8;
            puVar7 = puVar7 + 1;
            puVar6 = puVar6 + 1;
          } while (iVar3 != 7);
          iVar11 = 0;
          puVar9 = (undefined4 *)0x2c69e978;
          puVar8 = (undefined4 *)0x2c69ea78;
          puVar7 = (undefined4 *)0x2c69ebb4;
          puVar6 = (undefined4 *)(unaff_r4 + 0x82c);
          puVar1 = (undefined4 *)(unaff_r4 + 0x7fc);
          do {
            if (iVar11 == 6) {
              uVar10 = puVar6[1];
              *(undefined4 *)(unaff_r4 + 0x834) = *puVar6;
              *(undefined4 *)(unaff_r4 + 0x838) = uVar10;
              uVar10 = *(undefined4 *)(unaff_r4 + 0x7f8);
              *puVar1 = *(undefined4 *)(unaff_r4 + 0x7f4);
              puVar1[1] = uVar10;
            }
            else {
              iVar3 = puVar4[1];
              uVar10 = *puVar4;
              uVar14 = puVar9[1];
              uVar13 = *puVar9;
              unaff_r7[2] = (int)puVar1;
              unaff_r7[3] = (int)puVar6;
              unaff_r7[4] = iVar3;
              puVar1 = (undefined4 *)FUN_0c21ec00(uVar10,uVar13,iVar3,uVar14);
              iVar3 = unaff_r7[5];
              uVar10 = puVar1[1];
              *(undefined4 *)(iVar3 + 0x7cc) = *puVar1;
              *(undefined4 *)(iVar3 + 2000) = uVar10;
              puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s0_02,*puVar8,unaff_r7[4],puVar8[1]);
              iVar3 = unaff_r7[5];
              uVar10 = puVar1[1];
              *(undefined4 *)(iVar3 + 0x804) = *puVar1;
              *(undefined4 *)(iVar3 + 0x808) = uVar10;
              puVar1 = (undefined4 *)FUN_0c21ec00(extraout_s14_02,*puVar7,extraout_s13_02,puVar7[1])
              ;
              iVar3 = unaff_r7[5];
              uVar10 = puVar1[1];
              *(undefined4 *)(iVar3 + 0x83c) = *puVar1;
              *(undefined4 *)(iVar3 + 0x840) = uVar10;
              puVar1 = (undefined4 *)unaff_r7[2];
              puVar6 = (undefined4 *)unaff_r7[3];
            }
            iVar11 = iVar11 + 1;
            puVar4 = puVar4 + 1;
            puVar9 = puVar9 + 1;
            unaff_r7[5] = unaff_r7[5] + 8;
            puVar8 = puVar8 + 1;
            puVar7 = puVar7 + 1;
          } while (iVar11 != 7);
          render_categories_list_item();
          FUN_0c1bbaba();
          FUN_0c1bbaba();
          return;
        }
        unaff_r8 = unaff_r6 * 0x18 + unaff_r4;
        unaff_r11 = (undefined4 *)(unaff_r6 * 4 + 0x2c69e994);
        unaff_r10 = (undefined4 *)(unaff_r6 * 4 + 0x2c69ebd0);
        unaff_r5 = unaff_r4;
        unaff_r9 = param_3;
      }
      if (unaff_r6 != 4) break;
      *(undefined4 *)(unaff_r5 + 0x52c) = *(undefined4 *)(unaff_r5 + 0x514);
      *(undefined4 *)(unaff_r5 + 0x530) = *(undefined4 *)(unaff_r5 + 0x518);
      *(undefined4 *)(unaff_r5 + 0x4b4) = *(undefined4 *)(unaff_r5 + 0x49c);
      *(undefined4 *)(unaff_r5 + 0x4b8) = *(undefined4 *)(unaff_r5 + 0x4a0);
      *(undefined4 *)(unaff_r5 + 0x5a4) = *(undefined4 *)(unaff_r5 + 0x58c);
      *(undefined4 *)(unaff_r5 + 0x5a8) = *(undefined4 *)(unaff_r5 + 0x590);
    }
  } while( true );
}


