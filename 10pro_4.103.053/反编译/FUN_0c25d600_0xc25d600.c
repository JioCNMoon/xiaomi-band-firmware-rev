// FUN_0c25d600 @ 0xc25d600  (thumb)

undefined8
FUN_0c25d600(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint extraout_r1;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  int *extraout_r1_10;
  int *extraout_r1_11;
  uint extraout_r1_12;
  int extraout_r1_13;
  int *extraout_r1_14;
  int *extraout_r1_15;
  int *piVar10;
  int iVar11;
  undefined4 extraout_r1_16;
  int iVar12;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 uVar13;
  int *piVar14;
  int *extraout_r1_19;
  int *extraout_r1_20;
  int *extraout_r1_21;
  int *extraout_r1_22;
  int *extraout_r1_23;
  int extraout_r1_24;
  uint extraout_r1_25;
  int extraout_r1_26;
  int extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  undefined4 uVar15;
  uint extraout_r1_30;
  undefined4 extraout_r1_31;
  undefined4 extraout_r1_32;
  ulonglong *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  uint uVar26;
  uint *puVar27;
  bool bVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  undefined8 uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  undefined8 in_stack_ffffff08;
  undefined8 in_stack_ffffff18;
  longlong lVar40;
  uint uStack_c0;
  int iStack_bc;
  uint uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int *piStack_84;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uint *puStack_58;
  uint uStack_54;
  int *piStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uVar18 = (uint)((ulonglong)in_stack_ffffff18 >> 0x20);
  uVar13 = (undefined4)((ulonglong)in_stack_ffffff08 >> 0x20);
  uStack_68._0_4_ = (uint *)0x0;
  uStack_68._4_4_ = 3;
  if (param_4 != -1) {
    uVar29 = FUN_0c22687c(param_1,0x2cbe2f54);
    return uVar29;
  }
  uVar29 = FUN_0c24bf1c(param_1,&puStack_58);
  iVar17 = (int)((ulonglong)uVar29 >> 0x20);
  if (iVar17 == 6) {
    return uVar29;
  }
  uVar35 = CONCAT44(0xffffffff,param_3);
  lVar40 = (ulonglong)uVar18 << 0x20;
  uVar30 = FUN_0c223e3c(param_1,iVar17,param_3,0xffffffff,0x82);
  iVar5 = (int)(uVar30 >> 0x20);
  piVar1 = (int *)uVar30;
  if (iVar5 == 6) {
    uVar32 = 0x300000000;
    uVar33 = 0x300000000;
    uVar34 = 0x300000000;
    uVar31 = CONCAT44(uStack_70._4_4_,(int *)uStack_70);
    goto LAB_0c25d698;
  }
  if (iVar5 != -1) goto LAB_0c25d674;
  uVar18 = (uint)*(ushort *)((int)piVar1 + 6);
  if (uVar18 == 0xd) {
LAB_0c25d7de:
    uVar32 = FUN_0c23e5ec(param_1,0xffffffff,*param_6,param_6[1],0,uVar13,uVar35,lVar40);
    iVar6 = (int)(uVar32 >> 0x20);
    uVar15 = (undefined4)uVar32;
    if (iVar6 == 6) {
      uVar34 = 0x300000000;
      uVar33 = 0x300000000;
      uVar31 = CONCAT44(uStack_70._4_4_,(int *)uStack_70);
    }
    else {
      uVar33 = FUN_0c223e3c(param_1,iVar6,uVar15,iVar6,0x6c,uVar13,uVar32,0);
      iVar22 = (int)(uVar33 >> 0x20);
      if (iVar22 == 6) {
        uVar34 = 0x300000000;
        uVar31 = CONCAT44(uStack_70._4_4_,(int *)uStack_70);
      }
      else {
        **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
        uStack_68 = FUN_0c2473f0(param_1);
        if ((int)(uStack_68 >> 0x20) == 6) {
          uVar34 = 0x300000000;
          uVar31 = CONCAT44(uStack_70._4_4_,(int *)uStack_70);
        }
        else {
          **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
          uVar34 = FUN_0c2473f0(param_1);
          iVar8 = (int)(uVar34 >> 0x20);
          piVar24 = (int *)uVar34;
          uVar31 = CONCAT44(uStack_70._4_4_,(int *)uStack_70);
          if (iVar8 != 6) {
            uVar35 = FUN_0c225a80(param_1,iVar8,piVar24,iVar8,0,0,1,0,7);
            uVar31 = CONCAT44(uStack_70._4_4_,(int *)uStack_70);
            piVar9 = (int *)((ulonglong)uVar35 >> 0x20);
            if (-1 < (int)uVar35) {
              uVar18 = (uint)(param_7 == 2);
              uStack_70 = uVar31;
              if (param_7 == 1) {
                uStack_c0 = 0;
                iStack_bc = 0;
                while( true ) {
                  iVar21 = iVar22;
                  uVar31 = FUN_0c2295b0(param_1,piVar9,uVar15,iVar6,uVar33,&iStack_74);
                  iVar19 = (int)(uVar31 >> 0x20);
                  if (iVar19 == 6) break;
                  if (iStack_74 != 0) goto LAB_0c25e074;
                  iVar21 = param_4;
                  uStack_70 = uVar31;
                  uVar31 = FUN_0c21b9d8(param_1,iVar19,piVar1,0xffffffff,param_3,0xffffffff,
                                        0x300000000,1,&uStack_70,2);
                  piVar10 = (int *)(uVar31 >> 0x20);
                  piVar2 = (int *)uVar31;
                  piVar9 = piVar10;
                  uVar37 = uStack_68;
                  if (0xfffffff4ffffffff < uStack_70) {
                    piVar9 = (int *)(*(int *)uStack_70 + -1);
                    *(int *)uStack_70 = (int)piVar9;
                    if ((int)piVar9 < 1) {
                      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                      piVar9 = extraout_r1_19;
                      uVar37 = uStack_68;
                    }
                  }
                  uVar7 = uStack_54;
                  puVar27 = puStack_58;
                  uStack_68._0_4_ = (uint *)uVar37;
                  piVar20 = (int *)(uint *)uStack_68;
                  if (piVar10 == (int *)0x6) goto LAB_0c25db44;
                  uStack_68 = uVar37;
                  uVar36 = FUN_0c23c92c(param_1,piVar9,*(undefined4 *)(param_1 + 0x30),
                                        *(undefined4 *)(param_1 + 0x34),0xf);
                  iVar11 = (int)(uVar36 >> 0x20);
                  piVar25 = (int *)uVar36;
                  iVar19 = iVar11;
                  if (iVar11 == 6) goto LAB_0c25dc5e;
                  uVar35 = FUN_0c23011c(param_1,0x30);
                  uVar13 = (undefined4)((ulonglong)uVar35 >> 0x20);
                  puVar3 = (undefined4 *)uVar35;
                  if (puVar3 == (undefined4 *)0x0) goto LAB_0c25dc54;
                  *puVar3 = &UNK_0c244e59;
                  puVar3[1] = 0x10501;
                  puVar3[4] = uStack_c0;
                  puVar3[5] = iStack_bc;
                  puVar3[2] = 0;
                  puVar3[3] = 1;
                  if (0xfffffff4ffffffff < uVar37) {
                    *piVar20 = *piVar20 + 1;
                  }
                  *(ulonglong *)(puVar3 + 6) = uVar37;
                  if (0xfffffff4 < uVar7) {
                    *puVar27 = *puVar27 + 1;
                  }
                  puVar3[8] = puVar27;
                  puVar3[9] = uVar7;
                  if (0xfffffff4ffffffff < uVar34) {
                    *piVar24 = *piVar24 + 1;
                  }
                  *(ulonglong *)(puVar3 + 10) = uVar34;
                  if (iVar11 + 1 == 0) {
                    piVar25[8] = (int)puVar3;
                  }
                  FUN_0c224d80(param_1,iVar11 + 1,piVar25,iVar11,0x32,iVar21,1,0x300000000,
                               0x300000000,0x2701);
                  uVar35 = FUN_0c231374(param_1,0x31,1);
                  FUN_0c2255e8(param_1,(int)((ulonglong)uVar35 >> 0x20),piVar25,iVar11,0x38,iVar21,
                               uVar35,1);
                  uVar38 = FUN_0c23c92c(param_1,extraout_r1_16,*(undefined4 *)(param_1 + 0x30),
                                        *(undefined4 *)(param_1 + 0x34),0xf);
                  iVar12 = (int)(uVar38 >> 0x20);
                  piVar4 = (int *)uVar38;
                  iVar19 = iVar12;
                  if (iVar12 == 6) goto LAB_0c25dc5e;
                  uVar35 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                                     (*(undefined4 **)(param_1 + 0x10) + 4,0x30);
                  iVar19 = (int)((ulonglong)uVar35 >> 0x20);
                  puVar3 = (undefined4 *)uVar35;
                  if (puVar3 == (undefined4 *)0x0) {
                    iVar22 = (int)*(char *)(*(int *)(param_1 + 0x10) + 0x88);
                    uVar36 = CONCAT44(iVar22,*(int *)(param_1 + 0x10));
                    if (iVar22 == 0) goto LAB_0c25e2ba;
LAB_0c25e1e8:
                    if ((0xfffffff4ffffffff < uVar38) &&
                       (iVar22 = *piVar4, *piVar4 = iVar22 + -1, iVar22 + -1 < 1)) {
                      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar19,piVar4,iVar12);
                      iVar19 = extraout_r1_24;
                    }
                    goto LAB_0c25dc5e;
                  }
                  *puVar3 = &UNK_0c244e59;
                  puVar3[4] = uStack_c0;
                  puVar3[5] = iStack_bc;
                  puVar3[1] = 0x50501;
                  puVar3[2] = 0;
                  puVar3[3] = 1;
                  if (0xfffffff4ffffffff < uVar37) {
                    *piVar20 = *piVar20 + 1;
                  }
                  *(ulonglong *)(puVar3 + 6) = uVar37;
                  if (0xfffffff4 < uVar7) {
                    *puVar27 = *puVar27 + 1;
                  }
                  puVar3[8] = puVar27;
                  puVar3[9] = uVar7;
                  if (0xfffffff4ffffffff < uVar34) {
                    *piVar24 = *piVar24 + 1;
                  }
                  *(ulonglong *)(puVar3 + 10) = uVar34;
                  piVar20 = (int *)(iVar12 + 1);
                  piVar9 = piVar20;
                  if (piVar20 == (int *)0x0) {
                    piVar9 = piVar4;
                  }
                  if (piVar20 == (int *)0x0) {
                    piVar9[8] = (int)puVar3;
                  }
                  FUN_0c224d80(param_1,iVar19,piVar4,iVar12,0x32,iVar21,1,0,0x300000000,0x300000000,
                               0x2701);
                  if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
                    FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c25e2ba:
                    iVar22 = (int)uVar36;
                    *(undefined1 *)(iVar22 + 0x88) = 1;
                    FUN_0c22c384(param_1,0x2cbf6e20);
                    *(char *)(iVar22 + 0x88) = (char)(uVar36 >> 0x20);
                    iVar19 = extraout_r1_26;
                    if (*(code **)(iVar22 + 0xdc) != (code *)0x0) {
                      (**(code **)(iVar22 + 0xdc))(param_1);
                      iVar19 = extraout_r1_27;
                    }
                    goto LAB_0c25e1e8;
                  }
                  piVar9 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
                  *piVar9 = *piVar9 + 1;
                  FUN_0c224d80(param_1,extraout_r1_17,piVar4,iVar12,0x38,iVar21,piVar9,0xfffffff9,
                               0x300000000,0x300000000,0x2701);
                  iVar21 = *piVar9;
                  *piVar9 = iVar21 + -1;
                  uVar13 = extraout_r1_18;
                  if (iVar21 + -1 < 1) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_18,piVar9,0xfffffff9);
                    uVar13 = extraout_r1_28;
                  }
                  uVar35 = FUN_0c2242c0(param_1,uVar13,piVar24,iVar8,0);
                  iVar21 = (int)((ulonglong)uVar35 >> 0x20);
                  if (iVar21 == 6) goto LAB_0c25db26;
                  uVar35 = FUN_0c221c0c(param_1,&uStack_60,(int)uVar35,iVar21);
                  iVar21 = (int)((ulonglong)uVar35 >> 0x20);
                  if ((int)uVar35 != 0) goto LAB_0c25db26;
                  uVar35 = FUN_0c23b740(param_1,iVar21,piVar24,iVar8,0,0,(int)(int *)uStack_60 + 1,0
                                        ,0x4000);
                  iVar21 = (int)((ulonglong)uVar35 >> 0x20);
                  if ((int)uVar35 < 0) goto LAB_0c25db26;
                  uStack_40 = uVar38;
                  uStack_48 = uVar36;
                  uVar39 = FUN_0c25c9e0(param_1,iVar21,piVar2,piVar10,0x81,2,&uStack_48);
                  piVar14 = (int *)(uVar39 >> 0x20);
                  piVar20 = (int *)uVar39;
                  piVar9 = piVar14;
                  if ((0xfffffff4ffffffff < uVar31) &&
                     (iVar21 = *piVar2, *piVar2 = iVar21 + -1, iVar21 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar14,piVar2,piVar10);
                    piVar9 = extraout_r1_23;
                  }
                  if ((0xfffffff4ffffffff < uVar36) &&
                     (iVar21 = *piVar25, *piVar25 = iVar21 + -1, iVar21 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar9,piVar25,iVar11);
                    piVar9 = extraout_r1_21;
                  }
                  uVar37 = uStack_68;
                  if ((0xfffffff4ffffffff < uVar38) &&
                     (iVar21 = *piVar4, *piVar4 = iVar21 + -1, iVar21 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar9,piVar4,iVar12);
                    piVar9 = extraout_r1_22;
                    uVar37 = uStack_68;
                  }
                  uStack_68 = uVar37;
                  if (uVar39 < 0xfffffff500000000) {
                    if (piVar14 == (int *)0x6) goto LAB_0c25db44;
                  }
                  else {
                    iVar21 = *piVar20;
                    *piVar20 = iVar21 + -1;
                    if (iVar21 + -1 < 1) {
                      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar9,piVar20,piVar14);
                      piVar9 = extraout_r1_20;
                    }
                  }
                  bVar28 = 0xfffffffe < uStack_c0;
                  uStack_c0 = uStack_c0 + 1;
                  iStack_bc = iStack_bc + (uint)bVar28;
                }
              }
              else {
                iStack_b0 = 0;
                uStack_b4 = 0;
                while( true ) {
                  iVar21 = iVar22;
                  uVar31 = FUN_0c2295b0(param_1,piVar9,uVar15,iVar6,uVar33,&iStack_74);
                  iVar19 = (int)(uVar31 >> 0x20);
                  if (iVar19 == 6) break;
                  if (iStack_74 != 0) goto LAB_0c25e074;
                  iVar21 = param_4;
                  uStack_70 = uVar31;
                  uVar31 = FUN_0c21b9d8(param_1,iVar19,piVar1,0xffffffff,param_3,0xffffffff,
                                        0x300000000,1,&uStack_70,2);
                  piVar10 = (int *)(uVar31 >> 0x20);
                  piVar2 = (int *)uVar31;
                  piVar9 = piVar10;
                  uVar37 = uStack_68;
                  if (0xfffffff4ffffffff < uStack_70) {
                    piVar9 = (int *)(*(int *)uStack_70 + -1);
                    *(int *)uStack_70 = (int)piVar9;
                    if ((int)piVar9 < 1) {
                      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                      piVar9 = extraout_r1_15;
                      uVar37 = uStack_68;
                    }
                  }
                  uStack_68._0_4_ = (uint *)uVar37;
                  piVar20 = (int *)(uint *)uStack_68;
                  if (piVar10 == (int *)0x6) goto LAB_0c25db44;
                  puVar27 = (&puStack_58)[uVar18 * 2];
                  uVar7 = (&uStack_54)[uVar18 * 2];
                  uStack_68 = uVar37;
                  uVar36 = FUN_0c23c92c(param_1,piVar9,*(undefined4 *)(param_1 + 0x30),
                                        *(undefined4 *)(param_1 + 0x34),0xf);
                  iVar19 = (int)(uVar36 >> 0x20);
                  iVar11 = (int)uVar36;
                  if (iVar19 == 6) goto LAB_0c25dc5e;
                  uVar35 = FUN_0c23011c(param_1,0x30);
                  uVar13 = (undefined4)((ulonglong)uVar35 >> 0x20);
                  puVar3 = (undefined4 *)uVar35;
                  if (puVar3 == (undefined4 *)0x0) goto LAB_0c25dc54;
                  *(short *)((int)puVar3 + 6) = (short)param_7;
                  puVar3[4] = uStack_b4;
                  puVar3[5] = iStack_b0;
                  *(undefined2 *)(puVar3 + 1) = 0x501;
                  *puVar3 = &UNK_0c244e59;
                  puVar3[2] = 0;
                  puVar3[3] = 1;
                  if (0xfffffff4ffffffff < uVar37) {
                    *piVar20 = *piVar20 + 1;
                  }
                  *(ulonglong *)(puVar3 + 6) = uVar37;
                  if (0xfffffff4 < uVar7) {
                    *puVar27 = *puVar27 + 1;
                  }
                  puVar3[8] = puVar27;
                  puVar3[9] = uVar7;
                  if (0xfffffff4ffffffff < uVar34) {
                    *piVar24 = *piVar24 + 1;
                  }
                  *(ulonglong *)(puVar3 + 10) = uVar34;
                  if (iVar19 == -1) {
                    *(undefined4 **)(iVar11 + 0x20) = puVar3;
                  }
                  FUN_0c224d80(param_1,uVar13,iVar11,iVar19,0x32,iVar21,1,0,0x300000000,0x300000000,
                               0x2701);
                  uVar35 = FUN_0c231374(param_1,0x31,1);
                  FUN_0c2255e8(param_1,(int)((ulonglong)uVar35 >> 0x20),iVar11,iVar19,0x38,iVar21,
                               uVar35,1);
                  if (param_7 == 2) {
                    uVar35 = FUN_0c225a80(param_1,extraout_r1_00,(uint *)uStack_68,uStack_68._4_4_,
                                          uStack_b4,iStack_b0,0x300000000,7);
                    piVar9 = (int *)((ulonglong)uVar35 >> 0x20);
                    uVar37 = uStack_68;
                    if ((int)uVar35 < 0) goto LAB_0c25db44;
                    if (0xfffffff4 < uStack_54) {
                      piVar9 = (int *)(*puStack_58 + 1);
                      *puStack_58 = (uint)piVar9;
                    }
                    uVar38 = uVar36;
                    uVar36 = CONCAT44(uStack_54,puStack_58);
                  }
                  else {
                    piVar9 = extraout_r1_00;
                    uVar38 = CONCAT44(uStack_4c,piStack_50);
                    if (0xfffffff4 < uStack_4c) {
                      *piStack_50 = *piStack_50 + 1;
                      uVar38 = CONCAT44(uStack_4c,piStack_50);
                    }
                  }
                  iStack_bc = (int)(uVar36 >> 0x20);
                  piVar20 = (int *)uVar36;
                  piVar25 = (int *)uVar38;
                  uVar35 = FUN_0c2242c0(param_1,piVar9,piVar24,iVar8,0);
                  iVar21 = (int)((ulonglong)uVar35 >> 0x20);
                  if (iVar21 == 6) goto LAB_0c25db26;
                  uVar35 = FUN_0c221c0c(param_1,&uStack_60,(int)uVar35,iVar21);
                  iVar21 = (int)((ulonglong)uVar35 >> 0x20);
                  if ((int)uVar35 != 0) goto LAB_0c25db26;
                  uVar35 = FUN_0c23b740(param_1,iVar21,piVar24,iVar8,0,(int)(int *)uStack_60 + 1,0,
                                        0x4000);
                  iVar21 = (int)((ulonglong)uVar35 >> 0x20);
                  if ((int)uVar35 < 0) goto LAB_0c25db26;
                  uStack_40 = uVar38;
                  uStack_48 = uVar36;
                  uVar37 = FUN_0c25c9e0(param_1,iVar21,piVar2,piVar10,0x81,2,&uStack_48);
                  iVar21 = (int)(uVar37 >> 0x20);
                  piVar9 = (int *)uVar37;
                  if ((0xfffffff4ffffffff < uVar31) &&
                     (iVar19 = *piVar2, *piVar2 = iVar19 + -1, iVar19 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar9,piVar2,piVar10);
                  }
                  if ((0xfffffff4ffffffff < uVar36) &&
                     (iVar19 = *piVar20, *piVar20 = iVar19 + -1, iVar19 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar9,piVar20,iStack_bc);
                  }
                  if ((0xfffffff4ffffffff < uVar38) &&
                     (iVar19 = *piVar25, *piVar25 = iVar19 + -1, iVar19 + -1 < 1)) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar9,piVar25,
                                 (int)(uVar38 >> 0x20));
                  }
                  if (uVar37 < 0xfffffff500000000) {
                    uVar37 = uStack_68;
                    if (iVar21 == 6) goto LAB_0c25db44;
                  }
                  else {
                    iVar19 = *piVar9;
                    *piVar9 = iVar19 + -1;
                    if (iVar19 + -1 < 1) {
                      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),piVar9,piVar9,iVar21);
                      piVar9 = extraout_r1_11;
                    }
                  }
                  bVar28 = 0xfffffffe < uStack_b4;
                  uStack_b4 = uStack_b4 + 1;
                  iStack_b0 = iStack_b0 + (uint)bVar28;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (uVar18 == 0x29) {
      if (*(char *)(piVar1[8] + 0x10) != '\0') goto LAB_0c25d7de;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar18 * 0x18 + 0x10) != 0)
    goto LAB_0c25d7de;
LAB_0c25d674:
    FUN_0c22687c(param_1,0x2cbe1cf0);
    uVar33 = 0x300000000;
    uVar32 = 0x300000000;
    uVar34 = 0x300000000;
    uVar31 = CONCAT44(uStack_70._4_4_,(int *)uStack_70);
  }
  goto LAB_0c25d698;
LAB_0c25e074:
  uStack_70 = uVar31;
  if ((iVar8 != -1) || (piVar24[10] == 0)) {
FUN_0c25dba2:
    uVar37 = FUN_0c223e3c(param_1,iVar8,piVar24,iVar8,0x80000000,iVar21,uVar34,0);
    uVar31 = uStack_70;
    goto joined_r0x0c25dbc2;
  }
  switch(*(undefined2 *)((int)piVar24 + 6)) {
  case 2:
  case 8:
    puVar16 = (ulonglong *)piVar24[9];
    uVar37 = *puVar16;
    if (0xfffffff4 < *(uint *)((int)puVar16 + 4)) {
      **(int **)puVar16 = **(int **)puVar16 + 1;
      goto LAB_0c25dbc4;
    }
    break;
  default:
    goto FUN_0c25dba2;
  case 0x15:
  case 0x17:
    uVar37 = (ulonglong)*(byte *)piVar24[9];
    goto LAB_0c25dbc4;
  case 0x16:
    uVar37 = (ulonglong)(uint)(int)*(char *)piVar24[9];
    goto LAB_0c25dbc4;
  case 0x18:
    uVar37 = (ulonglong)(uint)(int)*(short *)piVar24[9];
    goto LAB_0c25dbc4;
  case 0x19:
    uVar37 = (ulonglong)*(ushort *)piVar24[9];
    goto LAB_0c25dbc4;
  case 0x1a:
    uVar37 = (ulonglong)*(uint *)piVar24[9];
    goto LAB_0c25dbc4;
  case 0x1b:
    if (-1 < (int)*(uint *)piVar24[9]) {
      uVar37 = (ulonglong)*(uint *)piVar24[9];
      goto LAB_0c25dbc4;
    }
    uVar35 = FUN_0ca9d318();
    uVar31 = uStack_70;
    goto code_r0x0c25e158;
  case 0x1c:
    uVar35 = FUN_0ca9d35c(*(undefined4 *)piVar24[9]);
    uVar31 = uStack_70;
code_r0x0c25e158:
    uVar7 = (uint)((ulonglong)uVar35 >> 0x20);
    uVar23 = uVar7 & 0x7fffffff;
    if (0x7fefffff < uVar23 && (uint)((int)uVar35 == 0) <= 0x7ff00000 - uVar23) {
code_r0x0c25e3f6:
      uVar37 = 0xfffffff400000000;
      goto LAB_0c25dbc4;
    }
    uVar37 = CONCAT44(uVar7 + 0x8007fff4,(int)uVar35);
    break;
  case 0x1d:
    iVar6 = *(int *)piVar24[9];
    uVar7 = ((int *)piVar24[9])[1];
    uVar23 = uVar7 & 0x7fffffff;
    if (0x7fefffff < uVar23 && (uint)(iVar6 == 0) <= 0x7ff00000 - uVar23) goto code_r0x0c25e3f6;
    uVar37 = CONCAT44(uVar7 + 0x8007fff4,iVar6);
  }
joined_r0x0c25dbc2:
  while ((int)(uVar37 >> 0x20) != 6) {
LAB_0c25dbc4:
    iVar6 = (int)(uVar37 >> 0x20);
    uVar23 = (uint)uVar37;
    uVar7 = iVar6 + 0xb;
    uVar36 = CONCAT44(uVar7,uVar23);
    uStack_70 = uVar31;
    if (0x11 < uVar7) {
      uVar26 = iVar6 + 0x7ff8000c;
      uVar7 = uVar26 * 2 >> 0x15;
      if (uVar7 < 0x41e) {
        uVar36 = FUN_0ca9d96c(uVar23,uVar26);
        uVar31 = uStack_70;
      }
      else {
        if (0x452 < uVar7) {
          uVar35 = FUN_0c23b740(param_1,0x452,piVar24,iVar8,0,0,0xffffffff,0,0x4000);
          uVar7 = (uint)((ulonglong)uVar35 >> 0x20);
          piVar24 = piStack_50;
          uVar23 = uStack_4c;
          uVar31 = uStack_70;
          if (-1 < (int)uVar35) goto LAB_0c25d718;
          break;
        }
        uVar7 = (uVar26 & 0xfffff | 0x100000) << (uVar7 - 0x413 & 0xff) |
                uVar23 << (uVar7 - 0x433 & 0xff) | uVar23 >> (0x20 - (uVar7 - 0x413) & 0xff);
        uVar36 = CONCAT44(uVar26,uVar7) & 0xfffffffffffff | 0x10000000000000;
        if ((int)uVar26 < 0) {
          uVar36 = CONCAT44(uVar26,-uVar7) & 0xfffffffffffff | 0x10000000000000;
        }
      }
LAB_0c25e22c:
      iVar6 = (int)uVar36 + -1;
      uVar15 = 0;
      uStack_70 = uVar31;
      uVar35 = FUN_0c23b740(param_1,(int)(uVar36 >> 0x20),piVar24,iVar8,0,0,iVar6,0,0x4000);
      uVar37 = uStack_68;
      uVar13 = uStack_68._4_4_;
      piVar9 = (int *)(uint *)uStack_68;
      uVar7 = (uint)((ulonglong)uVar35 >> 0x20);
      uVar31 = uStack_70;
      if ((int)uVar35 < 0) break;
      piVar24 = piStack_50;
      uVar23 = uStack_4c;
      if (iVar6 != 0) goto LAB_0c25d718;
      uVar36 = uStack_68;
      if (param_7 == 2) {
        uVar36 = FUN_0c23c92c(param_1,uVar7,*(undefined4 *)(param_1 + 0x90),
                              *(undefined4 *)(param_1 + 0x94),3);
        iVar6 = (int)(uVar36 >> 0x20);
        uVar31 = uStack_70;
        if (iVar6 == 6) break;
        if (uVar37 < 0xfffffff500000000) {
          FUN_0c224d80(param_1,iVar6,(int)uVar36,iVar6,0x36,uVar15,uVar37,0x300000000,0x300000000,
                       0x2703);
          uVar15 = extraout_r1_31;
          uVar31 = uStack_68;
        }
        else {
          *piVar9 = *piVar9 + 1;
          FUN_0c224d80(param_1,0x2703,(int)uVar36,iVar6,0x36,uVar15,uVar37,0x300000000,0x300000000,
                       0x2703);
          iVar6 = *piVar9;
          *piVar9 = iVar6 + -1;
          uVar15 = extraout_r1_29;
          uVar31 = uStack_68;
          if (iVar6 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_29,piVar9,uVar13);
            uVar15 = extraout_r1_32;
            uVar31 = uStack_68;
          }
        }
        uStack_68._4_4_ = (undefined4)(uVar31 >> 0x20);
        uStack_68._0_4_ = (uint *)uVar31;
        FUN_0c214a60(param_1,uVar15,(uint *)uStack_68,uStack_68._4_4_);
        uStack_68 = uVar31;
        uVar7 = extraout_r1_30;
      }
      uStack_68 = uVar36;
      uVar35 = FUN_0c21b9d8(param_1,uVar7,(&puStack_58)[uVar18 * 2],(&uStack_54)[uVar18 * 2],
                            0x300000000,0x300000000,1,&uStack_68,2);
      iVar6 = (int)((ulonglong)uVar35 >> 0x20);
      FUN_0c214a60(param_1,iVar6,(int)uVar35,iVar6);
      uVar7 = extraout_r1_25;
      piVar24 = piStack_50;
      uVar23 = uStack_4c;
      uVar31 = uStack_70;
      if (iVar6 != 6) goto LAB_0c25d718;
      break;
    }
    if (uVar37 < 0x400000000) goto LAB_0c25e22c;
    uVar37 = FUN_0c2217d4(param_1);
    uVar31 = uStack_70;
  }
  goto LAB_0c25d698;
LAB_0c25db26:
  uStack_9c = (undefined4)(uVar31 >> 0x20);
  uStack_ac = (undefined4)uVar31;
  iStack_b0 = (int)(uVar38 >> 0x20);
  uStack_b4 = (uint)uVar38;
  FUN_0c214a60(param_1,iVar21,uStack_ac,uStack_9c);
  FUN_0c214a60(param_1,extraout_r1_08,(int)uVar36,(int)(uVar36 >> 0x20));
  FUN_0c214a60(param_1,extraout_r1_09,uStack_b4,iStack_b0);
  piVar9 = extraout_r1_10;
  uVar37 = uStack_68;
  goto LAB_0c25db44;
LAB_0c25dc54:
  FUN_0c214a60(param_1,uVar13,(int)uVar36,(int)(uVar36 >> 0x20));
  iVar19 = extraout_r1_13;
LAB_0c25dc5e:
  uStack_9c = (undefined4)(uVar31 >> 0x20);
  uStack_ac = (undefined4)uVar31;
  FUN_0c214a60(param_1,iVar19,uStack_ac,uStack_9c);
  piVar9 = extraout_r1_14;
  uVar37 = uStack_68;
LAB_0c25db44:
  uStack_68 = uVar37;
  FUN_0c226a98(param_1,piVar9,uVar15,iVar6,1);
  uVar31 = uStack_70;
LAB_0c25d698:
  iVar6 = *(int *)(param_1 + 0x10);
  uStack_60 = *(undefined8 *)(iVar6 + 0x80);
  *(undefined8 *)(iVar6 + 0x80) = 0x200000000;
  uStack_70 = uVar31;
  uVar31 = FUN_0c21b9d8(param_1,iVar6,piStack_50,uStack_4c,0x300000000,0x300000000,1,&uStack_60,2);
  uVar18 = (uint)(uVar31 >> 0x20);
  piVar24 = (int *)uVar31;
  uVar7 = uVar18;
  if ((0xfffffff4 < uStack_60._4_4_) &&
     (iVar6 = *(int *)uStack_60, *(int *)uStack_60 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    uVar7 = extraout_r1_07;
  }
  if (uVar18 == 6) {
    FUN_0c214a60(param_1,uVar7,(int)uVar29,iVar17);
    uVar29 = 0x600000000;
    uVar7 = extraout_r1_12;
  }
  else if ((0xfffffff4ffffffff < uVar31) &&
          (iVar17 = *piVar24, *piVar24 = iVar17 + -1, iVar17 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piVar24,uVar18);
    uVar7 = extraout_r1;
  }
  piVar24 = piStack_50;
  uVar23 = uStack_4c;
  if (0xfffffff4ffffffff < uVar30) {
LAB_0c25d718:
    iVar17 = *piVar1;
    *piVar1 = iVar17 + -1;
    if (iVar17 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piVar1,iVar5);
      uVar7 = extraout_r1_06;
    }
  }
  uStack_8c = (undefined4)(uVar34 >> 0x20);
  piStack_84 = (int *)uVar34;
  uStack_90 = (undefined4)(uVar32 >> 0x20);
  piStack_88 = (int *)uVar32;
  uStack_a4 = (undefined4)(uVar33 >> 0x20);
  piStack_a0 = (int *)uVar33;
  if ((0xfffffff4ffffffff < uVar34) &&
     (iVar17 = *piStack_84, *piStack_84 = iVar17 + -1, iVar17 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piStack_84,uStack_8c);
    uVar7 = extraout_r1_05;
  }
  if (0xfffffff4ffffffff < uStack_68) {
    uVar7 = *(uint *)uStack_68 - 1;
    *(uint *)uStack_68 = uVar7;
    if ((int)uVar7 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      uVar7 = extraout_r1_04;
    }
  }
  if ((0xfffffff4ffffffff < uVar33) &&
     (iVar17 = *piStack_a0, *piStack_a0 = iVar17 + -1, iVar17 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piStack_a0,uStack_a4);
    uVar7 = extraout_r1_03;
  }
  if ((0xfffffff4ffffffff < uVar32) &&
     (iVar17 = *piStack_88, *piStack_88 = iVar17 + -1, iVar17 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piStack_88,uStack_90);
    uVar7 = extraout_r1_02;
  }
  if (0xfffffff4 < uStack_54) {
    uVar7 = *puStack_58 - 1;
    *puStack_58 = uVar7;
    if ((int)uVar7 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      uVar7 = extraout_r1_01;
    }
  }
  if ((0xfffffff4 < uVar23) && (iVar17 = *piVar24, *piVar24 = iVar17 + -1, iVar17 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piVar24,uVar23);
  }
  return uVar29;
}


