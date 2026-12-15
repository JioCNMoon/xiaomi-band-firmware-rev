// FUN_0c4fc3c4 @ 0xc4fc3c4  (thumb)

undefined8 FUN_0c4fc3c4(undefined4 param_1,int *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar4;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 extraout_r1_25;
  undefined4 extraout_r1_26;
  uint extraout_r1_27;
  uint extraout_r1_28;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  (**(code **)(*param_2 + 0x88))(param_2,0x2cbd5034,&uStack_34);
  uVar13 = FUN_0c4c1718(param_1);
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  uVar1 = (undefined4)uVar13;
  uVar14 = FUN_0c4c1ac4(param_1,0xc4fb8cd,0x2cc2650c,0);
  uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
  FUN_0c4c17a8(param_1,1);
  uVar17 = 3;
  FUN_0c4c16b4(param_1,extraout_r1,uVar1,uVar3,0x2cc264b0);
  uVar15 = FUN_0c4c1a20(param_1,extraout_r1_00,(int)uVar14,uVar5);
  FUN_0c4c1b5c(param_1,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar3,0x2cc26520);
  FUN_0c4c1044(param_1,extraout_r1_01,(int)uVar14,uVar5);
  uVar8 = *param_3;
  uVar7 = param_3[1];
  if (uVar8 == 0x2000 && uVar7 == 0) {
    uVar7 = (uStack_34 & 0xff) << 0x1f;
    uVar8 = uStack_30;
    if (-1 < (int)uVar7) {
      uVar8 = (uStack_34 & 0xff) >> 1;
    }
    if (uVar8 == 4) {
      uVar14 = FUN_0c9c2e88(&uStack_34,0,0xffffffff,0x2cc12864,4);
      uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != 0) goto LAB_0c4fc968;
      pbVar12 = *(byte **)param_3[2];
      if ((pbVar12 != (byte *)0x0) && (uVar7 = (uint)*pbVar12, uVar7 != 0)) {
        FUN_0c4c2014(param_1,uVar7,uVar1,uVar3,0x2cc26578,pbVar12,uVar15);
        puVar11 = *(undefined4 **)(param_3[2] + 4);
        uVar7 = extraout_r1_28;
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c4fcb1e;
        goto LAB_0c4fc968;
      }
      puVar11 = (undefined4 *)((undefined4 *)param_3[2])[1];
      if (puVar11 != (undefined4 *)0x0) {
LAB_0c4fcb1e:
        FUN_0c4c1f60(param_1,uVar7,uVar1,uVar3,0x2cc26584,*puVar11);
        uVar7 = extraout_r1_27;
        goto LAB_0c4fc968;
      }
    }
    else {
LAB_0c4fc968:
      pcVar9 = *(char **)param_3[2];
      if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
        FUN_0c4c2014(param_1,uVar7,uVar1,uVar3,0x2cc26590,pcVar9,uVar15);
      }
    }
    if ((int)(uStack_34 << 0x1f) < 0) {
      if (uStack_30 != 4) goto LAB_0c4fc5dc;
    }
    else if ((byte)uStack_34 >> 1 != 4) {
      return uVar13;
    }
    uVar15 = FUN_0c9c2e88(&uStack_34,0,0xffffffff,0x2cbf0f7c,4);
    if ((int)uVar15 == 0) {
      FUN_0c4c1f60(param_1,(int)((ulonglong)uVar15 >> 0x20),uVar1,uVar3,0x2cbbe528,
                   *(undefined4 *)(param_3[2] + 0x1c));
      uVar17 = 0x2cc2659c;
      uVar5 = *(undefined4 *)(param_3[2] + 0x20);
      goto LAB_0c4fc5ca;
    }
  }
  else {
    if ((int)uVar7 < (int)(uint)(uVar8 < 0x2001)) {
      if (uVar8 != 0x80 || uVar7 != 0) {
        if ((int)uVar7 < (int)(uint)(uVar8 < 0x81)) {
          if ((int)uVar7 < (int)(uint)(uVar8 < 0x21)) {
            iVar4 = uVar7 - (uVar8 < 2);
            if ((int)uVar7 < (int)(uint)(uVar8 < 2)) {
              if (uVar8 == 1 && uVar7 == 0) {
LAB_0c4fc4a2:
                FUN_0c4c1f60(param_1,iVar4,uVar1,uVar3,0x2cc26530,*(undefined4 *)(param_3[2] + 0xc),
                             uVar15,uVar17);
                FUN_0c4c1f60(param_1,extraout_r1_02,uVar1,uVar3,0x2cc26538,
                             *(undefined4 *)(param_3[2] + 0x10));
                FUN_0c4c1f60(param_1,extraout_r1_03,uVar1,uVar3,0x2cc26540,
                             *(undefined4 *)(param_3[2] + 4));
                FUN_0c4c1f60(param_1,extraout_r1_04,uVar1,uVar3,0x2cc26548,
                             *(undefined4 *)(param_3[2] + 8));
                FUN_0c4c1f60(param_1,extraout_r1_05,uVar1,uVar3,0x2cc26550,
                             *(undefined4 *)(param_3[2] + 0x14));
                uVar17 = 0x2cc26558;
                uVar5 = *(undefined4 *)(param_3[2] + 0x18);
                goto LAB_0c4fc5ca;
              }
            }
            else {
              iVar4 = 0x4045;
              if ((1 << (uVar8 - 2 & 0xff) & 0x4045U) == 0) {
                if (uVar8 - 2 == 0x1e) goto LAB_0c4fc4a2;
              }
              else {
                if (*(int *)(param_3[2] + 4) < 1) {
                  uVar5 = 0;
                  uVar17 = 2;
                  FUN_0c4c1b5c(param_1,0x4045,uVar1,uVar3,0x2cc26560);
                  uVar15 = CONCAT44(uVar17,uVar5);
                  uVar5 = extraout_r1_26;
                }
                else {
                  uVar15 = FUN_0c4c1768(param_1);
                  uVar14 = FUN_0c4c1718(param_1);
                  uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  uVar5 = (undefined4)uVar14;
                  FUN_0c4c1f60(param_1,uVar17,uVar5,uVar17,0x2cbe3530,**(undefined4 **)param_3[2]);
                  FUN_0c4c1f60(param_1,extraout_r1_06,uVar5,uVar17,0x2cc26530,
                               *(undefined4 *)(*(int *)param_3[2] + 0xc));
                  FUN_0c4c1f60(param_1,extraout_r1_07,uVar5,uVar17,0x2cc26538,
                               *(undefined4 *)(*(int *)param_3[2] + 0x10));
                  FUN_0c4c1f60(param_1,extraout_r1_08,uVar5,uVar17,0x2cc26540,
                               *(undefined4 *)(*(int *)param_3[2] + 4));
                  FUN_0c4c1f60(param_1,extraout_r1_09,uVar5,uVar17,0x2cc26548,
                               *(undefined4 *)(*(int *)param_3[2] + 8));
                  FUN_0c4c1f60(param_1,extraout_r1_10,uVar5,uVar17,0x2cc26550,
                               *(undefined4 *)(*(int *)param_3[2] + 0x14));
                  uVar10 = *(undefined4 *)(*(int *)param_3[2] + 0x18);
                  FUN_0c4c1f60(param_1,extraout_r1_11,uVar5,uVar17,0x2cc26558,uVar10);
                  FUN_0c4c2310(param_1,extraout_r1_12,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0
                               ,uVar10,uVar14);
                  FUN_0c4c1b5c(param_1,extraout_r1_13,uVar1,uVar3,0x2cc26560,uVar10,uVar15);
                  uVar5 = extraout_r1_14;
                }
                if (*(int *)(param_3[2] + 0xc) < 1) {
                  FUN_0c4c1b5c(param_1,uVar5,uVar1,uVar3,0x2cc26568);
                }
                else {
                  uVar14 = FUN_0c4c1768(param_1);
                  uVar16 = FUN_0c4c1718(param_1);
                  uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
                  uVar5 = (undefined4)uVar16;
                  FUN_0c4c1f60(param_1,uVar17,uVar5,uVar17,0x2cbe3530,
                               **(undefined4 **)(param_3[2] + 8),uVar15);
                  FUN_0c4c1f60(param_1,extraout_r1_15,uVar5,uVar17,0x2cc26530,
                               *(undefined4 *)(*(int *)(param_3[2] + 8) + 0xc));
                  FUN_0c4c1f60(param_1,extraout_r1_16,uVar5,uVar17,0x2cc26538,
                               *(undefined4 *)(*(int *)(param_3[2] + 8) + 0x10));
                  FUN_0c4c1f60(param_1,extraout_r1_17,uVar5,uVar17,0x2cc26540,
                               *(undefined4 *)(*(int *)(param_3[2] + 8) + 4));
                  FUN_0c4c1f60(param_1,extraout_r1_18,uVar5,uVar17,0x2cc26548,
                               *(undefined4 *)(*(int *)(param_3[2] + 8) + 8));
                  FUN_0c4c1f60(param_1,extraout_r1_19,uVar5,uVar17,0x2cc26550,
                               *(undefined4 *)(*(int *)(param_3[2] + 8) + 0x14));
                  uVar10 = *(undefined4 *)(*(int *)(param_3[2] + 8) + 0x18);
                  FUN_0c4c1f60(param_1,extraout_r1_20,uVar5,uVar17,0x2cc26558,uVar10);
                  FUN_0c4c2310(param_1,0,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,uVar10,
                               uVar16);
                  FUN_0c4c1b5c(param_1,0x2cc26568,uVar1,uVar3,0x2cc26568,uVar10,uVar14);
                }
              }
            }
          }
          else if (uVar8 == 0x40 && uVar7 == 0) {
            if (param_3[2] - 2 < 7) {
              uVar5 = *(undefined4 *)((param_3[2] - 2) * 4 + 0x2cdb9994);
            }
            else {
              uVar5 = 0x2cc1bd54;
            }
            FUN_0c4c2014(param_1,uVar5,uVar1,uVar3,0x2cc09284,uVar5);
          }
        }
        else if (uVar8 == 0x400 && uVar7 == 0) {
          puVar11 = (undefined4 *)param_3[2];
          pcVar9 = (char *)*puVar11;
          if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
            FUN_0c4c2014(param_1,*pcVar9,uVar1,uVar3,0x2ccceadc,pcVar9);
            puVar11 = (undefined4 *)param_3[2];
          }
          pcVar9 = (char *)puVar11[1];
          if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
            FUN_0c4c2014(param_1,*pcVar9,uVar1,uVar3,0x2cbeab10,pcVar9);
            puVar11 = (undefined4 *)param_3[2];
          }
          uVar2 = *(undefined1 *)(puVar11 + 2);
          uVar5 = 0x2cc20dbc;
LAB_0c4fc570:
          FUN_0c4c1f84(param_1,uVar2,uVar1,uVar3,uVar5,uVar2);
        }
        else if (uVar8 == 0x800 && uVar7 == 0) {
          pcVar9 = *(char **)(param_3[2] + 4);
          if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
            uVar5 = 0x2cbeab10;
LAB_0c4fc666:
            FUN_0c4c2014(param_1,uVar5,uVar1,uVar3,uVar5,pcVar9);
          }
        }
        else if (uVar8 == 0x200 && uVar7 == 0) {
          uVar5 = 0x2cc20dbc;
          uVar2 = *(undefined1 *)param_3[2];
          goto LAB_0c4fc570;
        }
        goto joined_r0x0c4fc580;
      }
      FUN_0c4c1f60(param_1,0,uVar1,uVar3,0x2cbdacdc,*(undefined4 *)param_3[2],uVar15,uVar17);
      uVar17 = 0x2cbe094c;
      uVar5 = *(undefined4 *)(param_3[2] + 4);
    }
    else {
      if (uVar7 != 2 || uVar8 != 0) {
        iVar4 = (2 - uVar7) - (uint)(uVar8 != 0);
        if (iVar4 < 0 == (SBORROW4(2,uVar7) != SBORROW4(2 - uVar7,(uint)(uVar8 != 0)))) {
          if (uVar8 == 0x2000000 && uVar7 == 0) goto LAB_0c4fc5c0;
          if ((int)uVar7 < (int)(uint)(uVar8 < 0x2000001)) {
            uVar6 = uVar8 - 0x10000 | uVar7;
            if (uVar6 == 0) {
              FUN_0c4c1f60(param_1,0,uVar1,uVar3,0x2cc24140,*(undefined4 *)param_3[2],uVar15,uVar17)
              ;
              FUN_0c4c1f60(param_1,extraout_r1_21,uVar1,uVar3,0x2cc24148,
                           *(undefined4 *)(param_3[2] + 4));
              uVar17 = 0x2cc265b0;
              uVar5 = *(undefined4 *)(param_3[2] + 8);
              goto LAB_0c4fc5ca;
            }
            if (uVar8 == 0x1000000 && uVar7 == 0) {
              FUN_0c4c1f60(param_1,uVar6,uVar1,uVar3,0x2cbda720,*(undefined4 *)param_3[2],uVar15,
                           uVar17);
              uVar5 = 0x2cc265a4;
              uVar2 = *(undefined1 *)(param_3[2] + 4);
              goto LAB_0c4fc570;
            }
          }
          else if (uVar7 == 1 && uVar8 == 0) goto LAB_0c4fc5c0;
        }
        else if (uVar7 == 0x40 && uVar8 == 0) {
          iVar4 = *(int *)param_3[2];
          if (iVar4 != 0) {
            uVar5 = func_0x0c5975d8(iVar4);
            uVar15 = FUN_0c4c1b7c(param_1,iVar4,uVar5,0x2ccef414);
            uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
            uVar5 = (undefined4)uVar15;
            FUN_0c4c204c(param_1,uVar17,uVar5,uVar17,0x2cc16e2c);
            FUN_0c4c204c(param_1,extraout_r1_22,uVar5,uVar17,0x2cbc43dc);
            FUN_0c4c1b5c(param_1,extraout_r1_23,uVar1,uVar3,0x2cc16e2c);
            FUN_0c4c1b5c(param_1,extraout_r1_24,uVar1,uVar3,0x2cbc43dc);
            FUN_0c4c1044(param_1,extraout_r1_25,uVar5,uVar17);
          }
        }
        else if (uVar7 == 0x80 && uVar8 == 0) {
          FUN_0c4c1044(param_1,iVar4,uVar1,uVar3);
          uVar13 = FUN_0c4c17a8(param_1,*(undefined4 *)param_3[2]);
        }
        else if (((uVar7 == 0x20 && uVar8 == 0) &&
                 (pcVar9 = *(char **)param_3[2], pcVar9 != (char *)0x0)) && (*pcVar9 != '\0')) {
          uVar5 = 0x2cc26590;
          goto LAB_0c4fc666;
        }
        goto joined_r0x0c4fc580;
      }
LAB_0c4fc5c0:
      uVar17 = 0x2cbf7584;
      uVar5 = *(undefined4 *)param_3[2];
    }
LAB_0c4fc5ca:
    FUN_0c4c1f60(param_1,uVar5,uVar1,uVar3,uVar17,uVar5);
  }
joined_r0x0c4fc580:
  if (-1 < (int)(uStack_34 << 0x1f)) {
    return uVar13;
  }
LAB_0c4fc5dc:
  FUN_0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
  return uVar13;
}


