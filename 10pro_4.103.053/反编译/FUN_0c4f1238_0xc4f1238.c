// FUN_0c4f1238 @ 0xc4f1238  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4f1238(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar10;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar20 = FUN_0c4f0eec(*(undefined4 *)(param_1 + 0x10));
  iVar2 = (int)uVar20;
  if (iVar2 != 0) {
    uVar20 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar20 >> 0x20),param_3,
                          param_4,0x2cc24240);
    uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
    uVar21 = FUN_0c4c16a4(*(undefined4 *)(param_1 + 0x10),uVar6,(int)uVar20,uVar6,0x2cc244ac);
    uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
    FUN_0c4c0444(auStack_50,*(undefined4 *)(param_1 + 0x10),(int)uVar21,uVar7);
LAB_0c4f128e:
    uVar22 = FUN_0c4c04a8(auStack_50);
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    if ((int)uVar22 != 0) {
      while( true ) {
        if (iStack_34 == 0) {
          iStack_34 = FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        }
        uVar1 = uStack_2c;
        uVar9 = uStack_30;
        iVar13 = iStack_34;
        uVar22 = FUN_0c530d2c(iStack_34);
        uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 != 0) {
          FUN_0ca4ef40(4,0,0x2cc244c8,0x2cc244b8,0x145,iVar13);
          uVar8 = extraout_r1_00;
        }
        uVar22 = FUN_0c4c1e08(*(undefined4 *)(param_1 + 0x10),uVar8,param_3,param_4,
                              *(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
        if ((int)uVar22 != 0) {
          FUN_0ca4ef40(4,0,0x2cc2453c,0x2cc244b8,0x14a,iVar13);
          goto LAB_0c4f128e;
        }
        uVar22 = FUN_0c4c1004(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar22 >> 0x20),uVar9
                              ,uVar1);
        uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 == 0) {
          uVar22 = FUN_0c4c0fec(uVar9,uVar1);
          uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
          if ((int)uVar22 == 0) {
            FUN_0ca4ef40(4,0,0x2cc24598,0x2cc244b8,0x150,iVar13);
            goto LAB_0c4f128e;
          }
        }
        iVar3 = FUN_0c4c1004(*(undefined4 *)(param_1 + 0x10),uVar8,uVar9,uVar1);
        if (iVar3 == 0) break;
        puVar16 = *(undefined4 **)(iVar2 + 0x34);
        if (puVar16 == *(undefined4 **)(iVar2 + 0x38)) {
          uVar18 = (int)puVar16 - *(int *)(iVar2 + 0x30);
          uVar14 = (int)uVar18 >> 3;
          if (0x1fffffff < uVar14 + 1) goto LAB_0c4f16b0;
          if (uVar18 < 0x7ffffff1) {
            if (uVar14 * 2 < uVar14 + 1) {
              iVar13 = uVar18 + 8;
              goto LAB_0c4f15be;
            }
            if ((uVar14 & 0x7fffffff) != 0) {
              iVar13 = uVar14 << 4;
              goto LAB_0c4f15be;
            }
            iVar3 = 0;
            iVar13 = 0;
          }
          else {
            iVar13 = -8;
LAB_0c4f15be:
            iVar3 = FUN_0c9c1e5c(iVar13);
            iVar13 = iVar3 + iVar13;
          }
          puVar17 = (undefined8 *)(iVar3 + uVar18);
          if (puVar17 != (undefined8 *)0x0) {
            *(undefined4 *)puVar17 = uVar9;
            *(undefined4 *)((int)puVar17 + 4) = uVar1;
          }
          puVar5 = *(undefined8 **)(iVar2 + 0x30);
          puVar19 = *(undefined8 **)(iVar2 + 0x34);
          puVar15 = puVar17 + 1;
          puVar11 = puVar17;
          puVar12 = puVar19;
          if (puVar19 != puVar5) {
            do {
              puVar12 = puVar12 + -1;
              puVar11[-1] = *puVar12;
              puVar11 = puVar11 + -1;
            } while (puVar12 != puVar5);
            puVar17 = (undefined8 *)
                      ((int)puVar17 + ~((int)puVar19 + (-8 - (int)puVar5) & 0xfffffff8U ^ 7));
          }
          iVar3 = *(int *)(iVar2 + 0x38);
          *(undefined8 **)(iVar2 + 0x30) = puVar17;
          *(undefined8 **)(iVar2 + 0x34) = puVar15;
          *(int *)(iVar2 + 0x38) = iVar13;
          if (puVar5 != (undefined8 *)0x0) {
            FUN_0c9c1eac(puVar5,iVar3 - (int)puVar5);
            puVar17 = *(undefined8 **)(iVar2 + 0x30);
            puVar15 = *(undefined8 **)(iVar2 + 0x34);
          }
        }
        else {
          puVar15 = (undefined8 *)(puVar16 + 2);
          if (puVar16 != (undefined4 *)0x0) {
            *puVar16 = uVar9;
            puVar16[1] = uVar1;
          }
          puVar17 = *(undefined8 **)(iVar2 + 0x30);
          *(undefined8 **)(iVar2 + 0x34) = puVar15;
        }
        iVar13 = ((int)puVar15 - (int)puVar17 >> 3) + -1;
        uVar22 = FUN_0c4c1adc(*(undefined4 *)(param_1 + 0x10),0xc4f1095,0x2cc245e4,0,10,iVar13);
        uVar9 = *(undefined4 *)(iStack_40 + iStack_38 * 8 + 4);
        FUN_0c4c16c4(*(undefined4 *)(param_1 + 0x10),uVar9,param_3,param_4,uVar9,iVar13,uVar22,
                     0x300000000,0x1d00);
        uVar22 = FUN_0c4c04a8(auStack_50);
        uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 == 0) goto LAB_0c4f136c;
      }
      iVar3 = FUN_0c4c0fec(uVar9,uVar1);
      if (iVar3 != 0) {
        uVar22 = FUN_0c4c1a64(*(undefined4 *)(param_1 + 0x10),0x2cbe28c0);
        uVar23 = FUN_0c4c1bac(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar22 >> 0x20),uVar9
                              ,uVar1,(int)uVar22);
        uVar10 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar8 = (undefined4)uVar23;
        iVar3 = FUN_0c4c1004(*(undefined4 *)(param_1 + 0x10),uVar10,uVar8,uVar10);
        if (iVar3 == 0) {
          FUN_0ca4ef40(4,0,0x2cc245f4,0x2cc244b8,0x15f,iVar13);
          FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),extraout_r1_03,uVar8,uVar10);
        }
        else {
          puVar16 = *(undefined4 **)(iVar2 + 0x34);
          if (puVar16 == *(undefined4 **)(iVar2 + 0x38)) {
            uVar18 = (int)puVar16 - *(int *)(iVar2 + 0x30);
            uVar14 = (int)uVar18 >> 3;
            if (0x1fffffff < uVar14 + 1) {
LAB_0c4f16b0:
              FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            if (uVar18 < 0x7ffffff1) {
              if (uVar14 * 2 < uVar14 + 1) {
                iVar13 = uVar18 + 8;
                goto LAB_0c4f1692;
              }
              if ((uVar14 & 0x7fffffff) != 0) {
                iVar13 = uVar14 << 4;
                goto LAB_0c4f1692;
              }
              iVar3 = 0;
              iVar13 = 0;
            }
            else {
              iVar13 = -8;
LAB_0c4f1692:
              iVar3 = FUN_0c9c1e5c(iVar13);
              iVar13 = iVar3 + iVar13;
            }
            puVar17 = (undefined8 *)(iVar3 + uVar18);
            if (puVar17 != (undefined8 *)0x0) {
              *(undefined4 *)puVar17 = uVar9;
              *(undefined4 *)((int)puVar17 + 4) = uVar1;
            }
            puVar5 = *(undefined8 **)(iVar2 + 0x30);
            puVar19 = *(undefined8 **)(iVar2 + 0x34);
            puVar15 = puVar17 + 1;
            puVar11 = puVar17;
            puVar12 = puVar19;
            if (puVar19 != puVar5) {
              do {
                puVar12 = puVar12 + -1;
                puVar11[-1] = *puVar12;
                puVar11 = puVar11 + -1;
              } while (puVar12 != puVar5);
              puVar17 = (undefined8 *)
                        ((int)puVar17 + ~((int)puVar19 + (-8 - (int)puVar5) & 0xfffffff8U ^ 7));
            }
            iVar3 = *(int *)(iVar2 + 0x38);
            *(undefined8 **)(iVar2 + 0x30) = puVar17;
            *(undefined8 **)(iVar2 + 0x34) = puVar15;
            *(int *)(iVar2 + 0x38) = iVar13;
            if (puVar5 != (undefined8 *)0x0) {
              FUN_0c9c1eac(puVar5,iVar3 - (int)puVar5);
              puVar17 = *(undefined8 **)(iVar2 + 0x30);
              puVar15 = *(undefined8 **)(iVar2 + 0x34);
            }
          }
          else {
            puVar15 = (undefined8 *)(puVar16 + 2);
            if (puVar16 != (undefined4 *)0x0) {
              *puVar16 = uVar9;
              puVar16[1] = uVar1;
            }
            puVar17 = *(undefined8 **)(iVar2 + 0x30);
            *(undefined8 **)(iVar2 + 0x34) = puVar15;
          }
          iVar3 = ((int)puVar15 - (int)puVar17 >> 3) + -1;
          iVar13 = iVar3;
          uVar23 = FUN_0c4c1adc(*(undefined4 *)(param_1 + 0x10),0xc4f10e9,0x2cc245e4,0,10,iVar3);
          uVar24 = FUN_0c4c1a64(*(undefined4 *)(param_1 + 0x10),0x2cd10e28);
          uVar25 = FUN_0c4c1bac(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar24 >> 0x20),
                                uVar9,uVar1,(int)uVar24);
          uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
          iVar4 = FUN_0c4c1004(*(undefined4 *)(param_1 + 0x10),uVar9,(int)uVar25,uVar9);
          if (iVar4 == 0) {
            uVar26 = 0x300000000;
            iVar3 = iVar13;
          }
          else {
            uVar26 = FUN_0c4c1adc(*(undefined4 *)(param_1 + 0x10),0xc4f118d,0x2cc24648,0,0xb,iVar3);
          }
          FUN_0c4c16c4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar26 >> 0x20),param_3,
                       param_4,*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4),iVar3,uVar23,uVar26,
                       0x1d00);
          FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,uVar8,uVar10);
          FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),extraout_r1_02,(int)uVar25,uVar9);
          FUN_0c4c1a94(*(undefined4 *)(param_1 + 0x10),(int)uVar22);
          FUN_0c4c1a94(*(undefined4 *)(param_1 + 0x10),(int)uVar24);
        }
      }
      goto LAB_0c4f128e;
    }
LAB_0c4f136c:
    FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar9,(int)uVar20,uVar6);
    FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),extraout_r1,(int)uVar21,uVar7);
    FUN_0c4c051c(auStack_50);
  }
  return;
}


