// FUN_0c24e230 @ 0xc24e230  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c24e230(int param_1,undefined4 ****param_2,undefined4 ****param_3,int param_4,int param_5
                  ,undefined4 ***param_6,int param_7,int param_8,int *param_9)

{
  ushort uVar1;
  bool bVar2;
  undefined4 ***pppuVar3;
  undefined4 *puVar4;
  undefined4 *******pppppppuVar5;
  undefined2 uVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 ***pppuVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 ******ppppppuVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  char *pcVar13;
  int iVar14;
  undefined4 ****ppppuVar15;
  undefined4 ***pppuVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint uVar19;
  byte *pbVar20;
  undefined4 *puVar21;
  undefined1 uVar22;
  byte bVar23;
  int iVar24;
  undefined4 ****ppppuVar25;
  undefined4 ***pppuVar26;
  undefined4 ******ppppppuVar27;
  uint uVar28;
  char cVar29;
  undefined4 ***pppuVar30;
  undefined4 ****ppppuVar31;
  int iVar32;
  undefined4 *******pppppppuVar33;
  int *piVar34;
  undefined4 ****ppppuVar35;
  undefined4 *******pppppppuVar36;
  int iVar37;
  undefined4 *******pppppppuVar38;
  undefined4 ****ppppuVar39;
  undefined4 *******pppppppuVar40;
  undefined4 *******pppppppuVar41;
  uint *puVar42;
  int ***pppiVar43;
  int iVar44;
  undefined *puVar45;
  undefined8 uVar46;
  ulonglong uVar47;
  undefined4 in_stack_000002b0;
  uint uStack_188;
  undefined4 *puStack_184;
  uint uStack_180;
  uint uStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  undefined4 uStack_134;
  undefined4 *******pppppppuStack_130;
  undefined4 *******pppppppuStack_12c;
  undefined4 uStack_128;
  byte *pbStack_124;
  undefined4 *******pppppppuStack_120;
  undefined4 *******pppppppuStack_11c;
  undefined4 *puStack_118;
  undefined *puStack_114;
  undefined4 *******pppppppuStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  int iStack_104;
  undefined4 *******pppppppuStack_100;
  int iStack_f8;
  undefined4 *******pppppppuStack_f4;
  undefined4 *******pppppppuStack_f0;
  undefined4 *******pppppppuStack_ec;
  uint uStack_e8;
  undefined4 *******pppppppuStack_e4;
  undefined4 *******pppppppuStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  uint uStack_d0;
  undefined4 *******pppppppuStack_cc;
  undefined4 *******pppppppuStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 *******pppppppuStack_a4;
  undefined4 *******pppppppuStack_a0;
  uint uStack_9c;
  undefined4 *******pppppppuStack_94;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 ***pppuStack_7c;
  int *piStack_78;
  undefined4 ***pppuStack_74;
  int iStack_70;
  undefined4 ****ppppuStack_6c;
  int ***pppiStack_68;
  undefined *puStack_64;
  undefined4 ***pppuStack_60;
  undefined4 ****ppppuStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 ****ppppuStack_54;
  undefined4 ****ppppuStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined4 ****ppppuStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  int ***pppiStack_30;
  undefined4 ****appppuStack_2c [2];
  
  pppuVar3 = param_6;
  pppiStack_30 = (int ***)0xffffffff;
  iStack_3c = param_7;
  iStack_40 = param_8;
  piStack_38 = param_9;
  pppuVar30 = (undefined4 ***)param_2[0x33][param_4 * 2 + 1];
  iStack_34 = param_1;
  if ((int)param_3 - 0x73U < 3) {
    if (-1 < (int)pppuVar30) {
LAB_0c24e26c:
      do {
        pppuVar9 = param_2[0x1d] + (int)pppuVar30 * 4;
        if (param_3 == (undefined4 ****)param_2[0x1d][(int)pppuVar30 * 4]) goto LAB_0c24e286;
        pppuVar30 = (undefined4 ***)pppuVar9[2];
      } while (-1 < (int)pppuVar30);
      ppppuStack_44 = (undefined4 ****)0x1;
      goto joined_r0x0c24e2de;
    }
    if (pppuVar30 == (undefined4 ***)0xfffffffe) goto LAB_0c24e758;
    ppppuStack_44 = (undefined4 ****)0x1;
LAB_0c24e2e2:
    pppuVar16 = param_2[0x1f];
    if (0 < (int)pppuVar16) {
      pppuVar9 = param_2[0x1d] + (int)pppuVar16 * 4;
      do {
        pppuVar16 = (undefined4 ***)((int)pppuVar16 - 1);
        if ((param_3 == (undefined4 ****)pppuVar9[-4]) && (pppuVar9[-3] == (undefined4 **)0x0))
        goto LAB_0c24e314;
        pppuVar9 = pppuVar9 + -4;
      } while (pppuVar16 != (undefined4 ***)0x0);
    }
    pppuVar9 = param_2[0x22];
    do {
      pppuVar16 = (undefined4 ***)((int)pppuVar9 - 1);
      if ((int)pppuVar9 < 1) goto LAB_0c24e3ee;
      pppuVar9 = pppuVar16;
    } while (param_3 != (undefined4 ****)param_2[0x20][(int)pppuVar16 * 4]);
    pppuVar16 = (undefined4 ***)((uint)pppuVar16 | 0x20000000);
  }
  else {
    if ((int)pppuVar30 < 0) {
      ppppuStack_44 = (undefined4 ****)(uint)(param_3 == (undefined4 ****)0x8);
    }
    else {
      if (param_3 == (undefined4 ****)0x8) goto LAB_0c24e26c;
      do {
        while( true ) {
          ppppuVar15 = (undefined4 ****)param_2[0x1d][(int)pppuVar30 * 4];
          pppuVar9 = param_2[0x1d] + (int)pppuVar30 * 4;
          if (ppppuVar15 == param_3) goto LAB_0c24e286;
          if (ppppuVar15 == (undefined4 ****)0x56) break;
          pppuVar30 = (undefined4 ***)pppuVar9[2];
          if ((int)pppuVar30 < 0) goto LAB_0c24e2d8;
        }
        FUN_0c276e3c(param_6,0x58);
        appppuStack_2c[0] = (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)pppuVar30);
        FUN_0c276d7c(param_6,appppuStack_2c,2);
        ppppuStack_58 = (undefined4 ****)0x1;
        ppppuStack_5c = &pppiStack_30;
        pppuStack_60 = param_6;
        FUN_0c22d258(iStack_34,param_2,param_3,param_5);
        pppuVar30 = (undefined4 ***)pppuVar9[2];
      } while (-1 < (int)pppuVar30);
LAB_0c24e2d8:
      ppppuStack_44 = (undefined4 ****)0x0;
    }
joined_r0x0c24e2de:
    if (pppuVar30 != (undefined4 ***)0xfffffffe) goto LAB_0c24e2e2;
LAB_0c24e3ee:
    if (ppppuStack_44 == (undefined4 ****)0x0) {
LAB_0c24e3f6:
      if ((param_3 == (undefined4 ****)0x4f) && (param_2[0x12] != (undefined4 ***)0x0)) {
        pppuVar16 = param_2[0x26];
        if (-1 < (int)pppuVar16) goto LAB_0c24e314;
        pppuVar9 = param_2[0x1f];
        if ((int)pppuVar9 < 0x10000) {
          pppuVar16 = (undefined4 ***)((int)pppuVar9 + 1);
          if ((int)param_2[0x1e] < (int)pppuVar16) {
            pppuStack_60 = pppuVar16;
            iVar24 = FUN_0c22cbf0(iStack_34,param_2 + 0x1d,0x10,param_2 + 0x1e);
            if (iVar24 != 0) goto LAB_0c24e3fc;
            pppuVar9 = param_2[0x1f];
            pppuVar16 = (undefined4 ***)((int)pppuVar9 + 1);
          }
          param_2[0x1f] = pppuVar16;
          pppuVar16 = param_2[0x1d];
          pppuVar16[(int)pppuVar9 * 4 + 3] = (undefined4 **)0x0;
          pppuVar16[(int)pppuVar9 * 4 + 1] = (undefined4 **)0x0;
          pppuVar16[(int)pppuVar9 * 4 + 2] = (undefined4 **)0x0;
          pppuVar16[(int)pppuVar9 * 4] = (undefined4 **)0x4f;
          pppuVar16[(int)pppuVar9 * 4 + 3] =
               (undefined4 **)((uint)pppuVar16[(int)pppuVar9 * 4 + 3] & 0x8000007f | 0x7fffff80);
          pppuVar16 = (undefined4 ***)((int)param_2[0x1f] - 1);
          if (-1 < (int)pppuVar16) {
            param_2[0x26] = pppuVar16;
            goto LAB_0c24e314;
          }
        }
        else {
          FUN_0c22c384(iStack_34,0x2cbe2560);
        }
      }
LAB_0c24e3fc:
      if (((param_2[0xb] == (undefined4 ***)0x0) || ((undefined4 ****)param_2[0x1c] != param_3)) ||
         ((pppuVar16 = param_2[0x28], (int)pppuVar16 < 0 &&
          (pppuVar16 = (undefined4 ***)FUN_0c22f9e4(iStack_34,param_2,param_3), (int)pppuVar16 < 0))
         )) {
        if ((pppuVar30 == (undefined4 ***)0xfffffffe) || ((int)param_2[0x24] < 0)) {
          if ((-1 < (int)param_2[0x25]) && (ppppuStack_44 == (undefined4 ****)0x0)) {
LAB_0c24eb08:
            FUN_0c276e3c(param_6,0x58);
            appppuStack_2c[0] =
                 (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)param_2[0x25]);
            FUN_0c276d7c(param_6,appppuStack_2c,2);
            pppuStack_60 = param_6;
            ppppuStack_58 = (undefined4 ****)0x0;
            ppppuStack_5c = &pppiStack_30;
            FUN_0c22d258(iStack_34,param_2,param_3,param_5);
          }
        }
        else if (ppppuStack_44 == (undefined4 ****)0x0) {
          FUN_0c276e3c(param_6,0x58);
          appppuStack_2c[0] =
               (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)param_2[0x24]);
          FUN_0c276d7c(param_6,appppuStack_2c,2);
          ppppuStack_5c = &pppiStack_30;
          ppppuStack_58 = ppppuStack_44;
          pppuStack_60 = param_6;
          FUN_0c22d258(iStack_34,param_2,param_3,param_5);
          if (-1 < (int)param_2[0x25]) goto LAB_0c24eb08;
        }
        ppppuVar15 = ppppuStack_44;
        iStack_48 = param_5;
        ppppuVar25 = param_2;
        do {
          ppppuVar35 = (undefined4 ****)ppppuVar25[1];
          iVar24 = iStack_48;
          if (ppppuVar35 == (undefined4 ****)0x0) break;
          pppuVar30 = (undefined4 ***)ppppuVar35[0x33][(int)ppppuVar25[3] * 2 + 1];
          if (-1 < (int)pppuVar30) {
            if (ppppuVar15 == (undefined4 ****)0x0) {
              do {
                ppppuVar25 = (undefined4 ****)ppppuVar35[0x1d][(int)pppuVar30 * 4];
                ppppuVar39 = (undefined4 ****)(ppppuVar35[0x1d] + (int)pppuVar30 * 4);
                if (ppppuVar25 == param_3) goto LAB_0c24e468;
                if (ppppuVar25 == (undefined4 ****)0x56) {
                  *(byte *)(ppppuVar39 + 3) = *(byte *)(ppppuVar39 + 3) | 4;
                  ppppuStack_54 = (undefined4 ****)0x0;
                  ppppuStack_50 = (undefined4 ****)0x0;
                  ppppuStack_58 = (undefined4 ****)0x0;
                  pppuStack_60 = pppuVar30;
                  ppppuStack_5c = ppppuVar25;
                  iVar24 = FUN_0c22f7c4(iStack_34,param_2,ppppuVar35);
                  if (-1 < iVar24) {
                    FUN_0c276e3c(param_6,0x5e);
                    appppuStack_2c[0] =
                         (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)iVar24);
                    FUN_0c276d7c(param_6,appppuStack_2c,2);
                    ppppuStack_58 = (undefined4 ****)0x1;
                    ppppuStack_5c = &pppiStack_30;
                    pppuStack_60 = param_6;
                    FUN_0c22d258(iStack_34,param_2,param_3,iStack_48);
                  }
                }
                pppuVar30 = ppppuVar39[2];
              } while (-1 < (int)pppuVar30);
              iVar24 = iStack_48;
              iVar14 = iStack_34;
              if (pppuVar30 == (undefined4 ***)0xfffffffe) goto joined_r0x0c24e968;
            }
            else {
              do {
                ppppuVar39 = (undefined4 ****)(ppppuVar35[0x1d] + (int)pppuVar30 * 4);
                if (param_3 == (undefined4 ****)ppppuVar35[0x1d][(int)pppuVar30 * 4])
                goto LAB_0c24e468;
                pppuVar30 = ppppuVar39[2];
              } while (-1 < (int)pppuVar30);
              if (pppuVar30 == (undefined4 ***)0xfffffffe) goto LAB_0c24e7d6;
            }
LAB_0c24e892:
            pppuVar16 = ppppuVar35[0x1f];
            pppuVar9 = (undefined4 ***)((int)pppuVar16 - 1);
            iVar24 = iStack_48;
            if (0 < (int)pppuVar16) {
              pppuVar16 = ppppuVar35[0x1d] + (int)pppuVar16 * 4;
              do {
                if ((param_3 == (undefined4 ****)pppuVar16[-4]) &&
                   (pppuVar16[-3] == (undefined4 **)0x0)) goto LAB_0c24e8c8;
                pppuVar9 = (undefined4 ***)((int)pppuVar9 - 1);
                pppuVar16 = pppuVar16 + -4;
              } while (pppuVar9 != (undefined4 ***)0xffffffff);
            }
            pppuVar9 = ppppuVar35[0x22];
            while (pppuVar16 = (undefined4 ***)((int)pppuVar9 - 1), 0 < (int)pppuVar9) {
              pppuVar26 = ppppuVar35[0x20];
              pppuVar9 = pppuVar16;
              if (param_3 == (undefined4 ****)pppuVar26[(int)pppuVar16 * 4]) {
                pppuVar30 = (undefined4 ***)((uint)pppuVar16 | 0x20000000);
                iVar14 = (int)pppuVar16 * 0x10;
                ppppuVar39 = param_2;
                goto LAB_0c24e9f4;
              }
            }
            iVar14 = iStack_34;
            if (ppppuVar15 == (undefined4 ****)0x0) goto joined_r0x0c24e968;
LAB_0c24e7d6:
            pppuVar9 = (undefined4 ***)FUN_0c24e02c(iStack_34,ppppuVar35,param_3);
            iVar24 = iStack_48;
            iVar14 = iStack_34;
            if ((int)pppuVar9 < 0) goto joined_r0x0c24e968;
LAB_0c24e8c8:
            pppuVar30 = pppuVar9;
            uVar17 = (uint)pppuVar30 & 0x20000000;
            iVar14 = (int)pppuVar30 << 4;
            ppppuVar39 = param_2;
            goto LAB_0c24e488;
          }
          if (pppuVar30 != (undefined4 ***)0xfffffffe) goto LAB_0c24e892;
          iVar14 = iStack_34;
          if (ppppuVar15 != (undefined4 ****)0x0) goto LAB_0c24e7d6;
joined_r0x0c24e968:
          ppppuVar25 = ppppuVar35;
          iStack_48 = iVar24;
          iStack_34 = iVar14;
          if ((param_3 == (undefined4 ****)0x4f) && (ppppuVar35[0x12] != (undefined4 ***)0x0)) {
            pppuVar9 = ppppuVar35[0x26];
            if (-1 < (int)ppppuVar35[0x26]) goto LAB_0c24e8c8;
            pppuVar30 = ppppuVar35[0x1f];
            if (0xffff < (int)pppuVar30) {
              FUN_0c22c384(iVar14,0x2cbe2560);
              break;
            }
            if ((int)ppppuVar35[0x1e] < (int)((int)pppuVar30 + 1U)) {
              pppuStack_60 = (undefined4 ***)((int)pppuVar30 + 1U);
              iVar14 = FUN_0c22cbf0(iVar14,ppppuVar35 + 0x1d,0x10,ppppuVar35 + 0x1e);
              if (iVar14 != 0) break;
              pppuVar30 = ppppuVar35[0x1f];
            }
            pppuVar9 = ppppuVar35[0x1d];
            ppppuVar35[0x1f] = (undefined4 ***)((int)pppuVar30 + 1);
            pppuVar9[(int)pppuVar30 * 4 + 3] = (undefined4 **)0x0;
            pppuVar9[(int)pppuVar30 * 4 + 1] = (undefined4 **)0x0;
            pppuVar9[(int)pppuVar30 * 4 + 2] = (undefined4 **)0x0;
            pppuVar9[(int)pppuVar30 * 4] = (undefined4 **)0x4f;
            pppuVar9[(int)pppuVar30 * 4 + 3] =
                 (undefined4 **)((uint)pppuVar9[(int)pppuVar30 * 4 + 3] & 0x8000007f | 0x7fffff80);
            pppuVar30 = (undefined4 ***)((int)ppppuVar35[0x1f] - 1);
            if (-1 < (int)pppuVar30) {
              ppppuVar35[0x26] = pppuVar30;
              uVar17 = (uint)pppuVar30 & 0x20000000;
              iVar14 = (int)pppuVar30 * 0x10;
              ppppuVar39 = param_2;
              goto LAB_0c24e488;
            }
            break;
          }
          if ((ppppuVar35[0xb] != (undefined4 ***)0x0) &&
             ((undefined4 ****)ppppuVar35[0x1c] == param_3)) {
            pppuVar9 = ppppuVar35[0x28];
            if ((-1 < (int)ppppuVar35[0x28]) ||
               (pppuVar9 = (undefined4 ***)FUN_0c22f9e4(iVar14,ppppuVar35,param_3),
               -1 < (int)pppuVar9)) goto LAB_0c24e8c8;
            break;
          }
          if ((pppuVar30 == (undefined4 ***)0xfffffffe) ||
             (pppuVar30 = ppppuVar35[0x24], (int)pppuVar30 < 0)) {
            pppuVar30 = ppppuVar35[0x25];
            if ((-1 < (int)pppuVar30) && (ppppuVar15 == (undefined4 ****)0x0)) {
LAB_0c24e8e4:
              pppuVar9 = ppppuVar35[0x1d];
              *(byte *)(pppuVar9 + (int)pppuVar30 * 4 + 3) =
                   *(byte *)(pppuVar9 + (int)pppuVar30 * 4 + 3) | 4;
              ppppuStack_54 = (undefined4 ****)0x0;
              ppppuStack_50 = (undefined4 ****)0x0;
              ppppuStack_58 = (undefined4 ****)0x0;
              ppppuStack_5c = (undefined4 ****)pppuVar9[(int)pppuVar30 * 4];
              pppuStack_60 = ppppuVar35[0x25];
              uVar6 = FUN_0c22f7c4(iStack_34,param_2,ppppuVar35,0);
              FUN_0c276e3c(param_6,0x5e);
              appppuStack_2c[0] = (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,uVar6);
              FUN_0c276d7c(param_6,appppuStack_2c,2);
              ppppuStack_58 = (undefined4 ****)0x0;
              pppuStack_60 = param_6;
              ppppuStack_5c = &pppiStack_30;
              FUN_0c22d258(iStack_34,param_2,param_3,iStack_48);
            }
          }
          else if (ppppuVar15 == (undefined4 ****)0x0) {
            pppuVar9 = ppppuVar35[0x1d];
            *(byte *)(pppuVar9 + (int)pppuVar30 * 4 + 3) =
                 *(byte *)(pppuVar9 + (int)pppuVar30 * 4 + 3) | 4;
            ppppuStack_54 = ppppuVar15;
            ppppuStack_50 = ppppuVar15;
            ppppuStack_58 = ppppuVar15;
            ppppuStack_5c = (undefined4 ****)pppuVar9[(int)pppuVar30 * 4];
            pppuStack_60 = ppppuVar35[0x24];
            uVar6 = FUN_0c22f7c4(iVar14,param_2,ppppuVar35,0);
            FUN_0c276e3c(param_6,0x5e);
            appppuStack_2c[0] = (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,uVar6);
            FUN_0c276d7c(param_6,appppuStack_2c,2);
            ppppuStack_58 = ppppuVar15;
            pppuStack_60 = param_6;
            ppppuStack_5c = &pppiStack_30;
            FUN_0c22d258(iVar14,param_2,param_3,iStack_48);
            pppuVar30 = ppppuVar35[0x25];
            if (-1 < (int)pppuVar30) goto LAB_0c24e8e4;
          }
          iVar24 = iStack_48;
        } while (ppppuVar35[8] == (undefined4 ***)0x0);
        ppppuVar39 = param_2;
        if ((ppppuVar25[8] != (undefined4 ***)0x0) &&
           (ppppuVar35 = (undefined4 ****)ppppuVar25[0x50], 0 < (int)ppppuVar35)) {
          if (ppppuStack_44 != (undefined4 ****)0x0) {
            ppppuVar15 = (undefined4 ****)0x0;
LAB_0c24e848:
            pppuVar30 = ppppuVar25[0x52] + (int)ppppuVar15 * 2;
            if (param_3 != (undefined4 ****)pppuVar30[1]) goto LAB_0c24e840;
            if (param_2 != ppppuVar25) {
LAB_0c24e85a:
              ppppuStack_44 = ppppuVar15;
              uStack_4c = (uint)(*(byte *)pppuVar30 >> 4);
              ppppuStack_50 = (undefined4 ****)(((uint)*(byte *)pppuVar30 << 0x1c) >> 0x1f);
              ppppuStack_54 = (undefined4 ****)(((uint)*(byte *)pppuVar30 << 0x1d) >> 0x1f);
              ppppuStack_5c = ppppuStack_44;
              pppuStack_60 = (undefined4 ***)(((uint)*(byte *)pppuVar30 << 0x1e) >> 0x1f);
              ppppuStack_58 = param_3;
              ppppuVar15 = (undefined4 ****)FUN_0c22f6bc(iStack_34,param_2,ppppuVar25,0);
            }
LAB_0c24e4d0:
            ppppuStack_44 = ppppuVar15;
            pppiVar43 = pppiStack_30;
            if (iVar24 == 0xb7) {
              if ((int)((uint)*(byte *)(param_2[0x52] + (int)ppppuStack_44 * 2) << 0x1d) < 0) {
LAB_0c24ee84:
                FUN_0c276e3c(param_6,0x30);
                if (0xd3 < (int)param_3) {
                  FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),param_3);
                }
                appppuStack_2c[0] = param_3;
                FUN_0c276d7c(param_6,appppuStack_2c,4);
                FUN_0c276e3c(param_6,0);
                goto LAB_0c24e36e;
              }
              if ((int)((uint)*(byte *)(param_2[0x52] + (int)ppppuStack_44 * 2) << 0x1c) < 0) {
                FUN_0c276e3c(param_6,0x66);
              }
              else {
LAB_0c24ecf0:
                FUN_0c276e3c(param_6,0x5f);
              }
              goto LAB_0c24ecf8;
            }
            if (iVar24 == 0xb9) {
              uVar17 = (uint)*(byte *)(param_2[0x52] + (int)ppppuStack_44 * 2);
              if ((int)(uVar17 << 0x1d) < 0) goto LAB_0c24ee84;
code_r0x0c24e4f4:
              if ((uVar17 & 0xf0) != 0x40) {
                if ((pppiStack_30 != (int ***)0xffffffff) ||
                   (*(char *)(iStack_3c + *(int *)(iStack_40 + 4) + 1) != '=')) {
LAB_0c24e514:
                  FUN_0c276e3c(param_6,0x7a);
                  if (0xd3 < (int)param_3) {
                    FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),param_3);
                  }
                  appppuStack_2c[0] = param_3;
                  FUN_0c276d7c(param_6,appppuStack_2c,4);
                  appppuStack_2c[0] =
                       (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)ppppuStack_44);
                  FUN_0c276d7c(param_6,appppuStack_2c,2);
                  goto LAB_0c24e36e;
                }
                uVar19 = (uint)*(byte *)(iStack_3c + *(int *)(iStack_40 + 4));
                if (uVar19 < 0x1e) {
                  if ((uVar19 < 0x16) || (-1 < (int)((0x22400000U >> uVar19) << 0x1f)))
                  goto LAB_0c24e514;
                }
                else if (uVar19 != 0xb1) goto LAB_0c24e514;
                if ((uVar17 & 8) == 0) {
                  cVar29 = '^';
                }
                else {
                  cVar29 = 'e';
                }
                param_6._0_2_ = SUB42(ppppuStack_44,0);
                goto FUN_0c211134;
              }
              FUN_0c276e3c(param_6,0xb);
              FUN_0c276e3c(param_6,0x5e);
              appppuStack_2c[0] =
                   (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)ppppuStack_44);
              goto LAB_0c24ec46;
            }
            switch(iVar24) {
            case 0xb5:
            case 0xb6:
            case 0xb7:
            case 0xbb:
              pppuVar30 = param_2[0x52];
              if (iVar24 == 0xbb) {
                if ((-1 < (int)((uint)*(byte *)(pppuVar30 + (int)ppppuStack_44 * 2) << 0x1c)) ||
                   (param_3 != (undefined4 ****)0x8)) goto LAB_0c24ecf0;
                FUN_0c276e3c(param_6,0x67);
                goto LAB_0c24ecf8;
              }
              break;
            case 0xb8:
              FUN_0c276e3c(param_6,9);
              goto LAB_0c24e36e;
            case 0xb9:
              uVar17 = (uint)*(byte *)(param_2[0x52] + (int)ppppuStack_44 * 2);
              goto code_r0x0c24e4f4;
            case 0xba:
              FUN_0c276e3c(param_6,6);
              pppuVar30 = param_2[0x52];
              break;
            default:
              goto LAB_0c24e36e;
            }
            if ((int)((uint)*(byte *)(pppuVar30 + (int)ppppuStack_44 * 2) << 0x1c) < 0) {
              FUN_0c276e3c(param_6,0x65);
            }
            else {
              FUN_0c276e3c(param_6,0x5e);
            }
LAB_0c24ecf8:
            appppuStack_2c[0] =
                 (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)ppppuStack_44);
            FUN_0c276d7c(param_6,appppuStack_2c,2);
            goto LAB_0c24e36e;
          }
          if (param_2 == ppppuVar25) {
            pppuVar30 = param_2[0x52];
            ppppuVar15 = ppppuStack_44;
            do {
              ppppuVar39 = (undefined4 ****)pppuVar30[(int)ppppuVar15 * 2 + 1];
              while( true ) {
                if (param_3 == ppppuVar39) goto LAB_0c24e4d0;
                if ((undefined4 ****)0x2 < ppppuVar39 + -0x15) break;
                FUN_0c276e3c(param_6,0x5e);
                appppuStack_2c[0] =
                     (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)ppppuVar15);
                FUN_0c276d7c(param_6,appppuStack_2c,2);
                ppppuStack_58 = (undefined4 ****)(uint)(ppppuVar39 == (undefined4 ****)0x56);
                ppppuStack_5c = &pppiStack_30;
                pppuStack_60 = param_6;
                FUN_0c22d258(iStack_34,param_2,param_3,iVar24);
                ppppuVar35 = (undefined4 ****)ppppuVar25[0x50];
                ppppuVar15 = (undefined4 ****)((int)ppppuVar15 + 1);
                if ((int)ppppuVar35 <= (int)ppppuVar15) goto LAB_0c24eb78;
                pppuVar30 = ppppuVar25[0x52];
                ppppuVar39 = (undefined4 ****)pppuVar30[(int)ppppuVar15 * 2 + 1];
              }
              ppppuVar15 = (undefined4 ****)((int)ppppuVar15 + 1);
            } while ((int)ppppuVar15 < (int)ppppuVar35);
          }
          else {
            pppuVar9 = ppppuVar25[0x52];
            ppppuVar15 = (undefined4 ****)0x0;
            do {
              pppuVar30 = pppuVar9 + (int)ppppuVar15 * 2;
              ppppuVar31 = (undefined4 ****)pppuVar30[1];
              while( true ) {
                if (ppppuVar31 == param_3) goto LAB_0c24e85a;
                ppppuVar39 = param_3;
                if ((undefined4 ****)0x2 < ppppuVar31 + -0x15) break;
                ppppuStack_54 = (undefined4 ****)0x0;
                ppppuStack_50 = (undefined4 ****)0x0;
                uStack_4c = 0;
                pppuStack_60 = (undefined4 ***)(((uint)*(byte *)pppuVar30 << 0x1e) >> 0x1f);
                ppppuStack_5c = ppppuVar15;
                ppppuStack_58 = ppppuVar31;
                ppppuStack_44 = (undefined4 ****)FUN_0c22f6bc(iStack_34,param_2,ppppuVar25,0);
                FUN_0c276e3c(param_6,0x5e);
                appppuStack_2c[0] =
                     (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)ppppuStack_44);
                FUN_0c276d7c(param_6,appppuStack_2c,2);
                ppppuStack_5c = &pppiStack_30;
                pppuStack_60 = param_6;
                ppppuStack_58 = (undefined4 ****)(uint)(ppppuVar31 == (undefined4 ****)0x56);
                FUN_0c22d258(iStack_34,param_2,param_3,iVar24);
                ppppuVar35 = (undefined4 ****)ppppuVar25[0x50];
                ppppuVar15 = (undefined4 ****)((int)ppppuVar15 + 1);
                if ((int)ppppuVar35 <= (int)ppppuVar15) goto LAB_0c24eb78;
                pppuVar9 = ppppuVar25[0x52];
                pppuVar30 = pppuVar9 + (int)ppppuVar15 * 2;
                ppppuVar31 = (undefined4 ****)pppuVar30[1];
              }
              ppppuVar15 = (undefined4 ****)((int)ppppuVar15 + 1);
            } while ((int)ppppuVar15 < (int)ppppuVar35);
          }
        }
LAB_0c24eb78:
        pppiVar43 = pppiStack_30;
        switch(iVar24) {
        case 0xb5:
        case 0xb6:
        case 0xb7:
          FUN_0c276e3c(param_6,iVar24 - 0x7eU & 0xff);
          break;
        case 0xb8:
          FUN_0c276e3c(param_6,0x99);
          break;
        case 0xb9:
          if ((pppiStack_30 == (int ***)0xffffffff) &&
             (*(char *)(iStack_3c + *(int *)(iStack_40 + 4) + 1) == '=')) {
            uVar17 = (uint)*(byte *)(iStack_3c + *(int *)(iStack_40 + 4));
            if (uVar17 < 0x1e) {
              if ((0x15 < uVar17) && ((int)((0x22400000U >> uVar17) << 0x1f) < 0)) {
code_r0x0c24ef78:
                bVar23 = *(byte *)((int)param_2 + 0x6e);
                if ((bVar23 & 1) != 0) {
                  FUN_0c276e3c(param_6,0x36);
                  if (0xd3 < (int)param_3) {
                    FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),param_3);
                  }
                  appppuStack_2c[0] = param_3;
                  FUN_0c276d7c(param_6,appppuStack_2c,4);
                }
                if (*(char *)(iStack_3c + (int)piStack_38) == '<') goto code_r0x0c24f0e0;
                while( true ) {
                  param_6 = *(undefined4 ****)(iStack_40 + 4);
                  pppuVar30 = (undefined4 ***)((int)param_6 - 5);
                  puVar18 = (undefined1 *)(iStack_3c + (int)pppuVar30);
                  if (*(char *)(iStack_3c + (int)pppuVar30) == -0x4c) break;
                  FUN_0ca3dfe4(0x2cbe1774,0x7466,0);
code_r0x0c24f0e0:
                  FUN_0c276e3c(param_6,0x38);
                  if (0xd3 < (int)param_3) {
                    FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),param_3);
                  }
                  appppuStack_2c[0] = param_3;
                  FUN_0c276d7c(param_6,appppuStack_2c,4);
                  piStack_38 = (int *)((int)piStack_38 + 1);
                }
                cVar29 = *(char *)(iStack_3c + (int)param_6);
                if ((bVar23 & 1) == 0) {
                  if (cVar29 == '\x16') {
                    pppuVar30 = param_6 + -1;
                    *puVar18 = 0x11;
                  }
                  *(undefined1 *)(iStack_3c + (int)pppuVar30) = 0x39;
                }
                else {
                  if (cVar29 != -0x4f) {
                    if (cVar29 == '\x19') {
                      uVar22 = 0x18;
                    }
                    else if (cVar29 == '\x1d') {
                      uVar22 = 0x1b;
                    }
                    else {
                      if (cVar29 != '\x16') {
                        puVar45 = &UNK_0c24f147;
                        uVar46 = FUN_0ca47fd4();
                        puVar21 = (undefined4 *)((ulonglong)uVar46 >> 0x20);
                        iStack_dc = (int)uVar46;
                        iStack_84 = (int)pppuVar30 >> 0x1d;
                        pppiStack_68 = pppiVar43;
                        uStack_80 = 0x60;
                        iStack_d8 = puVar21[0x40];
                        iStack_d4 = puVar21[0x41];
                        iStack_ac = iStack_d8;
                        iStack_a8 = iStack_d4;
                        pppuStack_7c = pppuVar30;
                        piStack_78 = &iStack_48;
                        pppuStack_74 = param_6;
                        iStack_70 = (int)param_6 + 2U;
                        ppppuStack_6c = ppppuVar39;
                        puStack_64 = puVar45;
                        FUN_0c276d18(&uStack_c4,*(undefined4 *)(iStack_dc + 0x10),0xc20f5f5);
                        iVar24 = iStack_dc;
                        iVar14 = puVar21[0x3d];
                        if (0 < iVar14) {
                          iVar44 = 0;
                          do {
                            iVar37 = puVar21[0x3f];
                            iVar32 = iVar37 + iVar44 * 0x10;
                            if (0 < (int)puVar21[0x50]) {
                              iVar11 = 0;
                              pbVar20 = (byte *)puVar21[0x52];
                              do {
                                if (*(int *)(pbVar20 + 4) == *(int *)(iVar32 + 0xc)) {
                                  if ((puVar21[9] == 2) && ((int)((uint)*pbVar20 << 0x1c) < 0)) {
                                    FUN_0c276e3c(&uStack_c4,0x30);
                                    pppppppuStack_c8 = *(undefined4 ********)(iVar32 + 0xc);
                                    if (0xd3 < (int)pppppppuStack_c8) {
                                      piVar34 = *(int **)(*(int *)(*(int *)(iVar24 + 0x10) + 0x38) +
                                                         (int)pppppppuStack_c8 * 4);
                                      *piVar34 = *piVar34 + 1;
                                    }
                                    FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                    FUN_0c276e3c(&uStack_c4,1);
                                    iVar14 = puVar21[0x3d];
                                  }
                                  goto code_r0x0c24f1ce;
                                }
                                if (*(int *)(pbVar20 + 4) - 0x54U < 2) goto code_r0x0c24f1ce;
                                iVar11 = iVar11 + 1;
                                pbVar20 = pbVar20 + 8;
                              } while (iVar11 != puVar21[0x50]);
                            }
                            FUN_0c276e3c(&uStack_c4,0x3f);
                            pppppppuStack_c8 = *(undefined4 ********)(iVar32 + 0xc);
                            if (0xd3 < (int)pppppppuStack_c8) {
                              piVar34 = *(int **)(*(int *)(*(int *)(iVar24 + 0x10) + 0x38) +
                                                 (int)pppppppuStack_c8 * 4);
                              *piVar34 = *piVar34 + 1;
                            }
                            FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                            uVar17 = (((uint)*(byte *)(iVar32 + 4) << 0x1e) >> 0x1f) << 7;
                            if (-1 < *(int *)(iVar37 + iVar44 * 0x10)) {
                              uVar17 = uVar17 | 0x40;
                            }
                            FUN_0c276e3c(&uStack_c4,uVar17);
                            iVar14 = puVar21[0x3d];
code_r0x0c24f1ce:
                            iVar44 = iVar44 + 1;
                          } while (iVar44 < iVar14);
                        }
                        pppppppuStack_e0 = (undefined4 *******)puVar21[0x5c];
                        if (0 < iStack_d4) {
                          pppppppuVar38 = (undefined4 *******)0x0;
                          do {
                            pppppppuVar36 =
                                 (undefined4 *******)(uint)*(byte *)(iStack_d8 + (int)pppppppuVar38)
                            ;
                            pbVar20 = (byte *)(iStack_d8 + (int)pppppppuVar38);
                            pppppppuVar40 =
                                 (undefined4 *******)
                                 (uint)*(byte *)((int)pppppppuVar36 * 4 + 0x2cd89ff0);
                            pppppppuVar33 =
                                 (undefined4 *******)((int)pppppppuVar40 + (int)pppppppuVar38);
                            if ((undefined4 *******)0xc0 < pppppppuVar36) {
code_r0x0c24f324:
                              FUN_0c276d7c(&uStack_c4,pbVar20,pppppppuVar40);
                              pppppppuVar5 = pppppppuStack_e0;
                              goto code_r0x0c24f330;
                            }
                            pppppppuVar41 = pppppppuVar40;
                            if (pppppppuVar36 < (undefined4 *******)0x4d) {
                              if (pppppppuVar36 < (undefined4 *******)0x33) {
                                if ((undefined4 *******)0x22 < pppppppuVar36) {
                                  if ((1 << ((int)pppppppuVar36 - 0x23U & 0xff) & 0x3065U) != 0)
                                  goto code_r0x0c24f3e6;
                                  if (pppppppuVar36 == (undefined4 *******)0x32) {
                                    uVar1 = *(ushort *)(pbVar20 + 1);
                                    iVar24 = *(int *)(puVar21[0x33] + (uint)uVar1 * 8 + 4);
                                    while (-1 < iVar24) {
                                      iVar14 = puVar21[0x1d] + iVar24 * 0x10;
                                      iVar24 = *(int *)(iVar14 + 8);
                                      *(byte *)(iVar14 + 0xc) = *(byte *)(iVar14 + 0xc) | 4;
                                    }
                                    FUN_0c276e3c(&uStack_c4,0x32);
                                    pppppppuStack_c8 =
                                         (undefined4 *******)
                                         CONCAT22(pppppppuStack_c8._2_2_,
                                                  (short)*(undefined4 *)
                                                          (puVar21[0x33] + (uint)uVar1 * 8 + 4) + 1)
                                    ;
                                    FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                    pppppppuVar5 = pppppppuStack_e0;
                                  }
                                  else {
                                    if (pppppppuVar36 != (undefined4 *******)0x31)
                                    goto code_r0x0c24f324;
                                    uVar1 = *(ushort *)(pbVar20 + 3);
                                    uVar6 = *(undefined2 *)(pbVar20 + 1);
                                    for (iVar24 = *(int *)(puVar21[0x33] + (uint)uVar1 * 8 + 4);
                                        -1 < iVar24; iVar24 = *(int *)(iVar24 + 8)) {
                                      iVar24 = puVar21[0x1d] + iVar24 * 0x10;
                                      *(byte *)(iVar24 + 0xc) = *(byte *)(iVar24 + 0xc) | 4;
                                    }
                                    FUN_0c276e3c(&uStack_c4,0x31);
                                    pppppppuStack_c8._0_2_ = uVar6;
                                    FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                    pppppppuStack_c8 =
                                         (undefined4 *******)
                                         CONCAT22(pppppppuStack_c8._2_2_,
                                                  (short)*(undefined4 *)
                                                          (puVar21[0x33] + (uint)uVar1 * 8 + 4) + 1)
                                    ;
                                    FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                    pppppppuVar5 = pppppppuStack_e0;
                                  }
                                  goto code_r0x0c24f330;
                                }
                                if (pppppppuVar36 == (undefined4 *******)0x11) {
                                  pppppppuStack_110 = (undefined4 *******)0xffffffff;
                                  iVar24 = FUN_0c2103e0(&iStack_ac,pppppppuVar33,0x6a69,0xe);
                                  uVar17 = uStack_9c;
                                  pppppppuVar38 = pppppppuStack_a4;
                                  if (iVar24 != 0) {
                                    pppppppuStack_e4 = pppppppuStack_94;
                                    if (((int)pppppppuStack_94 < 0) ||
                                       ((int)puVar21[0x4b] <= (int)pppppppuStack_94)) {
                                      FUN_0ca3dfe4(0x2cbe1774,0x7abb,0);
                                      goto code_r0x0c25000c;
                                    }
                                    pppppppuStack_f0 = pppppppuStack_a0;
                                    uStack_e8 = uStack_9c;
                                    pppppppuStack_ec = pppppppuVar33;
                                    do {
                                      iVar24 = 0x14;
                                      pppppppuVar33 = pppppppuStack_94;
                                      do {
                                        for (iVar14 = *(int *)(puVar21[0x49] +
                                                               (int)pppppppuVar33 * 0x14 + 4);
                                            (cVar29 = *(char *)(puVar21[0x40] + iVar14),
                                            cVar29 == -0x4c || (cVar29 == -0x40));
                                            iVar14 = iVar14 + 5) {
                                        }
                                        if (cVar29 != 'k') break;
                                        iVar24 = iVar24 + -1;
                                        pppppppuVar33 =
                                             *(undefined4 ********)(puVar21[0x40] + iVar14 + 1);
                                      } while (iVar24 != 0);
                                      pppppppuStack_110 = (undefined4 *******)0xe;
                                      puStack_10c = (undefined4 *)0xffffffff;
                                      iVar24 = FUN_0c2103e0(&iStack_ac,iVar14,0x11,uVar17);
                                      uVar19 = uStack_e8;
                                      pppppppuVar33 = pppppppuStack_ec;
                                    } while (iVar24 != 0);
                                    iVar24 = FUN_0c2103e0(&iStack_ac,iVar14,uStack_e8,0xffffffff);
                                    pppppppuVar36 = pppppppuStack_94;
                                    if (iVar24 != 0) {
                                      puVar21[0x54] = puVar21[0x54] + 1;
                                      if ((int)pppppppuStack_e4 < (int)puVar21[0x4b]) {
                                        iVar24 = *(int *)(puVar21[0x49] +
                                                         (int)pppppppuStack_e4 * 0x14) + -1;
                                        *(int *)(puVar21[0x49] + (int)pppppppuStack_e4 * 0x14) =
                                             iVar24;
                                        if (-1 < iVar24) {
                                          pppppppuVar33 = pppppppuStack_94;
                                          if (((int)pppppppuStack_94 < 0) ||
                                             ((int)puVar21[0x4b] <= (int)pppppppuStack_94))
                                          goto code_r0x0c250034;
                                          iVar24 = *(int *)(puVar21[0x49] +
                                                           (int)pppppppuStack_94 * 0x14) + 1;
                                          *(int *)(puVar21[0x49] + (int)pppppppuStack_94 * 0x14) =
                                               iVar24;
                                          if (-1 < iVar24) {
                                            FUN_0c276e3c(&uStack_c4,uVar19 & 0xff);
                                            pppppppuStack_c8 = pppppppuVar36;
                                            FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                            pppppppuVar33 = pppppppuStack_f0;
                                            pppppppuVar36 = pppppppuStack_e0;
                                            if (pppppppuStack_f0 != (undefined4 *******)0xffffffff)
                                            {
                                              if (pppppppuStack_f0 != pppppppuStack_e0) {
                                                puVar21[0x57] = puVar21[0x57] + 1;
                                                FUN_0c276e3c(&uStack_c4,0xc0);
                                                pppppppuStack_c8 = pppppppuVar33;
                                                FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                              }
                                              pppppppuStack_e0 = pppppppuStack_f0;
                                              pppppppuVar36 = pppppppuStack_e0;
                                            }
                                            goto code_r0x0c24f332;
                                          }
                                        }
code_r0x0c250106:
                                        FUN_0ca3dfe4(0x2cbe1774,0x5550,0);
                                        goto code_r0x0c250112;
                                      }
code_r0x0c250034:
                                      FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
                                      goto code_r0x0c250040;
                                    }
                                  }
                                }
                                else if (pppppppuVar36 == (undefined4 *******)0x16) {
                                  pppppppuStack_110 = (undefined4 *******)0xffffffff;
                                  iVar24 = FUN_0c2103e0(&iStack_ac,pppppppuVar33,0x3d49,0xe);
                                  if (iVar24 != 0) {
                                    FUN_0c276e3c(&uStack_c4,uStack_9c & 0xff);
                                    pppppppuVar33 = pppppppuStack_a0;
                                    pppppppuVar38 = pppppppuStack_a4;
                                    pppppppuVar36 = pppppppuStack_e0;
                                    if ((pppppppuStack_a0 != (undefined4 *******)0xffffffff) &&
                                       (pppppppuVar36 = pppppppuStack_a0,
                                       pppppppuStack_a0 != pppppppuStack_e0)) {
                                      puVar21[0x57] = puVar21[0x57] + 1;
                                      FUN_0c276e3c(&uStack_c4,0xc0);
                                      pppppppuStack_c8 = pppppppuVar33;
                                      FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                      pppppppuStack_e0 = pppppppuVar33;
                                      pppppppuVar36 = pppppppuStack_e0;
                                    }
                                    goto code_r0x0c24f332;
                                  }
                                }
                              }
                              goto code_r0x0c24f324;
                            }
                            pppppppuVar5 = pppppppuStack_e0;
                            switch(pppppppuVar36) {
                            case (undefined4 *******)0x4d:
                              if (*(int *)(pbVar20 + 1) != 0) {
                                FUN_0c276d7c(&uStack_c4,pbVar20,pppppppuVar40);
                                pppppppuVar5 = pppppppuStack_e0;
                              }
                              break;
                            default:
                              goto code_r0x0c24f324;
                            case (undefined4 *******)0x69:
                            case (undefined4 *******)0x6a:
                            case (undefined4 *******)0x6c:
                              puVar21[0x54] = puVar21[0x54] + 1;
                              FUN_0c276d7c(&uStack_c4,pbVar20,pppppppuVar40);
                              pppppppuVar5 = pppppppuStack_e0;
                              break;
                            case (undefined4 *******)0x6b:
                              puVar21[0x54] = puVar21[0x54] + 1;
                            case (undefined4 *******)0x6e:
code_r0x0c24f3e6:
                              pppppppuStack_cc = (undefined4 *******)0xffffffff;
                              FUN_0c276d7c(&uStack_c4,pbVar20,pppppppuVar40);
                              if ((int)pppppppuVar33 < iStack_d4) {
                                pppppppuStack_110 = &pppppppuStack_cc;
                                pppppppuVar33 =
                                     (undefined4 *******)
                                     FUN_0c211df0(puVar21,iStack_d8,iStack_d4,pppppppuVar33);
                              }
                              else {
                                pppppppuStack_cc = (undefined4 *******)((int)pppppppuStack_e0 + 1);
                              }
                              pppppppuVar38 = pppppppuStack_cc;
                              if (iStack_d4 < (int)pppppppuVar33) goto code_r0x0c24f40e;
                              pppppppuVar5 = pppppppuStack_e0;
                              if ((-1 < (int)pppppppuStack_cc) &&
                                 (pppppppuVar5 = pppppppuStack_cc,
                                 pppppppuStack_cc != pppppppuStack_e0)) {
                                puVar21[0x57] = puVar21[0x57] + 1;
                                FUN_0c276e3c(&uStack_c4,0xc0);
                                pppppppuStack_c8 = pppppppuVar38;
                                FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                pppppppuStack_e0 = pppppppuVar38;
                                pppppppuVar5 = pppppppuStack_e0;
                              }
                              break;
                            case (undefined4 *******)0x6d:
                              puVar21[0x54] = puVar21[0x54] + 1;
                              iVar24 = *(int *)(pbVar20 + 1);
                              if ((iVar24 < 0) || ((int)puVar21[0x4b] <= iVar24)) {
code_r0x0c24ff98:
                                FUN_0ca3dfe4(0x2cbe1774,0x7a10,0);
code_r0x0c24ffa4:
                                FUN_0c276e3c(&uStack_c4,6);
code_r0x0c24ff2a:
                                FUN_0c276e3c(&uStack_c4,0x4c);
                                pppppppuStack_c8 = (undefined4 *******)pppppppuVar33[3];
                                if (0xd3 < (int)pppppppuStack_c8) {
                                  piVar34 = *(int **)(*(int *)(*(int *)(iStack_dc + 0x10) + 0x38) +
                                                     (int)pppppppuStack_c8 * 4);
                                  *piVar34 = *piVar34 + 1;
                                }
                                FUN_0c276d7c(&uStack_c4,pppppppuStack_e4,4);
                                FUN_0c276e3c(&uStack_c4,0xe);
                                ppppppuVar12 = pppppppuVar33[3];
code_r0x0c24fd64:
                                if ((0xd3 < (int)ppppppuVar12) &&
                                   (piVar34 = *(int **)(*(int *)(*(int *)(iStack_dc + 0x10) + 0x38)
                                                       + (int)ppppppuVar12 * 4),
                                   iVar24 = *piVar34 + -1, *piVar34 = iVar24, iVar24 < 1)) {
                                  FUN_0c210220();
                                }
                                pppppppuVar38 = (undefined4 *******)((int)pppppppuVar38 + 1);
                                iVar24 = iStack_f8;
                                pppppppuVar33 = pppppppuStack_ec;
                                pppppppuVar36 = pppppppuStack_f0;
                                pppppppuVar41 = pppppppuStack_f4;
                                if ((int)puVar21[0x3d] <= (int)pppppppuVar38) goto code_r0x0c24fd7e;
code_r0x0c24fcb2:
                                iVar14 = puVar21[0x3f];
                                iVar24 = puVar21[0x50];
                                pppppppuVar33 =
                                     (undefined4 *******)(iVar14 + (int)pppppppuVar38 * 0x10);
                                bVar23 = *(byte *)(pppppppuVar33 + 1);
                                uStack_e8 = bVar23 & 1;
                                iVar44 = (int)pppppppuVar38 * 0x10;
                                if (iVar24 < 1) {
                                  iVar24 = 0;
                                }
                                else {
                                  iVar32 = 0;
                                  ppppppuVar12 = pppppppuVar33[3];
                                  do {
                                    ppppppuVar27 = *(undefined4 *******)
                                                    (puVar21[0x52] + 4 + iVar32 * 8);
                                    if (ppppppuVar27 == ppppppuVar12) {
                                      if (*(int *)(iVar14 + iVar44) < 0) goto code_r0x0c24fd64;
                                      iVar37 = 2;
                                      pppppppuStack_e4 = &pppppppuStack_c8;
                                      iVar24 = iVar32;
                                      goto code_r0x0c24fd0a;
                                    }
                                    if (ppppppuVar27 + -0x15 < (undefined4 ******)0x2) {
                                      FUN_0c276e3c(&uStack_c4,0x5e);
                                      pppppppuStack_e4 = &pppppppuStack_c8;
                                      pppppppuStack_c8 =
                                           (undefined4 *******)
                                           CONCAT22(pppppppuStack_c8._2_2_,(short)iVar32);
                                      FUN_0c276d7c(&uStack_c4,pppppppuStack_e4,2);
                                      if (*(int *)(iVar14 + iVar44) < 0) goto code_r0x0c24ffa4;
                                      FUN_0c276e3c(&uStack_c4,3);
                                      pppppppuStack_c8 = *(undefined4 ********)(iVar14 + iVar44);
                                      FUN_0c276d7c(&uStack_c4,pppppppuStack_e4,4);
                                      if (pppppppuVar33[3] != (undefined4 ******)0x7e)
                                      goto code_r0x0c24ff2a;
                                      iVar37 = 1;
                                      goto code_r0x0c24ff06;
                                    }
                                    iVar32 = iVar32 + 1;
                                  } while (iVar24 != iVar32);
                                }
                                uVar17 = puVar21[9];
                                if (uVar17 != 0) {
                                  uVar17 = 1;
                                }
                                if (*(int *)(iVar14 + iVar44) < 0) {
                                  if ((bVar23 & 2) != 0) goto code_r0x0c24fe42;
                                }
                                else {
                                  if ((bVar23 & 2) == 0) {
                                    uStack_e8 = uVar17;
                                    FUN_0c276e3c(&uStack_c4,3);
                                    pppppppuStack_c8 = *(undefined4 ********)(iVar14 + iVar44);
                                    pppppppuStack_e4 = &pppppppuStack_c8;
                                    FUN_0c276d7c(&uStack_c4,pppppppuStack_e4,4);
                                    FUN_0c276e3c(&uStack_c4,0x40);
                                    pppppppuStack_c8 = (undefined4 *******)pppppppuVar33[3];
                                    if (0xd3 < (int)pppppppuStack_c8) {
                                      piVar34 = *(int **)(*(int *)(*(int *)(iStack_dc + 0x10) + 0x38
                                                                  ) + (int)pppppppuStack_c8 * 4);
                                      *piVar34 = *piVar34 + 1;
                                    }
                                    FUN_0c276d7c(&uStack_c4,pppppppuStack_e4,4);
                                    FUN_0c276e3c(&uStack_c4,uStack_e8);
                                    ppppppuVar12 = pppppppuVar33[3];
                                    goto code_r0x0c24fd64;
                                  }
code_r0x0c24fe42:
                                  if ((bVar23 & 4) == 0) {
                                    uVar17 = uVar17 | 0x82;
                                  }
                                  else {
                                    uVar17 = uVar17 | 0x80;
                                  }
                                }
                                FUN_0c276e3c(&uStack_c4,0x3e);
                                pppppppuStack_c8 = (undefined4 *******)pppppppuVar33[3];
                                if (0xd3 < (int)pppppppuStack_c8) {
                                  piVar34 = *(int **)(*(int *)(*(int *)(iStack_dc + 0x10) + 0x38) +
                                                     (int)pppppppuStack_c8 * 4);
                                  *piVar34 = *piVar34 + 1;
                                }
                                pppppppuStack_e4 = &pppppppuStack_c8;
                                FUN_0c276d7c(&uStack_c4,pppppppuStack_e4,4);
                                FUN_0c276e3c(&uStack_c4,uVar17);
                                if (*(int *)(iVar14 + iVar44) < 0) {
                                  if (uStack_e8 != 0) {
                                    FUN_0c276e3c(&uStack_c4,6);
                                    goto code_r0x0c24fd34;
                                  }
                                }
                                else {
                                  iVar37 = 0;
code_r0x0c24fd0a:
                                  uVar6 = (undefined2)iVar24;
                                  FUN_0c276e3c(&uStack_c4,3);
                                  pppppppuStack_c8 = *(undefined4 ********)(iVar14 + iVar44);
                                  FUN_0c276d7c(&uStack_c4,pppppppuStack_e4,4);
                                  iVar32 = iVar24;
                                  if (pppppppuVar33[3] == (undefined4 ******)0x7e) {
code_r0x0c24ff06:
                                    uVar6 = (undefined2)iVar32;
                                    FUN_0c276e3c(&uStack_c4,0x4d);
                                    pppppppuStack_c8 = (undefined4 *******)0x16;
                                    FUN_0c276d7c(&uStack_c4,pppppppuStack_e4,4);
                                    if (iVar37 == 2) goto code_r0x0c24ff66;
                                    if (iVar37 == 1) goto code_r0x0c24ff2a;
                                  }
                                  else if (iVar37 == 2) {
code_r0x0c24ff66:
                                    FUN_0c276e3c(&uStack_c4,0x5f);
                                    pppppppuStack_c8 =
                                         (undefined4 *******)CONCAT22(pppppppuStack_c8._2_2_,uVar6);
                                    FUN_0c276d7c(&uStack_c4,pppppppuStack_e4,2);
                                    ppppppuVar12 = pppppppuVar33[3];
                                    goto code_r0x0c24fd64;
                                  }
code_r0x0c24fd34:
                                  FUN_0c276e3c(&uStack_c4,0x39);
                                  pppppppuStack_c8 = (undefined4 *******)pppppppuVar33[3];
                                  if (0xd3 < (int)pppppppuStack_c8) {
                                    piVar34 = *(int **)(*(int *)(*(int *)(iStack_dc + 0x10) + 0x38)
                                                       + (int)pppppppuStack_c8 * 4);
                                    *piVar34 = *piVar34 + 1;
                                  }
                                  FUN_0c276d7c(&uStack_c4,pppppppuStack_e4,4);
                                }
                                ppppppuVar12 = pppppppuVar33[3];
                                goto code_r0x0c24fd64;
                              }
                              iVar44 = puVar21[0x49];
                              iVar14 = FUN_0c2103e0(&iStack_ac,
                                                    *(undefined4 *)(iVar44 + iVar24 * 0x14 + 4),0x6e
                                                    ,0xffffffff);
                              if (iVar14 == 0) goto code_r0x0c24f324;
                              *(int *)(iVar44 + iVar24 * 0x14) =
                                   *(int *)(iVar44 + iVar24 * 0x14) + -1;
                              pppppppuVar5 = pppppppuStack_e0;
                              break;
                            case (undefined4 *******)0xb1:
                            case (undefined4 *******)0xbf:
                              break;
                            case (undefined4 *******)0xb2:
                              pppppppuVar36 = (undefined4 *******)(uint)*(ushort *)(pbVar20 + 1);
                              if ((undefined4 *******)puVar21[0x3c] == pppppppuVar36) {
                                iVar24 = puVar21[0x22];
                                if (0 < iVar24) {
                                  iVar14 = 0;
                                  do {
                                    while (iVar44 = puVar21[0x20] + iVar14 * 0x10,
                                          *(int *)(iVar44 + 0xc) << 1 < 0) {
                                      iVar14 = iVar14 + 1;
                                      if (iVar24 <= iVar14) goto code_r0x0c24fb9a;
                                    }
                                    FUN_0c276e3c(&uStack_c4,3);
                                    pppppppuStack_c8 =
                                         (undefined4 *******)((*(int *)(iVar44 + 0xc) << 1) >> 8);
                                    FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                    FUN_0c276e3c(&uStack_c4,0x5c);
                                    pppppppuStack_c8 =
                                         (undefined4 *******)
                                         CONCAT22(pppppppuStack_c8._2_2_,(short)iVar14);
                                    FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                    iVar24 = puVar21[0x22];
                                    iVar14 = iVar14 + 1;
                                  } while (iVar14 < iVar24);
                                }
code_r0x0c24fb9a:
                                iVar24 = puVar21[0x1f];
                                if (0 < iVar24) {
                                  iVar14 = 0;
                                  do {
                                    iVar44 = puVar21[0x1d] + iVar14 * 0x10;
                                    if ((*(int *)(iVar44 + 4) == 0) &&
                                       (-1 < *(int *)(iVar44 + 0xc) << 1)) {
                                      FUN_0c276e3c(&uStack_c4,3);
                                      pppppppuStack_c8 =
                                           (undefined4 *******)((*(int *)(iVar44 + 0xc) << 1) >> 8);
                                      FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                      FUN_0c276e3c(&uStack_c4,0x59);
                                      pppppppuStack_c8 =
                                           (undefined4 *******)
                                           CONCAT22(pppppppuStack_c8._2_2_,(short)iVar14);
                                      FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                      iVar24 = puVar21[0x1f];
                                    }
                                    iVar14 = iVar14 + 1;
                                  } while (iVar14 < iVar24);
                                }
                                if (puVar21[0x65] == 0) {
                                  if (0 < (int)puVar21[0x3d]) {
                                    iVar24 = -0x14;
                                    pppppppuVar41 = (undefined4 *******)0xffffffff;
                                    goto code_r0x0c24fca6;
                                  }
                                }
                                else {
                                  pppppppuVar41 = (undefined4 *******)puVar21[0x4b];
                                  pppppppuVar38 = (undefined4 *******)((int)pppppppuVar41 + 1);
                                  if ((int)puVar21[0x4a] < (int)pppppppuVar38) {
                                    pppppppuStack_110 = pppppppuVar38;
                                    iVar24 = FUN_0c22cbf0(*puVar21,puVar21 + 0x49,0x14,
                                                          puVar21 + 0x4a);
                                    if (iVar24 != 0) {
code_r0x0c25000c:
                                      FUN_0c276e3c(&uStack_c4,8);
                                      FUN_0c276e3c(&uStack_c4,0x69);
                                      pppppppuStack_c8 = (undefined4 *******)0xffffffff;
                                      FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                      pppppppuVar41 = pppppppuVar40;
                                      goto code_r0x0c250034;
                                    }
                                    pppppppuVar41 = (undefined4 *******)puVar21[0x4b];
                                    pppppppuVar38 = (undefined4 *******)((int)pppppppuVar41 + 1);
                                  }
                                  puVar21[0x4b] = pppppppuVar38;
                                  iVar24 = puVar21[0x49];
                                  *(undefined4 *)(iVar24 + (int)pppppppuVar41 * 0x14) = 0;
                                  iVar24 = iVar24 + (int)pppppppuVar41 * 0x14;
                                  *(undefined4 *)(iVar24 + 4) = 0xffffffff;
                                  *(undefined4 *)(iVar24 + 8) = 0xffffffff;
                                  *(undefined4 *)(iVar24 + 0xc) = 0xffffffff;
                                  *(undefined4 *)(iVar24 + 0x10) = 0;
                                  FUN_0c276e3c(&uStack_c4,8);
                                  FUN_0c276e3c(&uStack_c4,0x69);
                                  pppppppuStack_c8 = pppppppuVar41;
                                  FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                  iVar24 = (int)pppppppuVar41 * 0x14;
                                  if (((int)pppppppuVar41 < 0) ||
                                     ((int)puVar21[0x4b] <= (int)pppppppuVar41))
                                  goto code_r0x0c250034;
                                  iVar14 = *(int *)(puVar21[0x49] + (int)pppppppuVar41 * 0x14) + 1;
                                  *(int *)(puVar21[0x49] + (int)pppppppuVar41 * 0x14) = iVar14;
                                  if (iVar14 < 0) goto code_r0x0c250106;
                                  puVar21[0x54] = puVar21[0x54] + 1;
                                  if (0 < (int)puVar21[0x3d]) {
code_r0x0c24fca6:
                                    pppppppuVar38 = (undefined4 *******)0x0;
                                    iStack_f8 = iVar24;
                                    pppppppuStack_f4 = pppppppuVar41;
                                    pppppppuStack_f0 = pppppppuVar36;
                                    pppppppuStack_ec = pppppppuVar33;
                                    goto code_r0x0c24fcb2;
                                  }
code_r0x0c24fd7e:
                                  if (puVar21[0x65] != 0) {
                                    FUN_0c276e3c(&uStack_c4,0x29);
                                    FUN_0c276e3c(&uStack_c4,0xb4);
                                    pppppppuStack_c8 = pppppppuVar41;
                                    FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                    *(int *)(puVar21[0x49] + iVar24 + 8) = iStack_c0;
                                  }
                                }
                                (**(code **)(*(int *)(iStack_dc + 0x10) + 4))
                                          (*(int *)(iStack_dc + 0x10) + 0x10,puVar21[0x3f]);
                                puVar21[0x3d] = 0;
                                puVar21[0x3e] = 0;
                                puVar21[0x3f] = 0;
                              }
                              iVar24 = *(int *)(puVar21[0x33] + (int)pppppppuVar36 * 8 + 4);
                              while ((pppppppuVar5 = pppppppuStack_e0, -1 < iVar24 &&
                                     (iVar14 = puVar21[0x1d] + iVar24 * 0x10,
                                     *(undefined4 ********)(iVar14 + 4) == pppppppuVar36))) {
                                if (puVar21[0x27] != iVar24) {
                                  bVar23 = *(byte *)(iVar14 + 0xc) & 0x78;
                                  if ((bVar23 == 8) || (bVar23 == 0x10)) {
                                    FUN_0c276e3c(&uStack_c4,3);
                                    pppppppuStack_c8 =
                                         (undefined4 *******)((*(int *)(iVar14 + 0xc) << 1) >> 8);
                                    FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                    uVar10 = 0x59;
                                  }
                                  else {
                                    uVar10 = 0x61;
                                  }
                                  FUN_0c276e3c(&uStack_c4,uVar10);
                                  pppppppuStack_c8 =
                                       (undefined4 *******)
                                       CONCAT22(pppppppuStack_c8._2_2_,(short)iVar24);
                                  FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                }
                                iVar24 = *(int *)(iVar14 + 8);
                              }
                              break;
                            case (undefined4 *******)0xb3:
                              uVar1 = *(ushort *)(pbVar20 + 1);
                              iVar24 = *(int *)(puVar21[0x33] + (uint)uVar1 * 8 + 4);
                              if (-1 < iVar24) {
                                iVar14 = puVar21[0x1d];
                                do {
                                  while( true ) {
                                    iVar44 = iVar14 + iVar24 * 0x10;
                                    pppppppuVar5 = pppppppuStack_e0;
                                    if (*(uint *)(iVar44 + 4) != (uint)uVar1) goto code_r0x0c24f330;
                                    if (-1 < (int)((uint)*(byte *)(iVar44 + 0xc) << 0x1d)) break;
                                    FUN_0c276e3c(&uStack_c4,0x68);
                                    pppppppuStack_c8 =
                                         (undefined4 *******)
                                         CONCAT22(pppppppuStack_c8._2_2_,(short)iVar24);
                                    FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                    iVar24 = *(int *)(iVar44 + 8);
                                    pppppppuVar5 = pppppppuStack_e0;
                                    if (iVar24 < 0) goto code_r0x0c24f330;
                                    iVar14 = puVar21[0x1d];
                                  }
                                  iVar24 = *(int *)(iVar44 + 8);
                                } while (-1 < iVar24);
                              }
                              break;
                            case (undefined4 *******)0xb4:
                              iVar24 = *(int *)(pbVar20 + 1);
                              if ((iVar24 < 0) || ((int)puVar21[0x4b] <= iVar24)) {
                                FUN_0ca3dfe4(0x2cbe1774,0x7a6a,0);
                                goto code_r0x0c24ff98;
                              }
                              *(int *)(puVar21[0x49] + iVar24 * 0x14 + 8) =
                                   iStack_c0 + (int)pppppppuVar40;
                              FUN_0c276d7c(&uStack_c4,pbVar20,pppppppuVar40);
                              pppppppuVar5 = pppppppuStack_e0;
                              break;
                            case (undefined4 *******)0xb5:
                            case (undefined4 *******)0xb6:
                            case (undefined4 *******)0xb7:
                            case (undefined4 *******)0xb8:
                            case (undefined4 *******)0xba:
                            case (undefined4 *******)0xbb:
                              iVar24 = *(int *)(pbVar20 + 1);
                              puStack_10c = &uStack_c4;
                              iStack_108 = 0;
                              iStack_104 = 0;
                              pppppppuStack_110 = pppppppuVar36;
                              pppppppuStack_100 = pppppppuVar33;
                              pppppppuVar38 =
                                   (undefined4 *******)
                                   FUN_0c24e230(iStack_dc,puVar21,iVar24,
                                                *(undefined2 *)(pbVar20 + 5));
                              pppppppuVar36 = pppppppuStack_e0;
                              if (0xd3 < iVar24) {
                                FUN_0c212368(*(undefined4 *)(iStack_dc + 0x10),iVar24);
                                pppppppuVar36 = pppppppuStack_e0;
                              }
                              goto code_r0x0c24f332;
                            case (undefined4 *******)0xb9:
                              iVar24 = *(int *)(pbVar20 + 5);
                              iStack_104 = puVar21[0x49];
                              iVar14 = *(int *)(pbVar20 + 1);
                              uVar6 = *(undefined2 *)(pbVar20 + 9);
                              *(int *)(iStack_104 + iVar24 * 0x14) =
                                   *(int *)(iStack_104 + iVar24 * 0x14) + -1;
                              iStack_104 = iStack_104 + iVar24 * 0x14;
                              pppppppuStack_110 = (undefined4 *******)0xb9;
                              iStack_108 = iStack_d8;
                              puStack_10c = &uStack_c4;
                              pppppppuStack_100 = pppppppuVar33;
                              pppppppuVar38 =
                                   (undefined4 *******)FUN_0c24e230(iStack_dc,puVar21,iVar14,uVar6);
                              pppppppuVar36 = pppppppuStack_e0;
                              if (0xd3 < iVar14) {
                                FUN_0c212368(*(undefined4 *)(iStack_dc + 0x10),iVar14);
                                pppppppuVar36 = pppppppuStack_e0;
                              }
                              goto code_r0x0c24f332;
                            case (undefined4 *******)0xbc:
                            case (undefined4 *******)0xbd:
                            case (undefined4 *******)0xbe:
                              pppppppuVar41 = *(undefined4 ********)(pbVar20 + 1);
                              uVar1 = *(ushort *)(pbVar20 + 5);
                              pppppppuStack_110 = pppppppuVar41;
                              puStack_10c = (undefined4 *)(uint)uVar1;
                              pppppppuVar40 =
                                   (undefined4 *******)
                                   FUN_0c22f8c8(iStack_dc,&pppppppuStack_cc,&uStack_d0,puVar21);
                              pppppppuStack_e4 = pppppppuVar40;
                              if ((int)pppppppuVar40 < 0) goto code_r0x0c250154;
                              if (uStack_d0 == 0) {
                                FUN_0ca3dfe4(0x2cbe1774,0x76e4);
code_r0x0c24ffce:
                                FUN_0c276e3c(&uStack_c4,0x30);
                                if (0xd3 < (int)pppppppuVar41) {
                                  FUN_0c21111c(*(undefined4 *)(iStack_dc + 0x10),pppppppuVar41);
                                }
code_r0x0c24fab8:
                                pppppppuStack_c8 = pppppppuVar41;
                                FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,4);
                                FUN_0c276e3c(&uStack_c4,0);
code_r0x0c24f9e8:
                                pppppppuVar5 = pppppppuStack_e0;
                                if (0xd3 < (int)pppppppuVar41) {
                                  FUN_0c212368(*(undefined4 *)(iStack_dc + 0x10),pppppppuVar41);
                                  pppppppuVar5 = pppppppuStack_e0;
                                }
                                break;
                              }
                              if (pppppppuVar36 != (undefined4 *******)0xbe) {
                                uVar17 = uStack_d0 - 5;
                                switch(uStack_d0 - 5) {
                                case 0:
                                  if (pppppppuVar36 == (undefined4 *******)0xbd) {
                                    FUN_0c276e3c(&uStack_c4,0x11);
                                  }
                                  if (pppppppuStack_cc == (undefined4 *******)0x0) {
                                    FUN_0c276e3c(&uStack_c4,0x58);
                                  }
                                  else {
                                    FUN_0c276e3c(&uStack_c4,0x5e);
                                  }
                                  pppppppuStack_c8 =
                                       (undefined4 *******)
                                       CONCAT22(pppppppuStack_c8._2_2_,(short)pppppppuStack_e4);
                                  FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                  FUN_0c276e3c(&uStack_c4,0x44);
                                  break;
                                case 1:
                                  if (pppppppuStack_cc == (undefined4 *******)0x0) {
                                    FUN_0c276e3c(&uStack_c4,0x58);
                                  }
                                  else {
                                    FUN_0c276e3c(&uStack_c4,0x5e);
                                  }
                                  pppppppuStack_c8 =
                                       (undefined4 *******)
                                       CONCAT22(pppppppuStack_c8._2_2_,(short)pppppppuStack_e4);
                                  FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                  FUN_0c276e3c(&uStack_c4,0x2c);
                                  if (pppppppuVar36 != (undefined4 *******)0xbd) {
                                    FUN_0c276e3c(&uStack_c4,0xf);
                                  }
                                  break;
                                case 2:
                                case 4:
                                  if (pppppppuVar36 == (undefined4 *******)0xbd) {
code_r0x0c250112:
                                    FUN_0c276e3c(&uStack_c4,0x11);
                                  }
                                  if (pppppppuStack_cc == (undefined4 *******)0x0) {
code_r0x0c250040:
                                    FUN_0c276e3c(&uStack_c4,0x58);
                                  }
                                  else {
                                    FUN_0c276e3c(&uStack_c4,0x5e);
                                  }
                                  pppppppuStack_c8 =
                                       (undefined4 *******)
                                       CONCAT22(pppppppuStack_c8._2_2_,(short)pppppppuStack_e4);
                                  FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                  FUN_0c276e3c(&uStack_c4,0x2c);
                                  FUN_0c276e3c(&uStack_c4,0x24);
                                  uVar6 = 0;
code_r0x0c24f9da:
                                  pppppppuStack_c8 =
                                       (undefined4 *******)CONCAT22(pppppppuStack_c8._2_2_,uVar6);
                                  FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                  break;
                                case 3:
                                  FUN_0c276e3c(&uStack_c4,0x30);
                                  if (0xd3 < (int)pppppppuVar41) {
                                    piVar34 = *(int **)(*(int *)(*(int *)(iStack_dc + 0x10) + 0x38)
                                                       + (int)pppppppuVar41 * 4);
                                    *piVar34 = *piVar34 + 1;
                                  }
                                  goto code_r0x0c24fab8;
                                default:
                                  goto code_r0x0c2501b4;
                                }
                                goto code_r0x0c24f9e8;
                              }
                              if ((int)uStack_d0 < 8) {
                                if (5 < (int)uStack_d0) goto code_r0x0c24ffce;
                                uVar17 = uStack_d0;
                                if (uStack_d0 == 5) {
                                  if (pppppppuStack_cc == (undefined4 *******)0x0) {
                                    FUN_0c276e3c(&uStack_c4,0x58);
                                  }
                                  else {
                                    FUN_0c276e3c(&uStack_c4,0x5e);
                                  }
                                  pppppppuStack_c8 =
                                       (undefined4 *******)
                                       CONCAT22(pppppppuStack_c8._2_2_,(short)pppppppuStack_e4);
                                  FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                  FUN_0c276e3c(&uStack_c4,0x45);
                                  goto code_r0x0c24f9e8;
                                }
code_r0x0c2501b4:
                                puVar45 = &UNK_0c2501b9;
                                iVar24 = FUN_0ca47fd4();
                                puVar4 = puStack_10c;
                                pppppppuVar5 = pppppppuStack_110;
                                uStack_134 = 0;
                                piVar34 = (int *)*puStack_10c;
                                pppppppuStack_130 = pppppppuVar33;
                                pppppppuStack_12c = pppppppuVar36;
                                pbStack_124 = pbVar20;
                                pppppppuStack_120 = pppppppuVar38;
                                pppppppuStack_11c = pppppppuVar41;
                                puStack_118 = puVar21;
                                puStack_114 = puVar45;
                                if ((puStack_10c[1] == -1) &&
                                   ((ushort)(*(short *)((int)piVar34 + 6) - 0x13U) < 2)) {
                                  puVar42 = (uint *)piVar34[8];
                                  if (puVar42 != (uint *)0x0) {
                                    puVar21 = (undefined4 *)0x0;
                                    uStack_180 = 0;
                                    uStack_17c = 0;
                                    uStack_128 = in_stack_000002b0;
                                    if ((int)pppppppuStack_110 < 2) {
                                      uVar19 = (uint)(byte)puVar42[1];
                                      if (uVar19 != 0) {
code_r0x0c22687c:
                                        pppppppuStack_11c = (undefined4 *******)0x2cbe23f8;
                                        pppppppuStack_120 = (undefined4 *******)puStack_114;
                                        pbStack_124 = (byte *)uStack_128;
                                        pppppppuStack_12c = (undefined4 *******)&puStack_118;
                                        puStack_118 = puVar21;
                                        puStack_114 = (undefined *)uVar19;
                                        piVar34 = (int *)FUN_0c226198(iVar24,4,0x2cbe23f8);
                                        return piVar34;
                                      }
                                      puStack_184 = (undefined4 *)*puVar42;
                                      uStack_188 = 0;
                                    }
                                    else {
                                      puVar21 = (undefined4 *)puStack_10c[2];
                                      iVar14 = FUN_0c22b9a4(iVar24,&uStack_180,puVar21,
                                                            puStack_10c[3]);
                                      if (iVar14 != 0) {
                                        return (int *)0x0;
                                      }
                                      uVar19 = (uint)(byte)puVar42[1];
                                      if (uVar19 != 0) goto code_r0x0c22687c;
                                      uVar28 = *puVar42;
                                      uVar19 = (int)uVar28 >> 0x1f;
                                      if (uVar19 <= uStack_17c &&
                                          (uint)(uStack_180 <= uVar28) <= uVar19 - uStack_17c) {
                                        pppppppuStack_11c = (undefined4 *******)0x2cbe2c28;
                                        puStack_178 = (undefined4 *)
                                                      ((uVar19 - uStack_17c) -
                                                      (uint)(uStack_180 > uVar28));
FUN_0c22b8a0:
                                        pppppppuStack_120 = (undefined4 *******)puStack_114;
                                        pbStack_124 = (byte *)uStack_128;
                                        pppppppuStack_12c = (undefined4 *******)&puStack_118;
                                        puStack_118 = puStack_178;
                                        puStack_114 = (undefined *)uVar28;
                                        piVar34 = (int *)FUN_0c226198(iVar24,1,pppppppuStack_11c);
                                        return piVar34;
                                      }
                                      puStack_184 = (undefined4 *)(uVar28 - uStack_180);
                                      uStack_188 = uStack_180;
                                      if ((pppppppuVar5 != (undefined4 *******)0x2) &&
                                         (puVar4[5] != 3)) {
                                        iVar14 = FUN_0c22b9a4(iVar24,&puStack_178,puVar4[4]);
                                        if (iVar14 != 0) {
                                          return (int *)0x0;
                                        }
                                        uVar28 = -(uint)(puStack_178 > puStack_184) - iStack_174;
                                        if ((uint)(puStack_178 <= puStack_184) <= (uint)-iStack_174)
                                        {
                                          pppppppuStack_11c = (undefined4 *******)0x2cbe2c3c;
                                          goto FUN_0c22b8a0;
                                        }
                                        puStack_184 = puStack_178;
                                      }
                                    }
                                    uVar47 = FUN_0c23cc38(iVar24,0x1e,uVar17,pppppppuVar40,0x1e);
                                    iVar14 = (int)(uVar47 >> 0x20);
                                    piVar7 = (int *)uVar47;
                                    if (iVar14 != 6) {
                                      if ((char)puVar42[1] == '\0') {
                                        uVar46 = (*(code *)**(undefined4 **)(iVar24 + 0x10))
                                                           (*(undefined4 **)(iVar24 + 0x10) + 4,0x18
                                                           );
                                        uVar10 = (undefined4)((ulonglong)uVar46 >> 0x20);
                                        puVar8 = (uint *)uVar46;
                                        if (puVar8 != (uint *)0x0) {
                                          puVar8[2] = (uint)piVar7;
                                          *piVar34 = *piVar34 + 1;
                                          puVar8[3] = (uint)piVar34;
                                          puVar8[4] = uStack_188;
                                          puVar8[5] = (uint)puStack_184;
                                          uVar17 = puVar42[3];
                                          *(uint **)(uVar17 + 4) = puVar8;
                                          *puVar8 = uVar17;
                                          puVar8[1] = (uint)(puVar42 + 3);
                                          puVar42[3] = (uint)puVar8;
                                          piVar7[8] = (int)puVar8;
                                          return piVar7;
                                        }
                                        iVar44 = *(int *)(iVar24 + 0x10);
                                        if (*(char *)(iVar44 + 0x88) == '\0') {
                                          *(undefined1 *)(iVar44 + 0x88) = 1;
                                          FUN_0c22c384(iVar24,0x2cbf6e20);
                                          *(undefined1 *)(iVar44 + 0x88) = 0;
                                          uVar10 = extraout_r1_00;
                                          if (*(code **)(iVar44 + 0xdc) != (code *)0x0) {
                                            (**(code **)(iVar44 + 0xdc))(iVar24);
                                            uVar10 = extraout_r1_01;
                                          }
                                        }
                                      }
                                      else {
                                        FUN_0c22687c(iVar24,0x2cbe23f8);
                                        uVar10 = extraout_r1;
                                      }
                                      if ((0xfffffff4ffffffff < uVar47) &&
                                         (iVar44 = *piVar7, *piVar7 = iVar44 + -1, iVar44 + -1 < 1))
                                      {
                                        FUN_0c2149a4(*(undefined4 *)(iVar24 + 0x10),uVar10,piVar7,
                                                     iVar14);
                                      }
                                    }
                                  }
                                }
                                else {
                                  uVar10 = FUN_0c211018(*(int *)(iVar24 + 0x10),&puStack_178,
                                                        *(undefined4 *)
                                                         (*(int *)(*(int *)(iVar24 + 0x10) + 0x44) +
                                                         0x1cc));
                                  FUN_0c22687c(iVar24,0x2cbe2410,uVar10);
                                }
                                return (int *)0x0;
                              }
                              uVar17 = uStack_d0 - 8;
                              if (1 < uVar17) goto code_r0x0c2501b4;
                              pppppppuVar36 =
                                   (undefined4 *******)
                                   FUN_0c23a208(iStack_dc,pppppppuVar41,0x2cbe2c20);
                              if (pppppppuVar36 != (undefined4 *******)0x0) {
                                pppppppuStack_110 = pppppppuVar36;
                                puStack_10c = (undefined4 *)(uint)uVar1;
                                iVar24 = FUN_0c22f8c8(iStack_dc,&pppppppuStack_cc,&uStack_d0,puVar21
                                                     );
                                if (0xd3 < (int)pppppppuVar36) {
                                  FUN_0c212368(*(undefined4 *)(iStack_dc + 0x10),pppppppuVar36);
                                }
                                if (-1 < iVar24) {
                                  if (uStack_d0 == 8) {
                                    if (pppppppuStack_cc == (undefined4 *******)0x0) {
                                      FUN_0c276e3c(&uStack_c4,0x58);
                                    }
                                    else {
                                      FUN_0c276e3c(&uStack_c4,0x5e);
                                    }
                                    pppppppuStack_c8 =
                                         (undefined4 *******)
                                         CONCAT22(pppppppuStack_c8._2_2_,(short)iVar24);
                                    FUN_0c276d7c(&uStack_c4,&pppppppuStack_c8,2);
                                    FUN_0c276e3c(&uStack_c4,0x1b);
                                    FUN_0c276e3c(&uStack_c4,0x1e);
                                    FUN_0c276e3c(&uStack_c4,0x2c);
                                    FUN_0c276e3c(&uStack_c4,0x1d);
                                    FUN_0c276e3c(&uStack_c4,0x24);
                                    uVar6 = 1;
                                    goto code_r0x0c24f9da;
                                  }
                                  FUN_0ca3dfe4(0x2cbe1774,0x7721,0);
                                  goto code_r0x0c2501ac;
                                }
                              }
code_r0x0c250154:
                              if ((int)pppppppuVar38 < iStack_d4) {
                                while( true ) {
                                  pppppppuVar38 =
                                       (undefined4 *******)
                                       ((int)pppppppuVar38 +
                                       (uint)*(byte *)((uint)*pbVar20 * 4 + 0x2cd89ff0));
                                  FUN_0c276d7c(&uStack_c4);
                                  if (iStack_d4 <= (int)pppppppuVar38) break;
                                  pbVar20 = (byte *)(iStack_d8 + (int)pppppppuVar38);
                                }
                              }
                              FUN_0c276f60(puVar21 + 0x40);
                              puVar21[0x40] = uStack_c4;
                              puVar21[0x41] = iStack_c0;
                              puVar21[0x42] = uStack_bc;
                              puVar21[0x43] = uStack_b8;
                              puVar21[0x44] = uStack_b4;
                              puVar21[0x45] = uStack_b0;
                              goto code_r0x0c250198;
                            case (undefined4 *******)0xc0:
                              pppppppuStack_e0 = *(undefined4 ********)(pbVar20 + 1);
                              puVar21[0x57] = puVar21[0x57] + 1;
                              FUN_0c276d7c(&uStack_c4,pbVar20,pppppppuVar40);
                              pppppppuVar5 = pppppppuStack_e0;
                            }
code_r0x0c24f330:
                            pppppppuStack_e0 = pppppppuVar5;
                            pppppppuVar38 = pppppppuVar33;
                            pppppppuVar36 = pppppppuStack_e0;
code_r0x0c24f332:
                            pppppppuStack_e0 = pppppppuVar36;
                          } while ((int)pppppppuVar38 < iStack_d4);
                        }
code_r0x0c24f40e:
                        FUN_0c276f60(puVar21 + 0x40);
                        puVar21[0x40] = uStack_c4;
                        puVar21[0x41] = iStack_c0;
                        puVar21[0x42] = uStack_bc;
                        puVar21[0x43] = uStack_b8;
                        puVar21[0x44] = uStack_b4;
                        puVar21[0x45] = uStack_b0;
                        piVar34 = (int *)puVar21[0x43];
                        if (piVar34 != (int *)0x0) {
code_r0x0c2501ac:
                          FUN_0c22c470(iStack_dc);
code_r0x0c250198:
                          piVar34 = (int *)0xffffffff;
                        }
                        return piVar34;
                      }
                      uVar22 = 0x15;
                    }
                    *puVar18 = uVar22;
                    pppuVar30 = param_6 + -1;
                  }
                  *(undefined1 *)(iStack_3c + (int)pppuVar30) = 0x3b;
                }
                if (0xd3 < (int)param_3) {
                  FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),param_3);
                }
                *(undefined4 *****)((int)pppuVar30 + iStack_3c + 1) = param_3;
                if ((int)((int)param_6 + 2U) <= (int)pppuVar30 + 5) {
                  return piStack_38;
                }
                func_0x0c596e18(iStack_3c + (int)pppuVar30 + 5,0xb1,
                                (int)param_6 + (-3 - (int)pppuVar30));
                return piStack_38;
              }
            }
            else if (uVar17 == 0xb1) goto code_r0x0c24ef78;
          }
          FUN_0c276e3c(param_6,0x7b);
          break;
        case 0xba:
          FUN_0c276e3c(param_6,6);
          FUN_0c276e3c(param_6,0x38);
          break;
        case 0xbb:
          FUN_0c276e3c(param_6,0x3a);
          break;
        default:
          goto LAB_0c24e36e;
        }
        if (0xd3 < (int)param_3) {
          FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),param_3);
        }
        appppuStack_2c[0] = param_3;
        FUN_0c276d7c(param_6,appppuStack_2c,4);
        goto LAB_0c24e36e;
      }
    }
    else {
LAB_0c24e758:
      pppuVar16 = (undefined4 ***)FUN_0c24e02c(iStack_34,param_2,param_3);
      if ((int)pppuVar16 < 0) {
        ppppuStack_44 = (undefined4 ****)0x1;
        goto LAB_0c24e3f6;
      }
    }
  }
LAB_0c24e314:
  if (param_5 == 0xb7) {
    if ((int)pppuVar16 << 2 < 0) goto LAB_0c24e5e2;
    pppuVar30 = param_2[0x1d];
    iVar24 = (int)pppuVar16 << 4;
    if ((int)((uint)*(byte *)(pppuVar30 + (int)pppuVar16 * 4 + 3) << 0x1f) < 0) goto LAB_0c24e33e;
LAB_0c24e59e:
    if ((int)((uint)*(byte *)((int)pppuVar30 + iVar24 + 0xc) << 0x1e) < 0) {
      if (param_5 == 0xbb) {
        if (param_3 != (undefined4 ****)0x8) goto LAB_0c24e684;
        FUN_0c276e3c(param_6,100);
      }
      else {
        FUN_0c276e3c(param_6,99);
      }
    }
    else {
LAB_0c24e684:
      FUN_0c276e3c(param_6,0x59);
    }
    goto LAB_0c24e57c;
  }
  if (param_5 != 0xb9) {
    pppiVar43 = pppiStack_30;
    switch(param_5) {
    case 0xb5:
    case 0xb6:
    case 0xb7:
    case 0xbb:
      goto charger_supply_3;
    case 0xb8:
fuel_gauge_3:
      FUN_0c276e3c(param_6,9);
      pppiVar43 = pppiStack_30;
      goto LAB_0c24e36e;
    case 0xb9:
      goto polling_interval_ms_2;
    case 0xba:
scene_mode_2:
      FUN_0c276e3c(param_6,6);
      goto code_r0x0c24e560;
    default:
      goto LAB_0c24e36e;
    }
  }
LAB_0c24e328:
  if ((int)pppuVar16 << 2 < 0) goto code_r0x0c24e646;
  pppuVar30 = param_2[0x1d];
  if ((int)((uint)*(byte *)(pppuVar30 + (int)pppuVar16 * 4 + 3) << 0x1f) < 0) goto LAB_0c24e33e;
LAB_0c24e6a0:
  pppiVar43 = pppiStack_30;
  iVar24 = (int)pppuVar16 * 0x10;
  if (((uint)pppuVar30[(int)pppuVar16 * 4 + 3] & 0x78) == 0x20) {
    FUN_0c276e3c(param_6,0xb);
    FUN_0c276e3c(param_6,0x58);
    appppuStack_2c[0] = (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)pppuVar16);
LAB_0c24ec46:
    FUN_0c276d7c(param_6,appppuStack_2c,2);
    FUN_0c276e3c(param_6,0x4c);
    if ((int)param_3 < 0xd4) {
      appppuStack_2c[0] = param_3;
      FUN_0c276d7c(param_6,appppuStack_2c,4);
      FUN_0c276e3c(param_6,4);
    }
    else {
      FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),param_3);
      appppuStack_2c[0] = param_3;
      FUN_0c276d7c(param_6,appppuStack_2c,4);
      FUN_0c276e3c(param_6,4);
      FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),param_3);
    }
    appppuStack_2c[0] = param_3;
    FUN_0c276d7c(param_6,appppuStack_2c,4);
    goto LAB_0c24e36e;
  }
  if ((pppiStack_30 == (int ***)0xffffffff) &&
     (uVar17 = (uint)*(byte *)(iStack_3c + *(int *)(iStack_40 + 4)),
     *(char *)(iStack_3c + *(int *)(iStack_40 + 4) + 1) == '=')) {
    if (uVar17 < 0x1e) {
      if (uVar17 < 0x16) goto LAB_0c24e6b6;
      bVar2 = false;
      goto LAB_0c24eabc;
    }
    if (uVar17 != 0xb1) goto LAB_0c24e6b6;
LAB_0c24ee74:
    param_6._0_2_ = SUB42(pppuVar16,0);
    if ((*(byte *)((int)pppuVar30 + iVar24 + 0xc) & 2) == 0) {
      cVar29 = 'X';
    }
    else {
      cVar29 = 'b';
    }
    goto FUN_0c211134;
  }
LAB_0c24e6b6:
  uVar6 = SUB42(pppuVar16,0);
  FUN_0c276e3c(param_6,0x78);
joined_r0x0c24e65a:
  if (0xd3 < (int)param_3) {
    FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),param_3);
  }
  appppuStack_2c[0] = param_3;
  FUN_0c276d7c(param_6,appppuStack_2c,4);
  appppuStack_2c[0] = (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,uVar6);
  FUN_0c276d7c(param_6,appppuStack_2c,2);
  goto LAB_0c24e36e;
LAB_0c24e286:
  iVar24 = (int)pppuVar30 * 0x10;
  pppuVar16 = pppuVar30;
  if (param_5 != 0xb7) {
    if (param_5 != 0xb9) {
      pppiVar43 = pppiStack_30;
      switch(param_5) {
      case 0xb5:
      case 0xb6:
      case 0xb7:
      case 0xbb:
        goto charger_supply_3;
      case 0xb8:
        goto fuel_gauge_3;
      case 0xb9:
        goto polling_interval_ms_2;
      case 0xba:
        goto scene_mode_2;
      default:
        goto LAB_0c24e36e;
      }
    }
    if ((int)((uint)*(byte *)(pppuVar9 + 3) << 0x1f) < 0) goto LAB_0c24e33e;
    goto LAB_0c24e328;
  }
  if ((int)((uint)*(byte *)(pppuVar9 + 3) << 0x1f) < 0) {
LAB_0c24e33e:
    FUN_0c276e3c(param_6,0x30);
    if (0xd3 < (int)param_3) {
      FUN_0c21111c(*(undefined4 *)(iStack_34 + 0x10),param_3);
    }
    appppuStack_2c[0] = param_3;
    FUN_0c276d7c(param_6,appppuStack_2c,4);
    FUN_0c276e3c(param_6,0);
    pppiVar43 = pppiStack_30;
    goto LAB_0c24e36e;
  }
  if (-1 < (int)pppuVar30 << 2) {
    pppuVar30 = param_2[0x1d];
    goto LAB_0c24e59e;
  }
LAB_0c24e5e2:
  uVar10 = 0x5c;
  goto code_r0x0c24e5e4;
LAB_0c24e468:
  iVar14 = (int)pppuVar30 * 0x10;
  if (((iStack_48 == 0xb7) || (iStack_48 == 0xb9)) &&
     ((int)((uint)*(byte *)(ppppuVar39 + 3) << 0x1f) < 0)) goto LAB_0c24e33e;
  uVar17 = (uint)pppuVar30 & 0x20000000;
  iVar24 = iStack_48;
LAB_0c24e488:
  if (uVar17 == 0) {
    *(byte *)((int)ppppuVar35[0x1d] + iVar14 + 0xc) =
         *(byte *)((int)ppppuVar35[0x1d] + iVar14 + 0xc) | 4;
    pppuVar9 = ppppuVar35[0x1d];
    ppppuStack_50 =
         (undefined4 ****)(((uint)*(byte *)((int)pppuVar9 + iVar14 + 0xc) << 0x19) >> 0x1c);
    ppppuStack_54 =
         (undefined4 ****)(((uint)*(byte *)((int)pppuVar9 + iVar14 + 0xc) << 0x1e) >> 0x1f);
    ppppuStack_58 = (undefined4 ****)(*(byte *)((int)pppuVar9 + iVar14 + 0xc) & 1);
    pppuStack_60 = pppuVar30;
    ppppuStack_5c = param_3;
    ppppuStack_44 = (undefined4 ****)FUN_0c22f7c4(iStack_34,param_2,ppppuVar35);
  }
  else {
    pppuVar26 = ppppuVar35[0x20];
LAB_0c24e9f4:
    pppuStack_60 = pppuVar30 + -0x8000000;
    *(byte *)((int)pppuVar26 + iVar14 + 0xc) = *(byte *)((int)pppuVar26 + iVar14 + 0xc) | 4;
    ppppuStack_54 = (undefined4 ****)0x0;
    ppppuStack_50 = (undefined4 ****)0x0;
    ppppuStack_58 = (undefined4 ****)0x0;
    ppppuStack_5c = param_3;
    ppppuStack_44 = (undefined4 ****)FUN_0c22f7c4(iStack_34,param_2,ppppuVar35,1);
  }
  ppppuVar15 = ppppuStack_44;
  if ((int)ppppuStack_44 < 0) goto LAB_0c24eb78;
  goto LAB_0c24e4d0;
LAB_0c24e840:
  ppppuVar15 = (undefined4 ****)((int)ppppuVar15 + 1);
  if (ppppuVar35 == ppppuVar15) goto LAB_0c24eb78;
  goto LAB_0c24e848;
polling_interval_ms_2:
  if (((uint)pppuVar16 & 0x20000000) == 0) {
    pppuVar30 = param_2[0x1d];
    goto LAB_0c24e6a0;
  }
code_r0x0c24e646:
  pppiVar43 = pppiStack_30;
  if ((pppiStack_30 == (int ***)0xffffffff) &&
     (uVar17 = (uint)*(byte *)(iStack_3c + *(int *)(iStack_40 + 4)),
     *(char *)(iStack_3c + *(int *)(iStack_40 + 4) + 1) == '=')) {
    if (uVar17 < 0x1e) {
      if (0x15 < uVar17) {
        bVar2 = true;
LAB_0c24eabc:
        if ((int)((0x22400000U >> uVar17) << 0x1f) < 0) {
          if (!bVar2) {
            pppuVar30 = param_2[0x1d];
            iVar24 = (int)pppuVar16 << 4;
            goto LAB_0c24ee74;
          }
          goto LAB_0c24ead0;
        }
        pppiVar43 = (int ***)0xffffffff;
        if (!bVar2) goto LAB_0c24e6b6;
      }
    }
    else if (uVar17 == 0xb1) {
LAB_0c24ead0:
      cVar29 = '[';
      param_6._0_2_ = SUB42(pppuVar16,0);
FUN_0c211134:
      iVar14 = iStack_3c;
      iVar24 = iStack_40;
      piVar34 = piStack_38;
      if (*(char *)(iStack_3c + (int)piStack_38) == '<') {
        piVar34 = (int *)((int)piStack_38 + 1);
        FUN_0c276e3c(pppuVar3,cVar29);
        FUN_0c276d7c(pppuVar3,&stack0xffffffde,2);
      }
      iVar24 = *(int *)(iVar24 + 4);
      iVar44 = iVar24 + -5;
      pcVar13 = (char *)(iVar14 + iVar44);
      if (*(char *)(iVar14 + iVar44) == -0x4c) {
        if (*(char *)(iVar14 + iVar24) == '\x16') {
          iVar44 = iVar24 + -4;
          *pcVar13 = '\x11';
          pcVar13 = (char *)(iVar14 + iVar44);
        }
        *(undefined2 *)(pcVar13 + 1) = param_6._0_2_;
        *pcVar13 = cVar29 + '\x01';
        if (iVar44 + 3 < iVar24 + 2) {
          func_0x0c596e18(iVar44 + 3 + iVar14,0xb1,(iVar24 + -1) - iVar44);
        }
        return piVar34;
      }
      iVar24 = FUN_0ca3dfe4(0x2cbe1774,0x7435,0);
      if (-1 < *(int *)(iVar24 + 0x118)) {
        bVar23 = *(byte *)(*(int *)(iVar24 + 0x100) + *(int *)(iVar24 + 0x118));
        if (0x30 < bVar23) {
          if (bVar23 == 0x6e) {
            return (int *)0x0;
          }
          if (bVar23 < 0x6f) {
            if (bVar23 == 0x6b) {
              return (int *)0x0;
            }
            return (int *)0x1;
          }
          return (int *)(uint)(1 < (byte)(bVar23 + 0x16));
        }
        if (0x22 < bVar23) {
          return (int *)(0x3865U >> (uint)(byte)(bVar23 + 0xdd) & 1 ^ 1);
        }
      }
      return (int *)0x1;
    }
  }
  uVar6 = SUB42(pppuVar16,0);
  FUN_0c276e3c(param_6,0x79);
  goto joined_r0x0c24e65a;
charger_supply_3:
  if (param_5 == 0xbb) {
    if (-1 < (int)pppuVar16 << 2) {
      pppuVar30 = param_2[0x1d];
      iVar24 = (int)pppuVar16 << 4;
      goto LAB_0c24e59e;
    }
    goto LAB_0c24e5e2;
  }
code_r0x0c24e560:
  if ((int)pppuVar16 << 2 < 0) {
    uVar10 = 0x5b;
  }
  else {
    if ((int)((uint)*(byte *)(param_2[0x1d] + (int)pppuVar16 * 4 + 3) << 0x1e) < 0) {
      FUN_0c276e3c(param_6,0x62);
      goto LAB_0c24e57c;
    }
    uVar10 = 0x58;
  }
code_r0x0c24e5e4:
  FUN_0c276e3c(param_6,uVar10);
LAB_0c24e57c:
  appppuStack_2c[0] = (undefined4 ****)CONCAT22(appppuStack_2c[0]._2_2_,(short)pppuVar16);
  FUN_0c276d7c(param_6,appppuStack_2c,2);
  pppiVar43 = pppiStack_30;
LAB_0c24e36e:
  if (-1 < (int)pppiVar43) {
    FUN_0c276e3c(param_6,0xb4);
    appppuStack_2c[0] = (undefined4 ****)pppiVar43;
    FUN_0c276d7c(param_6,appppuStack_2c,4);
    param_2[0x49][(int)pppiVar43 * 5 + 2] = param_6[1];
  }
  return piStack_38;
}


