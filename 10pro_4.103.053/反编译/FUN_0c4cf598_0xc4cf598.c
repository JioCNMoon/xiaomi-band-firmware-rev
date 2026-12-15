// FUN_0c4cf598 @ 0xc4cf598  (thumb)

void FUN_0c4cf598(int param_1,uint param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  code *pcVar12;
  int *piVar13;
  uint uVar14;
  byte *pbVar15;
  int *piVar16;
  uint uVar17;
  byte *pbVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  int iStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  int *piStack_d8;
  int *piStack_cc;
  int *piStack_c8;
  byte *pbStack_c4;
  byte **ppbStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  byte *pbStack_a8;
  undefined4 uStack_a4;
  uint uStack_9c;
  byte *pbStack_98;
  byte *pbStack_94;
  undefined4 uStack_90;
  char *pcStack_8c;
  int iStack_88;
  byte *pbStack_84;
  byte *pbStack_80;
  undefined4 uStack_78;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char cStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  byte *pbStack_50;
  uint uStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  byte *pbStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte bStack_28;
  int iStack_24;
  
  uVar14 = param_2 & 0xfff;
  piVar13 = (int *)((param_2 << 0x10) >> 0x1c);
  pbStack_a8 = param_3;
  uStack_a4 = param_4;
  uStack_9c = param_2;
  if (uVar14 != 0xdf) {
    if (uVar14 == 0xc9) {
      if (1 < (int)piVar13 - 5U) {
        if (piVar13 != (int *)0x8) {
          return;
        }
        FUN_0c4d4674();
        piVar13 = (int *)FUN_0c4ca50c();
        if (piVar13 == (int *)0x0) {
          return;
        }
        uVar4 = FUN_0c4d4674(param_1);
        uVar20 = FUN_0c4fff88(uVar4,8,pbStack_a8,uStack_a4);
        uStack_b4 = 1;
LAB_0c4cf61e:
        uStack_b0 = 0;
        iStack_b8 = param_1;
        (**(code **)(*piVar13 + 0x1c))(piVar13,uVar14,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
        return;
      }
      pbVar8 = (byte *)&uStack_58;
      iStack_38 = 0;
      pbStack_34 = (byte *)0x0;
      piStack_48 = (int *)0x0;
      piStack_44 = (int *)0x0;
      uStack_40 = 0;
      iStack_3c = 0;
      uStack_30 = 0;
      uStack_2c = 0x400;
      uStack_58 = 0;
      bStack_28 = 0;
      iStack_24 = 0;
      uStack_54 = 0;
      pbStack_50 = (byte *)0x0;
      uStack_4c = 0;
      pcStack_8c = (char *)0x0;
      iStack_88 = 0;
      uStack_90 = 0;
      piStack_48 = (int *)FUN_0c9c1e5c(0x14);
      pbVar15 = pbStack_a8;
      if (piStack_48 != (int *)0x0) {
        piStack_48[2] = 0;
        piStack_48[3] = 0;
        *piStack_48 = 0;
        piStack_48[4] = 0;
        piStack_48[1] = 0x10000;
      }
      uStack_64 = 0x100;
      iStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      cStack_60 = '\0';
      iStack_5c = 0;
      pbStack_80 = pbStack_a8;
      uStack_78 = uStack_40;
      pbVar10 = pbStack_a8;
      do {
        pbVar18 = pbVar10;
        uVar14 = *pbVar18 - 9 & 0xff;
        if (0x17 < uVar14) break;
        pbVar10 = pbVar18 + 1;
      } while ((int)((0x800013U >> uVar14) << 0x1f) < 0);
      pbStack_94 = pbStack_a8;
      uVar14 = (uint)*pbVar18;
      pbStack_98 = pbVar18;
      pbStack_84 = pbVar18;
      piStack_44 = piStack_48;
      if (uVar14 == 0) goto LAB_0c4cfa92;
      FUN_0c387590(&uStack_78,&pbStack_98,pbVar8);
      if (cStack_60 != '\0') {
        bStack_28 = cStack_60;
        iStack_24 = iStack_5c;
        uStack_6c = uStack_70;
LAB_0c4cf7c0:
        while( true ) {
          iStack_5c = iStack_24;
          FUN_0ca57f88(iStack_38);
          iStack_38 = 0;
          pbStack_34 = (byte *)0x0;
          uStack_30 = 0;
          FUN_0ca57f88(uStack_70);
          if (iStack_74 != 0) {
            FUN_0c9c1eac(iStack_74,1);
          }
          uVar14 = uStack_4c >> 0x10;
          if (uVar14 != 4) break;
          pbVar15 = pbStack_50;
          if (uStack_58 * -0x10 == 0) goto LAB_0c4cf7fc;
          while (uVar14 = (uint)*(ushort *)(pbVar15 + 0xe),
                (*(ushort *)(pbVar15 + 0xe) & 0x400) != 0) {
            pbVar10 = pbVar15;
            if (-1 < (int)(uVar14 << 0x13)) {
              pbVar10 = *(byte **)(pbVar15 + 8);
            }
            FUN_0c9c303c(&uStack_90,pbVar10);
            FUN_0c9c2adc(&uStack_90,0x20);
            uVar14 = uStack_4c >> 0x10;
            pbVar15 = pbVar15 + 0x10;
            if (uVar14 != 4) {
              FUN_0ca3dfe4(0x2cc09220,0x5e5,0);
              break;
            }
            if (pbVar15 == pbStack_50 + uStack_58 * 0x10) goto LAB_0c4cf7fc;
          }
          FUN_0ca3dfe4(0x2cc09220,0x692);
LAB_0c4cfa92:
          iStack_24 = (int)pbVar18 - (int)pbVar15;
          cStack_60 = '\x01';
          bStack_28 = '\x01';
          uStack_6c = uVar14;
        }
        if ((int)(uVar14 << 0x15) < 0) {
          if (-1 < (int)(uVar14 << 0x13)) {
            pbVar8 = pbStack_50;
          }
          FUN_0c9c303c(&uStack_90,pbVar8);
          FUN_0c9c2adc(&uStack_90,0x20);
        }
        else if (bStack_28 != '\0') {
          FUN_0c9c2d70(&uStack_90,pbVar15);
        }
LAB_0c4cf7fc:
        pcVar6 = pcStack_8c;
        if ((uStack_90 & 1) == 0) {
          pcVar6 = (char *)(uStack_90 >> 1 & 0x7f);
          iVar9 = FUN_0ca57fd4(pcVar6 + 1);
          iVar5 = (int)&uStack_90 + 1;
        }
        else {
          iVar9 = FUN_0ca57fd4(pcStack_8c + 1);
          iVar5 = iStack_88;
        }
        func_0x0c595e30(iVar9,iVar5,pcVar6);
        pcVar6 = (char *)(uStack_90 >> 1 & 0x7f);
        pcVar7 = pcStack_8c;
        if ((uStack_90 & 1) == 0) {
          pcVar7 = pcVar6;
        }
        if (pcVar7 != (char *)0x0) {
          pcVar11 = (char *)(iVar9 + -1);
          pcVar6 = pcVar7 + iVar9 + -1;
          do {
            pcVar11 = pcVar11 + 1;
            if (*pcVar11 == ' ') {
              *pcVar11 = '\0';
            }
          } while (pcVar6 != pcVar11);
        }
        iVar5 = *(int *)(param_1 + 0x80);
        pcVar7[iVar9] = '\0';
        if (iVar5 != 0) {
          FUN_0ca57f88();
          pcVar6 = extraout_r1;
        }
        *(int *)(param_1 + 0x80) = iVar9;
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x1000;
        FUN_0c4f6a40(piVar13,pcVar6,pbStack_a8,uStack_a4);
        piVar13 = piStack_44;
        if (piStack_44 != (int *)0x0) {
          iVar5 = *piStack_44;
          while (iVar5 != 0) {
            if (iVar5 == piVar13[2]) {
              *(undefined4 *)(iVar5 + 4) = 0;
              break;
            }
            iVar5 = *(int *)(iVar5 + 8);
            FUN_0ca57f88();
            *piVar13 = iVar5;
          }
          if (piVar13[4] != 0) {
            FUN_0c9c1eac(piVar13[4],1);
          }
          FUN_0c9c1eac(piVar13,0x14);
        }
        FUN_0ca57f88(iStack_38);
        if (iStack_3c != 0) {
          FUN_0c9c1eac(iStack_3c,1);
        }
        if (-1 < (int)(uStack_90 << 0x1f)) {
          return;
        }
        FUN_0c9c1eac(iStack_88,uStack_90 & 0xfffffffe);
        return;
      }
      pbStack_80 = pbStack_94;
      pbVar10 = pbStack_98;
      do {
        pbStack_98 = pbVar10;
        uVar14 = *pbStack_98 - 9 & 0xff;
        if (0x17 < uVar14) break;
        pbVar10 = pbStack_98 + 1;
      } while ((int)((0x800013U >> uVar14) << 0x1f) < 0);
      bStack_28 = *pbStack_98;
      pbStack_84 = pbStack_98;
      if (bStack_28 != 0) {
        cStack_60 = '\x02';
        iStack_24 = (int)pbStack_98 - (int)pbStack_94;
        bStack_28 = '\x02';
        uStack_6c = uStack_70;
        pbVar18 = pbStack_98;
        goto LAB_0c4cf7c0;
      }
      iStack_24 = iStack_5c;
      uStack_6c = uStack_70;
      if ((int)pbStack_34 - iStack_38 == 0x10) {
        pbVar10 = pbStack_34 + -0x10;
        uVar4 = 0;
        if (pbVar10 != pbVar8) {
          uStack_58 = *(uint *)pbVar10;
          uStack_54 = *(uint *)(pbStack_34 + -0xc);
          pbStack_50 = *(byte **)(pbStack_34 + -8);
          uStack_4c = *(uint *)(pbStack_34 + -4);
          pbStack_34[-0xffffffff00000002] = 0;
          pbStack_34[-0xffffffff00000001] = 0;
          bStack_28 = '\0';
          pbVar18 = pbStack_34;
          pbStack_34 = pbVar10;
          goto LAB_0c4cf7c0;
        }
      }
      else {
        uVar4 = 0xc4cfad3;
        FUN_0ca3dfe4(0x2cc09220,0x872,0);
        pbVar10 = pbStack_34;
      }
      pbStack_34 = pbVar10;
      uVar19 = 0xc4cfadf;
      iVar5 = FUN_0ca3dfe4(0x2cc09220,0x2f5);
      pbStack_c4 = pbVar15;
      piStack_cc = piVar13;
      piStack_c8 = (int *)param_1;
      ppbStack_c0 = &pbStack_a8;
      uStack_bc = uVar19;
      iStack_38 = uVar4;
      FUN_0c4cf598();
      if (-1 < *(int *)(iVar5 + 0x34) << 0x13) {
        if (*(char *)(iVar5 + 0x38) != '\x04') {
          return;
        }
        *(undefined1 *)(iVar5 + 0x38) = 2;
        if (((int)(*(uint *)(iVar5 + 0x34) << 0x1c) < 0) || (*(int *)(iVar5 + 0x24) == 0)) {
          return;
        }
        *(uint *)(iVar5 + 0x34) = *(uint *)(iVar5 + 0x34) | 8;
        uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x148);
        if (iVar5 == 0) {
          return;
        }
        pbStack_c4 = (byte *)piStack_c8;
        piStack_c8 = piStack_cc;
        if (4 < *(byte *)(iVar5 + 0x38)) {
          *(undefined4 *)(*(int *)(iVar5 + 0xc) + 4) = 0;
        }
        piStack_cc = (int *)FUN_0c9c1e5c(8);
        if (piStack_cc != (int *)0x0) {
          *piStack_cc = 0x2cdb4c68;
          piStack_cc[1] = iVar5;
        }
        FUN_0c4edd64(uVar4,&piStack_cc);
        if (piStack_cc == (int *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c4ee340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piStack_cc + 4))();
        return;
      }
      uStack_e4 = *(undefined4 *)(iVar5 + 0xc);
      piVar13 = *(int **)(iVar5 + 0x10);
      if (piVar13 != (int *)0x0) {
        piVar16 = piVar13 + 1;
        do {
          ExclusiveAccess(piVar16);
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = *piVar16 + 1;
        do {
          ExclusiveAccess(piVar16);
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = *piVar16 + 1;
        do {
          ExclusiveAccess(piVar16);
          bVar2 = (bool)hasExclusiveAccess(piVar16);
        } while (!bVar2);
        *piVar16 = *piVar16 + 1;
      }
      iStack_e8 = 0x2cdb40f0;
      piStack_e0 = piVar13;
      piStack_d8 = &iStack_e8;
      FUN_0c4d5678(iVar5,&iStack_e8);
      piVar3 = piStack_d8;
      piVar16 = piStack_e0;
      if (piStack_d8 == &iStack_e8) {
        pcVar12 = *(code **)(iStack_e8 + 0x10);
        if (pcVar12 == (code *)&UNK_0c4cac85) {
          if ((piStack_e0 != (int *)0x0) &&
             (iVar5 = piStack_e0[1], piStack_e0[1] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)(*piStack_e0 + 8))(piStack_e0);
            FUN_0c9c1c5c(piVar16);
          }
          goto LAB_0c4cfb7e;
        }
      }
      else {
        if (piStack_d8 == (int *)0x0) goto LAB_0c4cfb7e;
        pcVar12 = *(code **)(*piStack_d8 + 0x14);
        if (pcVar12 == (code *)&UNK_0c4cacb5) {
          piVar16 = (int *)piStack_d8[2];
          if ((piVar16 != (int *)0x0) && (iVar5 = piVar16[1], piVar16[1] = iVar5 + -1, iVar5 == 0))
          {
            (**(code **)(*piVar16 + 8))(piVar16);
            FUN_0c9c1c5c(piVar16);
          }
          FUN_0c9c1eac(piVar3,0xc);
          goto LAB_0c4cfb7e;
        }
      }
      (*pcVar12)(piStack_d8);
LAB_0c4cfb7e:
      if (piVar13 != (int *)0x0) {
        piVar16 = piVar13 + 1;
        iVar5 = *piVar16;
        *piVar16 = iVar5 + -1;
        if (iVar5 == 0) {
          (**(code **)(*piVar13 + 8))(piVar13);
          FUN_0c9c1c5c(piVar13);
        }
        iVar5 = *piVar16;
        *piVar16 = iVar5 + -1;
        if (iVar5 == 0) {
          (**(code **)(*piVar13 + 8))(piVar13);
          piVar16 = piVar13 + 2;
          if (*piVar16 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar13 + 0x10))();
            return;
          }
          iVar5 = *piVar16;
          *piVar16 = iVar5 + -1;
          if (iVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar13 + 0x10))();
            return;
          }
          return;
        }
      }
      return;
    }
    if (uVar14 != 0x118) {
      FUN_0c4cea0c(param_1,&uStack_9c,&pbStack_a8);
      uVar14 = uStack_9c;
      uVar20 = FUN_0c4ce874(param_1,uStack_9c,&pbStack_a8);
      if ((int)uVar20 != 0) {
        return;
      }
      iVar5 = FUN_0c4f69f4(uVar14,(int)((ulonglong)uVar20 >> 0x20),pbStack_a8,uStack_a4);
      *(undefined4 *)(iVar5 + 0x10) = 0;
      if (*(int *)(param_1 + 0x78) == 0) {
        iVar9 = *(int *)(param_1 + 0x7c);
        if (iVar9 == 0) {
          *(int *)(param_1 + 0x78) = iVar5;
          goto LAB_0c4cf67a;
        }
      }
      else {
        iVar9 = *(int *)(param_1 + 0x7c);
        if (iVar9 == 0) goto LAB_0c4cf67a;
      }
      *(int *)(iVar9 + 0x10) = iVar5;
LAB_0c4cf67a:
      *(int *)(param_1 + 0x7c) = iVar5;
      FUN_0c4c0214(param_1);
      return;
    }
    if (1 < (int)piVar13 - 5U) {
      if (piVar13 != (int *)0x8) {
        return;
      }
      FUN_0c4d4674();
      piVar13 = (int *)FUN_0c4ca50c();
      if (piVar13 == (int *)0x0) {
        return;
      }
      uVar4 = FUN_0c4d4674(param_1);
      uVar20 = FUN_0c4fff88(uVar4,8,pbStack_a8,uStack_a4);
      uStack_b4 = 2;
      goto LAB_0c4cf61e;
    }
    FUN_0c4cec64(param_1,param_3);
    uVar4 = extraout_r1_00;
    goto LAB_0c4cf8d4;
  }
  if (1 < (int)piVar13 - 5U) {
    return;
  }
  uVar14 = func_0x0c5975d8(param_3);
  if (uVar14 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar14 << 1));
    iVar5 = (int)&uStack_58 + 1;
    if (uVar14 != 0) goto LAB_0c4cf9dc;
  }
  else {
    uVar17 = uVar14 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar17);
    uStack_58 = uVar17 | 1;
    uStack_54 = uVar14;
    pbStack_50 = (byte *)iVar5;
LAB_0c4cf9dc:
    func_0x0c595c58(iVar5,param_3,uVar14);
  }
  bVar1 = *(byte *)(param_1 + 0x54);
  *(undefined1 *)(iVar5 + uVar14) = 0;
  if ((bVar1 & 1) == 0) {
    uVar14 = (uint)(bVar1 >> 1);
    if ((int)(uStack_58 << 0x1f) < 0) goto LAB_0c4cf9a6;
    if (uVar14 != (byte)uStack_58 >> 1) goto LAB_0c4cf930;
    pbVar15 = (byte *)((int)&uStack_58 + 1);
LAB_0c4cf972:
    if (uVar14 != 0) {
      pcVar6 = (char *)(param_1 + 0x54);
      pcVar7 = (char *)((int)pbVar15 + -1);
      do {
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
        if (*pcVar6 != *pcVar7) goto LAB_0c4cf930;
      } while (param_1 + (uVar14 - (int)pcVar6) + 0x54 != 0);
    }
  }
  else {
    uVar14 = *(uint *)(param_1 + 0x58);
    if ((int)(uStack_58 << 0x1f) < 0) {
LAB_0c4cf9a6:
      if (uVar14 == uStack_54) {
        pbVar15 = pbStack_50;
        if ((bVar1 & 1) == 0) goto LAB_0c4cf972;
        uVar4 = *(undefined4 *)(param_1 + 0x5c);
        goto LAB_0c4cf92a;
      }
    }
    else if (uVar14 == (byte)uStack_58 >> 1) {
      uVar4 = *(undefined4 *)(param_1 + 0x5c);
      pbVar15 = (byte *)((int)&uStack_58 + 1);
LAB_0c4cf92a:
      iVar5 = FUN_0ca4ed90(uVar4,pbVar15);
      if (iVar5 == 0) goto LAB_0c4cf938;
    }
LAB_0c4cf930:
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x1000;
  }
LAB_0c4cf938:
  FUN_0c9c2ef4(param_1 + 0x54,&uStack_58);
  uVar4 = extraout_r1_01;
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c9c1eac(pbStack_50,uStack_58 & 0xfffffffe);
    uVar4 = extraout_r1_02;
  }
LAB_0c4cf8d4:
  FUN_0c4f6a40(piVar13,uVar4,pbStack_a8,uStack_a4);
  return;
}


