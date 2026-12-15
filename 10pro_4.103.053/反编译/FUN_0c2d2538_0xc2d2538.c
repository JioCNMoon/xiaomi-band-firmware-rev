// FUN_0c2d2538 @ 0xc2d2538  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c2d2538(uint *param_1,undefined4 param_2,char *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  char *pcVar21;
  undefined4 uVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  ulonglong uVar26;
  longlong lVar27;
  int iStack_f0;
  int iStack_e0;
  char *pcStack_dc;
  int iStack_d8;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  char *apcStack_90 [8];
  int iStack_70;
  int iStack_6c;
  
  *param_3 = '\0';
  pcVar21 = (char *)param_1[0xd];
joined_r0x0c2d2550:
  if (pcVar21 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  *param_3 = '\0';
  if ((*(int *)(pcVar21 + 0x108) == 0) || (*(int *)(*(int *)(pcVar21 + 0x108) + 4) == 0)) {
    uVar22 = FUN_0ca47eb0(2);
    FUN_0c2d1c2c(uVar22,0x2cbf1e04,2);
    return (undefined4 *)0x2;
  }
  if (*(int *)(pcVar21 + 0x144) == 0) {
    iStack_e0 = 0;
    if (*(int *)(pcVar21 + 0x14c) == 0) {
      if (pcVar21[0x1b1] == '\0') {
LAB_0c2d31e6:
        uVar22 = FUN_0c29ea2c();
        apcStack_90[0] = (char *)0x0;
        puVar19 = (undefined4 *)FUN_0c29ec84(uVar22,0x40002d,apcStack_90);
        if (puVar19 != (undefined4 *)0x0) {
          FUN_0c29ec04(uVar22);
          return puVar19;
        }
        iStack_e0 = 0;
        if (*apcStack_90[0] != '\b') {
          iVar18 = FUN_0c2a51ec(0x2cbf1e1c);
          if (iVar18 == 0) {
            iVar18 = FUN_0c2a51ec(0x2cbf1e2c);
            if (iVar18 == 0) {
              iStack_e0 = 0;
            }
            else {
              iVar13 = FUN_0ca4e878();
              *(int *)(pcVar21 + 0x14c) = iVar13;
              if (iVar13 == 0) goto LAB_0c2d5342;
              FUN_0c29f0b4(iVar18);
              iStack_e0 = 1;
            }
            iVar18 = FUN_0c2a51ec(0x2cbf1e3c);
            if (iVar18 == 0) goto LAB_0c2d3230;
            iVar13 = FUN_0ca4e878();
            *(int *)(pcVar21 + 0x144) = iVar13;
            if (iVar13 == 0) {
              FUN_0c29f0b4(iVar18);
              if (iStack_e0 != 0) {
                FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x14c));
              }
              goto LAB_0c2d344a;
            }
          }
          else {
            iVar13 = FUN_0ca4e878();
            *(int *)(pcVar21 + 0x144) = iVar13;
            if (iVar13 == 0) {
LAB_0c2d5342:
              FUN_0c29f0b4(iVar18);
LAB_0c2d344a:
              FUN_0c29ec04(uVar22);
              FUN_0c2d1c7c(param_1,0x2cbf6e20);
              return (undefined4 *)0x1b;
            }
          }
          FUN_0c29f0b4(iVar18);
        }
LAB_0c2d3230:
        FUN_0c29ec04(uVar22);
      }
      else {
        iStack_e0 = *(int *)(pcVar21 + 0x120);
        if (iStack_e0 != 0) {
          if (pcVar21[0x1b2] == '\0') goto LAB_0c2d31e6;
          iStack_e0 = 0;
        }
      }
    }
  }
  else {
    iStack_e0 = 0;
  }
  uVar1 = *(undefined2 *)((int)param_1 + 2);
  iStack_d8 = *(int *)(pcVar21 + 0x2e0);
  *param_3 = '\0';
  iVar18 = *(int *)(pcVar21 + 0x48);
  if (iVar18 != 0) {
    if (pcVar21[0x1b0] == '\0') {
      iVar18 = FUN_0c2d18b0(pcVar21,4,pcVar21 + 0x210);
    }
    else {
      if (iStack_d8 != 0) goto LAB_0c2d25aa;
      iStack_d8 = FUN_0ca4e878(iVar18);
      *(int *)(pcVar21 + 0x2e0) = iStack_d8;
      FUN_0ca57f88(iVar18);
      pcVar21[0x48] = '\0';
      pcVar21[0x49] = '\0';
      pcVar21[0x4a] = '\0';
      pcVar21[0x4b] = '\0';
      if (iStack_d8 == 0) {
        FUN_0c2d1c7c(param_1,0x2cbf6e20);
        puVar19 = (undefined4 *)0x1b;
        goto LAB_0c2d30ca;
      }
      iVar18 = FUN_0c2d18b0(pcVar21,pcVar21[0xfc] + '\x01',pcVar21 + 0x210);
    }
    if (iVar18 != 0) {
      puVar19 = (undefined4 *)0x2;
LAB_0c2d30ca:
      if (*(int *)(pcVar21 + 0x2d8) != 0) {
        FUN_0c2d8c20();
        pcVar21[0x2d8] = '\0';
        pcVar21[0x2d9] = '\0';
        pcVar21[0x2da] = '\0';
        pcVar21[0x2db] = '\0';
      }
      FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2dc));
      pcVar21[0x2dc] = '\0';
      pcVar21[0x2dd] = '\0';
      pcVar21[0x2de] = '\0';
      pcVar21[0x2df] = '\0';
      FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2e0));
      pcVar21[0x2e0] = '\0';
      pcVar21[0x2e1] = '\0';
      pcVar21[0x2e2] = '\0';
      pcVar21[0x2e3] = '\0';
      FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2e4));
      pcVar21[0x2e4] = '\0';
      pcVar21[0x2e5] = '\0';
      pcVar21[0x2e6] = '\0';
      pcVar21[0x2e7] = '\0';
      if (*(int *)(pcVar21 + 0x2d4) != 0) {
        FUN_0c2d8c20();
        pcVar21[0x2d4] = '\0';
        pcVar21[0x2d5] = '\0';
        pcVar21[0x2d6] = '\0';
        pcVar21[0x2d7] = '\0';
        return puVar19;
      }
      return puVar19;
    }
  }
LAB_0c2d25aa:
  puVar19 = *(undefined4 **)(pcVar21 + 0x2d0);
  if (puVar19 == (undefined4 *)0x0) {
    puVar19 = *(undefined4 **)(pcVar21 + 0x108);
    pcVar21[0x2e8] = '\x01';
    pcVar21[0x2e9] = '\0';
    pcVar21[0x2ea] = '\0';
    pcVar21[0x2eb] = '\0';
    pcVar21[0x2ec] = '\0';
    pcVar21[0x2ed] = '\0';
    pcVar21[0x2ee] = '\0';
    pcVar21[0x2ef] = '\0';
    *(undefined4 **)(pcVar21 + 0x2d0) = puVar19;
    if (puVar19 != (undefined4 *)0x0) goto LAB_0c2d25b4;
    FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2dc));
    pcVar21[0x2dc] = '\0';
    pcVar21[0x2dd] = '\0';
    pcVar21[0x2de] = '\0';
    pcVar21[0x2df] = '\0';
    if (*param_3 != '\0') {
      return (undefined4 *)0x0;
    }
    puVar19 = (undefined4 *)0x0;
  }
  else {
LAB_0c2d25b4:
    do {
      iVar18 = *(int *)(pcVar21 + 0x2d4);
      iStack_bc = iVar18;
      if (puVar19[1] != 0) {
        if ((puVar19[2] != 0) && (*(int *)(pcVar21 + 0x2dc) == 0)) {
          iVar13 = FUN_0ca4e878();
          *(int *)(pcVar21 + 0x2dc) = iVar13;
          if (iVar13 != 0) goto LAB_0c2d25d0;
LAB_0c2d2fb8:
          FUN_0c2d1c7c(param_1,0x2cbf6e20);
          FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2dc));
          puVar19 = (undefined4 *)0x1b;
          pcVar21[0x2dc] = '\0';
          pcVar21[0x2dd] = '\0';
          pcVar21[0x2de] = '\0';
          pcVar21[0x2df] = '\0';
          goto LAB_0c2d2662;
        }
LAB_0c2d25d0:
        iVar13 = puVar19[3];
        if (pcVar21[0x1af] == '\0') {
          if (iVar13 == 0) {
            uVar20 = *(uint *)(pcVar21 + 0x2f0);
            iVar16 = *(int *)(pcVar21 + 0x2f4);
            if ((uVar20 != 0 || iVar16 != 0) && (iVar13 = iVar18, *(int *)(pcVar21 + 0x2e4) == 0))
            goto joined_r0x0c2d3190;
          }
          else {
            if (iVar18 == 0) {
              if ((*(byte *)((int)param_1 + 1) == 0) || (uVar22 = 0, (byte)*param_1 != 0)) {
                uVar22 = FUN_0ca47eb0(2);
              }
              puVar6 = (undefined4 *)FUN_0c2d8374(&iStack_bc,iVar13,pcVar21 + 0x2e8,uVar22);
              if (puVar6 == (undefined4 *)0x0) {
                *(int *)(pcVar21 + 0x2d4) = iStack_bc;
                iVar18 = iStack_bc;
                if (*(int *)(pcVar21 + 0x2f0) == 0 && *(int *)(pcVar21 + 0x2f4) == 0)
                goto LAB_0c2d2f98;
                goto LAB_0c2d26e2;
              }
              goto LAB_0c2d264c;
            }
            uVar20 = *(uint *)(pcVar21 + 0x2f0);
            iVar16 = *(int *)(pcVar21 + 0x2f4);
            iVar13 = *(int *)(pcVar21 + 0x2e4);
joined_r0x0c2d3190:
            if (iVar13 != 0) goto LAB_0c2d3194;
          }
          uVar5 = *(uint *)(pcVar21 + 0x2f8);
          iVar18 = *(int *)(pcVar21 + 0x2fc);
          if (uVar5 == 0 && iVar18 == 0) {
LAB_0c2d2600:
            uVar22 = puVar19[1];
            if ((*(byte *)((int)param_1 + 1) == 0) || (uVar20 = (uint)(byte)*param_1, uVar20 != 0))
            {
              uVar20 = FUN_0ca47eb0(2);
            }
            puVar6 = (undefined4 *)FUN_0c2d8374(pcVar21 + 0x2d8,uVar22,pcVar21 + 0x2f8,uVar20);
            if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
            uVar5 = *(uint *)(pcVar21 + 0x2f8);
            iVar18 = *(int *)(pcVar21 + 0x2fc);
LAB_0c2d2634:
            uVar20 = *(uint *)(pcVar21 + 0x2f0);
            iVar16 = *(int *)(pcVar21 + 0x2f4);
          }
        }
        else {
          uVar20 = *(uint *)(pcVar21 + 0x2f0);
          iVar16 = *(int *)(pcVar21 + 0x2f4);
          if (uVar20 == 0 && iVar16 == 0) {
            if (iVar13 != 0) {
LAB_0c2d2f98:
              if (*(int *)(pcVar21 + 0x2e4) == 0) {
                if (iVar18 != 0) goto LAB_0c2d3194;
                iVar18 = FUN_0ca4e878(iVar13);
                *(int *)(pcVar21 + 0x2e4) = iVar18;
                if (iVar18 == 0) goto LAB_0c2d2fb8;
              }
              goto LAB_0c2d26ec;
            }
            uVar5 = *(uint *)(pcVar21 + 0x2f8);
            iVar18 = *(int *)(pcVar21 + 0x2fc);
            if (uVar5 != 0 || iVar18 != 0) goto LAB_0c2d2706;
          }
          else {
LAB_0c2d26e2:
            if ((*(int *)(pcVar21 + 0x2e4) == 0) && (iVar18 != 0)) {
LAB_0c2d3194:
              puVar6 = (undefined4 *)FUN_0c2d8c38(pcVar21 + 0x2e4,iVar18);
              if (puVar6 == (undefined4 *)0x1b) goto LAB_0c2d2fb8;
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
            }
LAB_0c2d26ec:
            uVar5 = *(uint *)(pcVar21 + 0x2f8);
            iVar18 = *(int *)(pcVar21 + 0x2fc);
            if (uVar5 != 0 || iVar18 != 0) goto LAB_0c2d2634;
            if (pcVar21[0x1af] == '\0') goto LAB_0c2d2600;
            uVar20 = *(uint *)(pcVar21 + 0x2f0);
            iVar16 = *(int *)(pcVar21 + 0x2f4);
          }
          uVar5 = 1;
          iVar18 = 0;
        }
LAB_0c2d2706:
        iVar13 = *(int *)(pcVar21 + 0x2ec);
        if ((int)((iVar16 - iVar13) - (uint)(uVar20 < *(uint *)(pcVar21 + 0x2e8))) < 0 ==
            (SBORROW4(iVar16,iVar13) !=
            SBORROW4(iVar16 - iVar13,(uint)(uVar20 < *(uint *)(pcVar21 + 0x2e8))))) {
          FUN_0ca57f88(puVar19[2]);
          puVar19[2] = 0;
          FUN_0ca57f88(puVar19[3]);
          puVar19[3] = 0;
          puVar19[4] = 0;
          FUN_0c2d8c20(*(undefined4 *)(pcVar21 + 0x2d8));
          pcVar21[0x2f8] = '\0';
          pcVar21[0x2f9] = '\0';
          pcVar21[0x2fa] = '\0';
          pcVar21[0x2fb] = '\0';
          pcVar21[0x2fc] = '\0';
          pcVar21[0x2fd] = '\0';
          pcVar21[0x2fe] = '\0';
          pcVar21[0x2ff] = '\0';
          pcVar21[0x2d8] = '\0';
          pcVar21[0x2d9] = '\0';
          pcVar21[0x2da] = '\0';
          pcVar21[0x2db] = '\0';
          FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2dc));
          pcVar21[0x2dc] = '\0';
          pcVar21[0x2dd] = '\0';
          pcVar21[0x2de] = '\0';
          pcVar21[0x2df] = '\0';
          FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2e4));
          pcVar21[0x2e4] = '\0';
          pcVar21[0x2e5] = '\0';
          pcVar21[0x2e6] = '\0';
          pcVar21[0x2e7] = '\0';
          if (*(int *)(pcVar21 + 0x2d4) != 0) {
            FUN_0c2d8c20();
            pcVar21[0x2d4] = '\0';
            pcVar21[0x2d5] = '\0';
            pcVar21[0x2d6] = '\0';
            pcVar21[0x2d7] = '\0';
          }
          puVar19 = (undefined4 *)*puVar19;
          pcVar21[0x2f0] = '\0';
          pcVar21[0x2f1] = '\0';
          pcVar21[0x2f2] = '\0';
          pcVar21[0x2f3] = '\0';
          pcVar21[0x2f4] = '\0';
          pcVar21[0x2f5] = '\0';
          pcVar21[0x2f6] = '\0';
          pcVar21[0x2f7] = '\0';
          *(undefined4 **)(pcVar21 + 0x2d0) = puVar19;
          goto LAB_0c2d3060;
        }
        func_0x0c596e18(&iStack_b0,0,0x20);
        iStack_a8 = FUN_0ca47eb0(1);
        if (*(int *)(pcVar21 + 400) == 0) {
LAB_0c2d27a2:
          if ((*(int *)(pcVar21 + 0x18c) != 0) &&
             (iVar13 = func_0x0c597140(*(int *)(pcVar21 + 0x18c),0x2cc47d74), iVar13 != 0)) {
            iVar13 = FUN_0ca46f2c(*(undefined4 *)(pcVar21 + 0x18c),0x2cbc1f2c);
            if (iVar13 == 0) {
              FUN_0c2d1c04(param_1,0x2cbf1ecc,*(undefined4 *)(pcVar21 + 0x18c));
              FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2dc));
              pcVar21[0x2dc] = '\0';
              pcVar21[0x2dd] = '\0';
              pcVar21[0x2de] = '\0';
              pcVar21[0x2df] = '\0';
              FUN_0c2d8c20(*(undefined4 *)(pcVar21 + 0x2d8));
              goto LAB_0c2d26b0;
            }
            uStack_ac = CONCAT22(0x101,(undefined2)uStack_ac);
            iStack_b0 = *(int *)(pcVar21 + 0x18c);
            iStack_a8 = iVar13;
          }
          iVar13 = FUN_0c29ea2c();
          if ((iVar13 != 0) && (piVar8 = (int *)ps_record_2(0x168,1), piVar8 != (int *)0x0)) {
            piVar4 = piVar8;
            if (piRam20101a8c != (int *)0x0) {
              *piRam20101a88 = (int)piVar8;
              piVar8[1] = (int)piRam20101a88;
              piVar4 = piRam20101a8c;
            }
            piRam20101a8c = piVar4;
            bVar23 = 0xfffffffe < uRam20101bf0;
            uRam20101bf0 = uRam20101bf0 + 1;
            iRam20101bf4 = iRam20101bf4 + (uint)bVar23;
            bVar23 = 0xfffffffe < uRam20101a80;
            uRam20101a80 = uRam20101a80 + 1;
            iRam20101a84 = iRam20101a84 + (uint)bVar23;
            piRam20101a88 = piVar8;
            piVar8[0x36] = iStack_b0;
            piVar8[0x37] = uStack_ac;
            piVar8[0x38] = iStack_a8;
            piVar8[0x39] = iStack_a4;
            piVar8[0x3a] = iStack_a0;
            piVar8[0x3b] = iStack_9c;
            piVar8[0x3c] = iStack_98;
            piVar8[0x3d] = iStack_94;
            if (*(int *)(pcVar21 + 0x2e4) != 0) {
              iVar16 = FUN_0ca4e878();
              piVar8[0x57] = iVar16;
              if (iVar16 == 0) {
                FUN_0c29ec04(iVar13);
                goto LAB_0c2d264a;
              }
              iVar16 = FUN_0c2d18b0(pcVar21,5,pcVar21 + 0x210);
              if (iVar16 != 0) {
                FUN_0ca57f88(piVar8[0x57]);
                piVar8[0x57] = 0;
                FUN_0c29ec04(iVar13);
                goto LAB_0c2d338a;
              }
            }
            piVar8[2] = (int)pcVar21;
            piVar8[4] = iVar13;
            *param_3 = '\x01';
            piVar8[0x11] = puVar19[5];
            iVar16 = FUN_0ca47eb0();
            piVar8[0x30] = iVar16;
            if ((*(int *)(pcVar21 + 0x7c) != 0) &&
               (iVar16 = func_0x0c597140(*(int *)(pcVar21 + 0x7c),0x2cc47d74), iVar16 != 0)) {
              if (((piVar8[1] == 0) || (*(char **)(piVar8[1] + 8) != pcVar21)) &&
                 (iVar16 = FUN_0ca46f2c(*(undefined4 *)(pcVar21 + 0x7c),0x2cbc1f2c), iVar16 != 0)) {
                FUN_0ca47014();
              }
              iVar16 = FUN_0ca46f2c(*(undefined4 *)(pcVar21 + 0x7c),0x2cbe6420);
              if (iVar16 != 0) {
                iVar7 = *(int *)(pcVar21 + 0x7c);
                piVar8[0x30] = iVar16;
                piVar8[0x2e] = iVar7;
                *(undefined2 *)((int)piVar8 + 0xbe) = 0x101;
                goto LAB_0c2d28a8;
              }
              FUN_0c2d1c7c(param_1,0x2ccf4490,*(undefined4 *)(pcVar21 + 0x7c));
LAB_0c2d34c8:
              puVar6 = (undefined4 *)0x17;
              goto LAB_0c2d264c;
            }
LAB_0c2d28a8:
            piVar8[0x12] = 0;
            *(undefined1 *)(piVar8 + 0x13) = 0;
            piVar8[0x14] = 0;
            iVar16 = FUN_0ca47eb0(1);
            piVar8[0x28] = iVar16;
            if (*(int *)(pcVar21 + 0x2d8) == 0) {
              if (*(int *)(pcVar21 + 0x300) != 0 || *(int *)(pcVar21 + 0x304) != 0) {
                piVar8[0x10] = 0;
                goto LAB_0c2d3370;
              }
              iVar16 = FUN_0ca4e878(puVar19[1]);
              piVar8[0x10] = iVar16;
              if (iVar16 == 0) goto LAB_0c2d264a;
            }
            else {
              puVar6 = (undefined4 *)FUN_0c2d8c38(piVar8 + 0x10);
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
              if (piVar8[0x10] == 0) {
LAB_0c2d3370:
                puVar6 = (undefined4 *)0x0;
                goto LAB_0c2d264c;
              }
            }
            if (*(int *)(pcVar21 + 0x2dc) == 0) {
              pcVar9 = (char *)piVar8[0x12];
              if ((int)(puVar19[4] << 0x1d) < 0) {
LAB_0c2d2914:
                if (pcVar9 == (char *)0x0) {
                  puVar6 = (undefined4 *)FUN_0c2d611c(piVar8 + 0x12,piVar8[0x10]);
                  if (puVar6 != (undefined4 *)0x0) {
                    FUN_0c2d1c7c(param_1,0x2cbf1f0c);
                    goto LAB_0c2d264c;
                  }
                  pcVar9 = (char *)piVar8[0x12];
                  if ((*pcVar9 == '\0') && (pcVar21[0x278] == '\0')) {
                    FUN_0c2d1c7c(param_1,0x2cbf1f54);
                    goto LAB_0c2d34c8;
                  }
                }
                else {
LAB_0c2d291c:
                  if (*(int *)(pcVar21 + 0x2d8) != 0) {
                    puVar6 = (undefined4 *)FUN_0c2d8de4(piVar8 + 0x12,pcVar9);
                    FUN_0ca57f88(pcVar9);
                    if (puVar6 != (undefined4 *)0x0) {
                      FUN_0c2d1c04(param_1,0x2cbf1f74);
                      goto LAB_0c2d264c;
                    }
                    pcVar9 = (char *)piVar8[0x12];
                    if (*pcVar9 == '\0') {
                      FUN_0c2d1c04(param_1,0x2cbf1f84);
                      goto LAB_0c2d34c8;
                    }
                  }
                }
                pcVar14 = *(char **)(pcVar21 + 0x78);
                if ((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) {
                  pcVar9 = (char *)FUN_0c2b2178(0x2cc2c19c,pcVar14,pcVar9);
                  if (pcVar9 == (char *)0x0) goto LAB_0c2d34c8;
                  FUN_0ca57f88(piVar8[0x12]);
                  piVar8[0x12] = (int)pcVar9;
                }
                if (pcVar21[0x1b7] != '\0') {
                  puVar6 = (undefined4 *)FUN_0c2cbec0(pcVar9,param_1);
                  if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
                  pcVar9 = (char *)piVar8[0x12];
                }
                if (pcVar21[0x25] == '\0') {
                  iVar16 = *(int *)(pcVar21 + 0x44);
                  iVar7 = *(int *)(pcVar21 + 0x40);
LAB_0c2d296c:
                  if (iVar7 == 0 && iVar16 == 0) goto LAB_0c2d2972;
                  iVar16 = FUN_0ca46f2c(pcVar9,0x2cbe6420);
                  if (iVar16 == 0) {
                    FUN_0c2d1c7c(param_1,0x2cbf1abc,piVar8[0x12]);
                    goto LAB_0c2d34c8;
                  }
                  piVar8[0x28] = iVar16;
                  *(undefined1 *)((int)piVar8 + 0x9f) = 1;
                  iVar16 = *(int *)(pcVar21 + 0x44);
                  pcVar9 = (char *)piVar8[0x12];
                  piVar8[0x2c] = *(int *)(pcVar21 + 0x40);
                  piVar8[0x2d] = iVar16;
                }
                else {
                  iVar16 = FUN_0ca29b30(pcVar9,apcStack_90);
                  if (iVar16 == 0) {
                    *(int *)(pcVar21 + 0x40) = iStack_70;
                    *(int *)(pcVar21 + 0x44) = iStack_6c;
                    pcVar9 = (char *)piVar8[0x12];
                    iVar16 = iStack_6c;
                    iVar7 = iStack_70;
                    goto LAB_0c2d296c;
                  }
                  pcVar21[0x40] = '\0';
                  pcVar21[0x41] = '\0';
                  pcVar21[0x42] = '\0';
                  pcVar21[0x43] = '\0';
                  pcVar21[0x44] = '\0';
                  pcVar21[0x45] = '\0';
                  pcVar21[0x46] = '\0';
                  pcVar21[0x47] = '\0';
                  pcVar9 = (char *)piVar8[0x12];
LAB_0c2d2972:
                  piVar8[0x28] = 0;
                }
                piVar8[0x26] = (int)pcVar9;
                *(undefined1 *)((int)piVar8 + 0x9e) = 1;
              }
              else if (pcVar9 != (char *)0x0) goto LAB_0c2d2904;
            }
            else {
              pcVar9 = (char *)FUN_0ca4e878();
              piVar8[0x12] = (int)pcVar9;
              if (pcVar9 == (char *)0x0) goto LAB_0c2d264a;
              if ((int)(puVar19[4] << 0x1d) < 0) goto LAB_0c2d291c;
LAB_0c2d2904:
              iVar16 = func_0x0c597140(0x2cc47d74,pcVar9);
              if (iVar16 != 0) {
                pcVar9 = (char *)piVar8[0x12];
                goto LAB_0c2d2914;
              }
            }
            if (piVar8[0x57] == 0) goto LAB_0c2d3460;
            iVar16 = FUN_0c2d5f68();
            if (iVar16 == 0) {
              puVar6 = (undefined4 *)FUN_0c2d5fb8(piVar8[4],piVar8 + 0x10,piVar8[0x57]);
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
              goto LAB_0c2d2a10;
            }
            if (piVar8[0x57] == 0) goto LAB_0c2d3460;
            iVar16 = FUN_0c2d5f68();
            if (iVar16 == 0) goto LAB_0c2d2a10;
            iVar16 = 0;
            uVar20 = 0;
            goto LAB_0c2d29ac;
          }
          FUN_0c29ec04(iVar13);
          if (uStack_ac._3_1_ != '\0') {
            FUN_0ca47014(iStack_a8);
          }
        }
        else {
          apcStack_90[0] = (char *)0x0;
          iVar13 = FUN_0ca46f2c(*(int *)(pcVar21 + 400),0x2cc4f8ec);
          if ((iVar13 == 0) && (*(int *)(pcVar21 + 0x18c) == 0)) {
            FUN_0c2d1c7c(param_1,0x2ccf4490,*(undefined4 *)(pcVar21 + 400));
            puVar6 = (undefined4 *)0x1a;
            goto LAB_0c2d264c;
          }
          iVar16 = FUN_0c2d62e4(apcStack_90,iVar13);
          if ((iVar16 == 0) && (apcStack_90[0] != (char *)0x0)) {
            iVar16 = FUN_0c2b2178(0x2cbf1e70);
            FUN_0ca57f88(apcStack_90[0]);
            apcStack_90[0] = (char *)0x0;
          }
          else {
            iVar16 = FUN_0c2b2178(0x2cbf1e84);
          }
          if (iVar16 == 0) {
            if (iVar13 != 0) {
              FUN_0ca47014(iVar13);
            }
            FUN_0c2d1c7c(param_1,0x2cbf1e98);
          }
          else {
            iVar7 = FUN_0c2d6938(pcVar21 + 0x1f0,iVar16);
            FUN_0ca57f88(iVar16);
            if (iVar13 != 0) {
              FUN_0ca47014(iVar13);
            }
            if (iVar7 == 0) goto LAB_0c2d27a2;
          }
        }
LAB_0c2d264a:
        puVar6 = (undefined4 *)0x1b;
        goto LAB_0c2d264c;
      }
      FUN_0ca57f88();
      puVar19[2] = 0;
      FUN_0ca57f88(puVar19[3]);
      puVar19[3] = 0;
      puVar19[4] = 0;
      cVar3 = cRam20101978;
      puVar19 = (undefined4 *)*puVar19;
      pcVar21[0x2f0] = '\0';
      pcVar21[0x2f1] = '\0';
      pcVar21[0x2f2] = '\0';
      pcVar21[0x2f3] = '\0';
      pcVar21[0x2f4] = '\0';
      pcVar21[0x2f5] = '\0';
      pcVar21[0x2f6] = '\0';
      pcVar21[0x2f7] = '\0';
      *(undefined4 **)(pcVar21 + 0x2d0) = puVar19;
      if (cVar3 == '\0') {
        FUN_0c2d1c04(*(undefined4 *)(pcVar21 + 0x2c0),0x2cbf1e4c);
        puVar19 = *(undefined4 **)(pcVar21 + 0x2d0);
        cRam20101978 = '\x01';
        if (puVar19 == (undefined4 *)0x0) {
          puVar19 = (undefined4 *)0x0;
          break;
        }
        goto LAB_0c2d25b4;
      }
LAB_0c2d3060:
    } while (puVar19 != (undefined4 *)0x0);
    FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2dc));
    *(undefined4 **)(pcVar21 + 0x2dc) = puVar19;
    if (*param_3 != '\0') {
      return (undefined4 *)0x0;
    }
  }
  goto LAB_0c2d2662;
  while (uVar20 != 0x20) {
LAB_0c2d29ac:
    uVar2 = uVar20 & 0xff;
    uVar20 = uVar20 + 1;
    if (((int)((*(uint *)(pcVar21 + 0x20) >> uVar2) << 0x1f) < 0) &&
       (iVar16 = iVar16 + 1, 1 < iVar16)) goto LAB_0c2d3566;
  }
  if ((pcVar21[0x1be] != '\0') || (1 < iVar16)) {
LAB_0c2d3566:
    FUN_0c2d1c04(param_1,0x2cbf1fa8);
  }
  iVar16 = func_0x0c597140(piVar8[0x57],0x2cc774f8);
  if ((iVar16 == 0) && (iVar16 = FUN_0c2b6a4c(piVar8[0x14],1), iVar16 < 0)) {
    iVar16 = piVar8[0x14];
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar22 = FUN_0ca4e8c0(*puVar6);
    FUN_0c2d1c04(param_1,0x2cbf203c,iVar16,uVar22);
  }
LAB_0c2d2a10:
  iVar16 = piVar8[0x57];
  if (iVar16 == 0) {
LAB_0c2d3460:
    iVar16 = 0;
  }
  else if (pcVar21[0x25] != '\0') {
    pcVar21[0x40] = -1;
    pcVar21[0x41] = -1;
    pcVar21[0x42] = -1;
    pcVar21[0x43] = -1;
    pcVar21[0x44] = -1;
    pcVar21[0x45] = -1;
    pcVar21[0x46] = -1;
    pcVar21[0x47] = -1;
    iVar16 = piVar8[0x57];
  }
  iVar16 = FUN_0c2d5f34(piVar8[0x10],iVar16);
  if ((iVar16 == 0) || (piVar8[0x28] == 0)) {
LAB_0c2d33c6:
    *(undefined2 *)((int)param_1 + 2) = uVar1;
    *(byte *)(piVar8 + 0x15) = (byte)uVar1 & 1;
  }
  else {
    FUN_0ca4686c();
    iVar16 = FUN_0ca4f0e0();
    if (iVar16 == 0) goto LAB_0c2d33c6;
    ((byte *)((int)param_1 + 2))[0] = 1;
    ((byte *)((int)param_1 + 2))[1] = 1;
    *(undefined1 *)(piVar8 + 0x15) = 1;
  }
  if (((iStack_d8 != 0) || (iStack_d8 = *(int *)(pcVar21 + 0x5c), iStack_d8 != 0)) &&
     (iVar16 = FUN_0c2c53fc(), iVar16 != 0)) {
    pcVar9 = (char *)FUN_0c2c5a74(iVar16,0,piVar8[0x10],0x200);
    if (pcVar9 == (char *)0x0) {
      apcStack_90[0] = pcVar9;
      iVar7 = FUN_0c2c5a74(iVar16,8,iStack_d8,0x100);
      if ((iVar7 == 0) && (iVar7 = FUN_0c2c5508(iVar16,0,apcStack_90,0x200), iVar7 == 0)) {
        FUN_0ca57f88(piVar8[0x10]);
        piVar8[0x10] = (int)apcStack_90[0];
        FUN_0c2c5414(iVar16);
        goto LAB_0c2d2aaa;
      }
      puVar6 = (undefined4 *)FUN_0c2d5f94();
    }
    else {
      puVar6 = (undefined4 *)FUN_0c2d5f94();
      FUN_0c2d1c7c(param_1,0x2cbf2058,puVar6);
      pcVar21[0x2a5] = '\x01';
    }
    FUN_0c2c5414(iVar16);
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
  }
LAB_0c2d2aaa:
  if (piVar8[0x12] == 0) {
LAB_0c2d33f2:
    bVar23 = false;
  }
  else {
    func_0x0c597140(piVar8[0x12],0x2cc47d74);
    if (piVar8[0x12] == 0) goto LAB_0c2d33f2;
    iVar16 = func_0x0c597140(piVar8[0x12],0x2cc47d74);
    bVar23 = iVar16 == 0;
  }
  pcVar21[0x1b4] = bVar23;
  puVar6 = (undefined4 *)FUN_0c2bcc38(iVar13,0x2774,param_2);
  if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
  iVar16 = FUN_0c2c53fc();
  if (iVar16 == 0) {
LAB_0c2d2b10:
    pcStack_dc = (char *)0x2cbf1dd0;
  }
  else {
    if ((piVar8[0x10] == 0) || (puStack_b8 = puVar6, iVar7 = FUN_0c2c5a74(), iVar7 != 0)) {
      FUN_0c2c5414(iVar16);
      goto LAB_0c2d2b10;
    }
    iVar7 = FUN_0c2c5508(iVar16,1,&puStack_b8,4);
    if (iVar7 != 0) {
      FUN_0c2c5414(iVar16);
      goto LAB_0c2d2b10;
    }
    iVar7 = FUN_0c2be414(puStack_b8,iRam200d31d8);
    if ((iVar7 == 0) && (iVar7 = FUN_0c2be414(puStack_b8,iRam200d31d4), iVar7 == 0)) {
      pcStack_dc = (char *)FUN_0c2d1a98(puStack_b8);
      FUN_0c29f0b4(puStack_b8);
      FUN_0c2c5414(iVar16);
      if (pcStack_dc == (char *)0x0) {
        pcStack_dc = (char *)0x2cbf1dd0;
      }
    }
    else {
      puVar6 = puStack_b8;
      iStack_b4 = 0;
      iVar7 = FUN_0c2c53fc();
      if (iVar7 == 0) {
        puVar6 = (undefined4 *)0x2;
        iStack_f0 = 0;
        pcStack_dc = (char *)0x0;
LAB_0c2d49e6:
        FUN_0ca57f88(pcStack_dc);
        FUN_0c29f0b4(iStack_b4);
        FUN_0c29f0b4(iStack_f0);
        FUN_0c2c5414(iVar7);
        goto LAB_0c2d49fe;
      }
      iVar10 = FUN_0c2c5508(iVar16,5,&iStack_b4,0x40);
      if ((iVar10 == 0) && (iStack_b4 != 0)) {
        if (*(int *)(pcVar21 + 0x11c) == 0) {
          pcStack_dc = (char *)FUN_0ca3ffd0(0x2cbf208c);
          if ((pcStack_dc != (char *)0x0) && (*pcStack_dc != '\0')) {
            iVar10 = func_0x0c5975d8();
            uVar22 = 0x2ccef414;
            if (pcStack_dc[iVar10 + -1] != '/') {
              uVar22 = 0x2cbef188;
            }
            iVar10 = FUN_0c2b2178(0x2cbf3b7c,pcStack_dc,uVar22);
            if (iVar10 != 0) {
              pcStack_dc = (char *)FUN_0c2b2178(0x2cbe8de4,iVar10);
              FUN_0ca57f88(iVar10);
              if (pcStack_dc == (char *)0x0) goto LAB_0c2d51d0;
            }
LAB_0c2d52c8:
            iVar10 = FUN_0c2c5a74(iVar7,0,pcStack_dc,0x208);
            if (iVar10 == 0) goto LAB_0c2d49a0;
            iStack_f0 = 0;
            goto LAB_0c2d4c1c;
          }
          iVar10 = FUN_0ca3ffd0(0x2cbf209c);
          if ((iVar10 != 0) ||
             (((pcVar9 = (char *)FUN_0ca3ffd0(0x2cbeba10), pcVar9 != (char *)0x0 &&
               (*pcVar9 != '\0')) && (iVar10 = FUN_0c2b2178(0x2cbf20a8,pcVar9), iVar10 != 0)))) {
            iVar11 = FUN_0c2b2178(0x2cbf20b4,iVar10);
            if (iVar11 != 0) {
              iVar12 = FUN_0ca46f2c(iVar11,0x2cc4f8ec);
              FUN_0ca57f88(iVar11);
              if (iVar12 != 0) {
                apcStack_90[0] = (char *)0x0;
                pcVar14 = (char *)FUN_0c2d62e4(apcStack_90);
                pcVar9 = apcStack_90[0];
                if (((pcVar14 == (char *)0x0) && (apcStack_90[0] != (char *)0x0)) &&
                   (*apcStack_90[0] != '\0')) {
                  iVar11 = func_0x0c5975d8(apcStack_90[0]);
                  uVar22 = 0x2ccef414;
                  if (pcVar9[iVar11 + -1] != '/') {
                    uVar22 = 0x2cbef188;
                  }
                  pcStack_dc = (char *)FUN_0c2b2178(0x2cbf3b7c,apcStack_90[0],uVar22);
                  FUN_0ca57f88(apcStack_90[0]);
                  apcStack_90[0] = pcVar14;
                  FUN_0ca47014(iVar12);
                  if (pcStack_dc != (char *)0x0) {
                    FUN_0ca57f88(iVar10);
                    goto LAB_0c2d52c8;
                  }
                }
                else {
                  FUN_0ca57f88(apcStack_90[0]);
                  apcStack_90[0] = (char *)0x0;
                  FUN_0ca47014(iVar12);
                }
              }
            }
            FUN_0ca57f88(iVar10);
          }
LAB_0c2d51d0:
          FUN_0c29f0b4(iStack_b4);
          FUN_0c29f0b4(0);
          FUN_0c2c5414(iVar7);
          uVar22 = FUN_0ca47eb0(2);
          FUN_0c2d1c2c(uVar22,0x2cbf33f0);
          puVar6 = (undefined4 *)0x25;
        }
        else {
          iVar10 = FUN_0c2c5a74(iVar7,0,*(int *)(pcVar21 + 0x11c),0x200);
          if (iVar10 == 0) {
            pcStack_dc = (char *)FUN_0ca4e878(*(undefined4 *)(pcVar21 + 0x11c));
            if (pcStack_dc == (char *)0x0) goto LAB_0c2d4c16;
LAB_0c2d49a0:
            iStack_f0 = FUN_0c2b2178(0x2cc2c19c,puVar6,iStack_b4);
            if ((iStack_f0 != 0) && (iVar10 = FUN_0c2c5a74(iVar7,7,iStack_f0,0x80), iVar10 == 0)) {
              FUN_0ca57f88(piVar8[0x10]);
              piVar8[0x10] = 0;
              puVar6 = (undefined4 *)FUN_0c2c5508(iVar7,0,piVar8 + 0x10,0x80);
              if (puVar6 == (undefined4 *)0x0) goto LAB_0c2d49e6;
            }
            goto LAB_0c2d4c1c;
          }
          FUN_0c29f0b4(iStack_b4);
          FUN_0c29f0b4(0);
          FUN_0c2c5414(iVar7);
          uVar22 = FUN_0ca47eb0(2);
          FUN_0c2d1c2c(uVar22,0x2cbf346c);
          puVar6 = (undefined4 *)0x2b;
        }
      }
      else {
LAB_0c2d4c16:
        iStack_f0 = 0;
        pcStack_dc = (char *)0x0;
LAB_0c2d4c1c:
        FUN_0ca57f88(pcStack_dc);
        FUN_0c29f0b4(iStack_b4);
        FUN_0c29f0b4(iStack_f0);
        FUN_0c2c5414(iVar7);
        uVar22 = FUN_0ca47eb0(2);
        FUN_0c2d1c2c(uVar22,0x2cbf3380);
        puVar6 = (undefined4 *)0x3;
      }
LAB_0c2d49fe:
      iVar7 = FUN_0c2be414(puStack_b8,iRam200d31d8);
      if (iVar7 == 0) {
        iVar7 = FUN_0c2be414(puStack_b8,iRam200d31d4);
        if (iVar7 != 0) {
          pcStack_dc = (char *)iRam200d31d4;
          goto LAB_0c2d4a14;
        }
        FUN_0c29f0b4(puStack_b8);
        FUN_0c2c5414(iVar16);
LAB_0c2d4c84:
        pcStack_dc = (char *)0x2cbf1dd0;
      }
      else {
        pcStack_dc = (char *)iRam200d31d8;
LAB_0c2d4a14:
        FUN_0c29f0b4(puStack_b8);
        FUN_0c2c5414(iVar16);
        if (pcStack_dc == (char *)0x0) goto LAB_0c2d4c84;
      }
      if ((puVar6 != (undefined4 *)0x0) &&
         (((char *)iRam200d31d8 == pcStack_dc || ((char *)iRam200d31d4 == pcStack_dc))))
      goto LAB_0c2d264c;
    }
  }
  puVar6 = (undefined4 *)FUN_0c2bcc38(iVar13,0x142,1);
  if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
  if (pcVar21[0x244] == '\0') {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf20c0,0x79,0);
  }
  if (pcVar21[0x245] != '\0') {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf20d4,0xf4,1);
  }
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf20ec,0x2711,piVar8);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2100,0x27d3,piVar8);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2118,0x4e2b,0xc2cb995);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2130,0x2719,piVar8);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2144,0x4e2c,_FUN_0c2d2dbc);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf215c,0x27b8,piVar8);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2170,0x4ec7,0xc2cb725);
  uVar20 = *(uint *)(pcVar21 + 0x220);
  if ((uVar20 == 0 && *(int *)(pcVar21 + 0x224) == 0) ||
     ((int)(uint)(uVar20 < 0x19000) <= *(int *)(pcVar21 + 0x224))) {
    uVar20 = 0x19000;
  }
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2188,0x62,uVar20);
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf219c,0x2712,piVar8[0x10]);
  uVar20 = *param_1 & 0xffff00;
  if (uVar20 != 0) {
    uVar20 = 1;
  }
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf21a8,0x2b,uVar20);
  if (pcVar21[0xfc] != '\0') {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf21bc,0x2c,1);
  }
  if (*(int *)(pcVar21 + 0x290) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf21cc,0x27ec,*(int *)(pcVar21 + 0x290));
  }
  iVar16 = FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf21e4,0x2714,*(undefined4 *)(pcVar21 + 0xd4));
  if (*(int *)(pcVar21 + 0xd4) != 0) {
    if (iVar16 != 0) {
      FUN_0c2d1c7c(param_1,0x2cbf21f4);
      puVar6 = (undefined4 *)0x4;
      pcVar21[0x2a5] = '\x01';
      goto LAB_0c2d264c;
    }
    FUN_0c2d7e9c(iVar13,param_1,0x2cbf2220,0x65,0x2cd99280,*(undefined4 *)(pcVar21 + 0xd8));
  }
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2234,0x2716,*(undefined4 *)(pcVar21 + 0xd0));
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf224c,0x3d,pcVar21[0xf5]);
  if (*(int *)(pcVar21 + 0x230) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2264,0x2816,*(int *)(pcVar21 + 0x230));
  }
  if (pcVar21[0x1be] == '\0') {
    if (pcVar21[0x1ba] != '\0') {
      uVar22 = 4;
      goto LAB_0c2d4880;
    }
    if (pcVar21[0x1bb] != '\0') {
      uVar22 = 8;
      goto LAB_0c2d4880;
    }
    if (pcVar21[0x1bc] != '\0') {
      uVar22 = 2;
      goto LAB_0c2d4880;
    }
    if (pcVar21[0x1bd] != '\0') {
      uVar22 = 1;
      goto LAB_0c2d4880;
    }
  }
  else {
    uVar22 = 0xffffffef;
LAB_0c2d4880:
    FUN_0c2d7ef8(iVar13,param_1,0x2cbf2278,0x6f,0x2cd99228,uVar22);
  }
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf228c,0x27c1,*(undefined4 *)(pcVar21 + 0xdc));
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf229c,0x109,pcVar21[0x2a4]);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf22c0,0x2d,pcVar21[0xf9]);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf22d4,0x281a,*(undefined4 *)(pcVar21 + 0x1a4));
  iVar16 = piVar8[0x57];
  if (iVar16 != 0) {
    iVar16 = 1;
  }
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf22ec,0x2e,iVar16);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf22fc,0x30,pcVar21[0xfd]);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2310,0x32,pcVar21[0xf6]);
  if (pcVar21[0x100] == '\0') {
    if ((pcVar21[0x101] != '\0') || (iVar16 = *(int *)(pcVar21 + 0x104), iVar16 != 0)) {
      iVar16 = 2;
    }
  }
  else {
    iVar16 = 1;
  }
  FUN_0c2d7e9c(iVar13,param_1,0x2cbf2320,0x33,0x2cd990d8,iVar16);
  if (*(int *)(pcVar21 + 0x104) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2330,0x2786,*(int *)(pcVar21 + 0x104));
  }
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2344,0x35,pcVar21[0xf7]);
  if (*(int *)(pcVar21 + 0xb4) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf235c,0x27f0,*(int *)(pcVar21 + 0xb4));
  }
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2374,0x2715,*(undefined4 *)(pcVar21 + 0xb0));
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2384,0x2717,*(undefined4 *)(pcVar21 + 0x94));
  if ((byte)param_1[8] == 0) {
    piVar8[0x58] = 0x20101980;
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2394,0x271a,0x20101980);
  }
  puVar6 = (undefined4 *)
           FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf23a8,0x9b,*(undefined4 *)(pcVar21 + 0x60));
  if (pcVar21[0x210] == '\x03') {
    FUN_0c2af494(*(undefined4 *)(pcVar21 + 0x200));
    pcVar21[0x200] = '\0';
    pcVar21[0x201] = '\0';
    pcVar21[0x202] = '\0';
    pcVar21[0x203] = '\0';
    if (*(int *)(pcVar21 + 0x40) != 0 || *(int *)(pcVar21 + 0x44) != 0) {
      FUN_0c2d1c7c(param_1,0x2cbf2414);
LAB_0c2d338a:
      puVar6 = (undefined4 *)0x2;
      goto LAB_0c2d264c;
    }
    puVar6 = (undefined4 *)FUN_0c2cd918(iVar13,*(undefined4 *)(pcVar21 + 0x1f8),pcVar21 + 0x200);
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
    puVar6 = (undefined4 *)
             FUN_0c2d7fc8(iVar13,param_1,0x2cbf243c,0x281d,*(undefined4 *)(pcVar21 + 0x200));
  }
  else if (pcVar21[0x210] == '\x04') {
    if (*(int *)(pcVar21 + 0x40) != 0 || *(int *)(pcVar21 + 0x44) != 0) {
      FUN_0c2d1c7c(param_1,0x2cbf23bc);
      goto LAB_0c2d338a;
    }
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf23e4,0x271f,*(undefined4 *)(pcVar21 + 0x48));
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf23f8,0x75a8,*(undefined8 *)(pcVar21 + 0x50)
                         );
  }
  if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
  if (*(int *)(pcVar21 + 0x264) != 0) {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2450,0x13b,*(int *)(pcVar21 + 0x264));
  }
  if (*(int *)(pcVar21 + 0x20) != 0) {
    FUN_0c2d7ef8(iVar13,param_1,0x2cbf2468,0x6b,0x2cd99228,*(int *)(pcVar21 + 0x20));
  }
  FUN_0c2d8014(iVar13,param_1,0x2cbf247c,0x2727,*(undefined4 *)(pcVar21 + 0x1f0));
  if ((iRam2010195c != 0) || (iRam20101954 != 0)) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2490,0x2720,*(undefined4 *)(pcVar21 + 0x58));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf24a0,0x2722,*(undefined4 *)(pcVar21 + 4));
    if (iRam2010195c != 0) {
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf24b4,0x34,pcVar21[0xfe]);
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf24cc,0x69,pcVar21[0xff]);
      FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf24e8,0x2841,*(undefined4 *)(pcVar21 + 0x2b8));
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf24fc,0x3a,pcVar21[0xf8]);
      if (*(int *)(pcVar21 + 500) != 0) {
        FUN_0c2d8014(iVar13,param_1,0x2cbf2510,0x27f4,*(int *)(pcVar21 + 500));
        FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2524,0xe5,1);
      }
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2538,0x44,*(undefined4 *)(pcVar21 + 0x68));
      iVar16 = *(int *)(pcVar21 + 0x1a8);
      if (iVar16 == 0) {
        if (cRam20101941 != '\0') {
          iVar16 = 4;
          goto LAB_0c2d4a5c;
        }
      }
      else {
LAB_0c2d4a5c:
        FUN_0c2d7e9c(iVar13,param_1,0x2cbf254c,0x54,0x2cd991e8,iVar16);
      }
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2564,0xa1,
                   (uint)(byte)pcVar21[0x272] << 2 | (uint)(byte)pcVar21[0x271] << 1 |
                   (uint)(byte)pcVar21[0x270]);
      if (pcVar21[0x1d] != '\0') {
        FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2578,0x2776,0x2ccef414);
      }
      if (pcVar21[0x1e] != '\0') {
        FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2590,0xcf,1);
      }
      puVar6 = (undefined4 *)FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf25ac,0x11d,pcVar21[0x1ac]);
      if (puVar6 != (undefined4 *)0x0) {
        FUN_0c2d1c7c(param_1,0x2cbf25c4);
        return puVar6;
      }
    }
  }
  if (iRam20101964 != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf25ec,0x2721,*(undefined4 *)(pcVar21 + 0x80));
  }
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf25fc,0x13,*(undefined4 *)(pcVar21 + 0x98));
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2614,0x14,*(undefined4 *)(pcVar21 + 0x9c));
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf262c,0x75c1,*(undefined8 *)(pcVar21 + 0x218));
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf264c,0x75c2,*(undefined8 *)(pcVar21 + 0x220));
  if (pcVar21[0x24] == '\0') {
    uVar20 = 0;
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf266c,0x75a4,0);
  }
  else {
    uVar24 = *(undefined8 *)(pcVar21 + 0x40);
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf266c,0x75a4,uVar24);
    uVar20 = (uint)((ulonglong)uVar24 >> 0x20);
  }
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2688,0x272a,*(undefined4 *)(pcVar21 + 0x174));
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf269c,0x2812,*(undefined4 *)(pcVar21 + 0x178));
  if (((char *)iRam20101950 == pcStack_dc) || ((char *)iRam2010194c == pcStack_dc)) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf26b4,0x27a9,*(undefined4 *)(pcVar21 + 0x164));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf26d0,0x27a8,*(undefined4 *)(pcVar21 + 0x17c));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf26ec,0x27b2,*(undefined4 *)(pcVar21 + 0x180));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf270c,0x2847,*(undefined4 *)(pcVar21 + 0x184));
    if (pcVar21[0x2a6] != '\0') {
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2730,0x10c,1);
    }
  }
  if (*(int *)(pcVar21 + 0x144) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2748,0x2751,*(int *)(pcVar21 + 0x144));
  }
  if (*(int *)(pcVar21 + 0x148) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2758,0x2806,*(int *)(pcVar21 + 0x148));
  }
  if (*(int *)(pcVar21 + 0x14c) == 0) {
    iVar16 = *(int *)(pcVar21 + 0x150);
joined_r0x0c2d4a4e:
    if (iVar16 != 0) goto LAB_0c2d3a40;
  }
  else {
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2770,0x2771,*(int *)(pcVar21 + 0x14c));
    if (puVar6 == (undefined4 *)0x4) {
      uVar22 = 0x2cbf1df8;
      if (iStack_e0 != 0) {
        uVar22 = 0x2cbf1dd4;
      }
      FUN_0c2d1c04(param_1,0x2cbf2780,uVar22);
    }
    else if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
    iVar16 = *(int *)(pcVar21 + 0x150);
    if (iVar16 == 0) {
      iVar16 = *(int *)(pcVar21 + 0x14c);
      goto joined_r0x0c2d4a4e;
    }
LAB_0c2d3a40:
    puVar6 = (undefined4 *)FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf27a8,0x2807,iVar16);
    if (puVar6 == (undefined4 *)0x4) {
      if (*(int *)(pcVar21 + 0x150) != 0) {
        FUN_0c2d1c04(param_1,0x2cbf27c0);
      }
    }
    else if (puVar6 != (undefined4 *)0x0) goto LAB_0c2d264c;
  }
  if (*(int *)(pcVar21 + 0x154) == 0) {
    iVar16 = *(int *)(pcVar21 + 0x158);
joined_r0x0c2d4ca8:
    if (iVar16 != 0) goto LAB_0c2d3a92;
  }
  else {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf27f4,0x27b9,*(int *)(pcVar21 + 0x154));
    iVar16 = *(int *)(pcVar21 + 0x158);
    if (iVar16 == 0) {
      iVar16 = *(int *)(pcVar21 + 0x154);
      goto joined_r0x0c2d4ca8;
    }
LAB_0c2d3a92:
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2804,0x2814,iVar16);
  }
  if (*(int *)(pcVar21 + 0x15c) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf281c,0x27f6,*(int *)(pcVar21 + 0x15c));
  }
  if (*(int *)(pcVar21 + 0x19c) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2834,0x283a,*(int *)(pcVar21 + 0x19c));
  }
  if (*(int *)(pcVar21 + 0x1c0) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf284c,0xac,1);
  }
  if (cRam2010193a != '\0') {
    if (((*(int *)(pcVar21 + 0x134) != 0) && (*(int *)(pcVar21 + 0x13c) == 0)) &&
       (iVar16 = FUN_0c2be474(*(int *)(pcVar21 + 0x134),0x2cbefe00,7), iVar16 != 0)) {
      uVar22 = FUN_0ca4e878(0x2cbf2860);
      *(undefined4 *)(pcVar21 + 0x13c) = uVar22;
    }
    if (((*(int *)(pcVar21 + 0x164) != 0) && (*(int *)(pcVar21 + 0x16c) == 0)) &&
       (iVar16 = FUN_0c2be474(*(int *)(pcVar21 + 0x164),0x2cbefe00,7), iVar16 != 0)) {
      uVar22 = FUN_0ca4e878(0x2cbf2860);
      *(undefined4 *)(pcVar21 + 0x16c) = uVar22;
    }
    if (((*(int *)(pcVar21 + 0x138) != 0) && (*(int *)(pcVar21 + 0x140) == 0)) &&
       (iVar16 = FUN_0c2be474(*(int *)(pcVar21 + 0x138),0x2cbefe00,7), iVar16 != 0)) {
      uVar22 = FUN_0ca4e878(0x2cbf2860);
      *(undefined4 *)(pcVar21 + 0x140) = uVar22;
    }
    if (((*(int *)(pcVar21 + 0x168) != 0) && (*(int *)(pcVar21 + 0x170) == 0)) &&
       (iVar16 = FUN_0c2be474(*(int *)(pcVar21 + 0x168),0x2cbefe00,7), iVar16 != 0)) {
      uVar22 = FUN_0ca4e878(0x2cbf2860);
      *(undefined4 *)(pcVar21 + 0x170) = uVar22;
    }
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2864,0x2729,*(undefined4 *)(pcVar21 + 0x134));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2874,0x280e,*(undefined4 *)(pcVar21 + 0x138));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf288c,0x2766,*(undefined4 *)(pcVar21 + 0x13c));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf28a0,0x280f,*(undefined4 *)(pcVar21 + 0x140));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf28bc,0x2767,*(undefined4 *)(pcVar21 + 0x164));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf28cc,0x2810,*(undefined4 *)(pcVar21 + 0x168));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf28e4,0x2768,*(undefined4 *)(pcVar21 + 0x16c));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf28f8,0x2811,*(undefined4 *)(pcVar21 + 0x170));
    if (pcVar21[0x1b1] == '\0') {
      uVar25 = 0x40;
      uVar26 = CONCAT44(uVar20,1);
      uVar22 = 0x2cbf2914;
    }
    else {
      uVar26 = (ulonglong)uVar20 << 0x20;
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2914,0x40,0);
      uVar25 = 0x51;
      uVar26 = uVar26 & 0xffffffff00000000;
      uVar22 = 0x2cbf292c;
    }
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,uVar22,uVar25,uVar26);
    uVar20 = (uint)(uVar26 >> 0x20);
    if (pcVar21[0x1b2] != '\0') {
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2944,0x132,0);
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2960,0x133,0);
    }
    if (pcVar21[0x1b3] == '\0') {
      uVar25 = 0xf8;
      uVar26 = CONCAT44(uVar20,1);
      uVar22 = 0x2cbf297c;
    }
    else {
      uVar26 = (ulonglong)uVar20 << 0x20;
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf297c,0xf8,0);
      uVar25 = 0xf9;
      uVar26 = uVar26 & 0xffffffff00000000;
      uVar22 = 0x2cbf299c;
    }
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,uVar22,uVar25,uVar26);
    if (pcVar21[0x1b5] != '\0') {
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf29bc,0xe8,1);
    }
    if (pcVar21[0x1b6] != '\0') {
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf29d8,0x134,1);
    }
    if (pcVar21[0x29d] != '\0') {
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf29f8,0xe9,1);
    }
    FUN_0c2d7e9c(iVar13,param_1,0x2cbef0d8,0x20,0x2cd991a0,
                 *(uint *)(pcVar21 + 0x1d0) | *(uint *)(pcVar21 + 0x1d4));
    if (*(int *)(pcVar21 + 0xd4) != 0) {
      FUN_0c2d7e9c(iVar13,param_1,0x2cbf2a10,0xfa,0x2cd991a0,*(undefined4 *)(pcVar21 + 0x1d8));
    }
    uVar20 = (uint)(byte)pcVar21[0x28b] << 3 | (uint)(byte)pcVar21[0x28a] << 1 |
             (uint)(byte)pcVar21[0x288] | (uint)(byte)pcVar21[0x28c] << 4 |
             (uint)(byte)pcVar21[0x28e] << 5;
    if (uVar20 != 0) {
      FUN_0c2d7ef8(iVar13,param_1,0x2cbf2a2c,0xd8,0x2cd990f8,uVar20);
    }
    uVar20 = (uint)(byte)pcVar21[0x28f] << 5 | (uint)(byte)pcVar21[0x28d] << 4 |
             (uint)(byte)pcVar21[0x289];
    if (uVar20 != 0) {
      FUN_0c2d7ef8(iVar13,param_1,0x2cbf2a40,0x105,0x2cd990f8,uVar20);
    }
  }
  if (pcVar21[0x29e] != '\0') {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2a5c,0xea,1);
  }
  if ((((char *)iRam20101950 == pcStack_dc) || ((char *)iRam2010194c == pcStack_dc)) &&
     (pcVar21[0x1b1] == '\0')) {
    iVar16 = FUN_0c2cc5d0(0x2cbf2a70);
    if (iVar16 == 0) {
      FUN_0c2d1c04(param_1,0x2cbf2a9c);
    }
    else {
      puVar6 = (undefined4 *)FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2a84,0x27c7,iVar16);
      FUN_0c29f0b4(iVar16);
      if ((puVar6 != (undefined4 *)0x30) && (puVar6 != (undefined4 *)0x0)) goto LAB_0c2d264c;
    }
  }
  if ((pcVar21[0xfc] != '\0') || (*pcVar21 != '\0')) {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2ac0,0x45,1);
  }
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2ad4,0x1b,pcVar21[0x194]);
  FUN_0c2d8014(iVar13,param_1,0x2cbf2ae4,0x272c,*(undefined4 *)(pcVar21 + 0x1c4));
  FUN_0c2d8014(iVar13,param_1,0x2cbf2af4,0x2737,*(undefined4 *)(pcVar21 + 0x1c8));
  FUN_0c2d8014(iVar13,param_1,0x2cbf2b08,0x276d,*(undefined4 *)(pcVar21 + 0x1cc));
  if (*(int *)(pcVar21 + 8) != 0) {
    FUN_0c29e2c0(apcStack_90,0x2008);
    puVar15 = *(undefined4 **)(pcVar21 + 8);
    puVar6 = puVar15;
    if (puVar15 != (undefined4 *)0x0) {
      while( true ) {
        if (puVar6 == puVar15) {
          uVar22 = 0x2cbe8de4;
        }
        else {
          uVar22 = 0x2cbf2b1c;
        }
        iVar16 = FUN_0c29e4a8(apcStack_90,uVar22,*puVar6);
        if (iVar16 != 0) break;
        puVar6 = (undefined4 *)puVar6[1];
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c2d3e90;
        puVar15 = *(undefined4 **)(pcVar21 + 8);
      }
      FUN_0c2d1c04(param_1,0x2cbf2b20,0x2008);
    }
LAB_0c2d3e90:
    uVar22 = FUN_0c29e4d4(apcStack_90);
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2b64,0x2726,uVar22);
    FUN_0c29e2d8(apcStack_90);
  }
  for (puVar6 = *(undefined4 **)(pcVar21 + 0x10); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)puVar6[1]) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2b74,0x272f,*puVar6);
  }
  if (*(int *)(pcVar21 + 0xc) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2b88,0x2762,*(int *)(pcVar21 + 0xc));
  }
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2b9c,0x60,pcVar21[0x1c]);
  FUN_0c2d7e9c(iVar13,param_1,0x2cbf2bb4,0x21,0x2cd99178,pcVar21[0x1e4]);
  uVar24 = *(undefined8 *)(pcVar21 + 0x1e8);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2bcc,0x763e,uVar24);
  uVar20 = (uint)((ulonglong)uVar24 >> 0x20);
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2be4,0x2734,*(undefined4 *)(pcVar21 + 0x198));
  FUN_0c2d1918(pcVar21,pcVar21[0x210],*(undefined4 *)(pcVar21 + 0x198));
  uVar22 = FUN_0ca47eb0(2);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2bfc,0x2735,uVar22);
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2c0c,0x274e,*(undefined4 *)(pcVar21 + 0x84));
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2c20,0x274f,*(undefined4 *)(pcVar21 + 0x1a0));
  FUN_0c2cb500(piVar8 + 0x16,pcVar21);
  if (((param_1[4] == 1) && (*(byte *)((int)param_1 + 2) == 0)) &&
     (*(byte *)((int)param_1 + 1) == 0)) {
    uVar22 = 0xc2cb15d;
LAB_0c2d5050:
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2c34,0x4efb,uVar22);
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2c50,0x2749,piVar8);
  }
  else if ((piVar8[0x57] != 0) && (iVar16 = func_0x0c597140(piVar8[0x57],0x2cc774f8), iVar16 == 0))
  {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf21a8,0x2b,0);
    uVar22 = 0xc2cb6f5;
    goto LAB_0c2d5050;
  }
  if (*(int *)(pcVar21 + 0xa0) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2c68,0x27e3,*(int *)(pcVar21 + 0xa0));
  }
  if (*(int *)(pcVar21 + 0xa4) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2c7c,0x27ed,*(int *)(pcVar21 + 0xa4));
  }
  if (*(int *)(pcVar21 + 0xa8) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2c94,0x27ee,*(int *)(pcVar21 + 0xa8));
  }
  if (*(int *)(pcVar21 + 0xac) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2cac,0x27ef,*(int *)(pcVar21 + 0xac));
  }
  FUN_0c2d8014(iVar13,param_1,0x2cbf2cc4,0x2756,*(undefined4 *)(pcVar21 + 0x204));
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2cdc,0x9c,*(undefined4 *)(pcVar21 + 100));
  if (*(int *)(pcVar21 + 0x120) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2cf8,0x2827,*(int *)(pcVar21 + 0x120));
  }
  if (*(int *)(pcVar21 + 0x124) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2d08,0x2763,*(int *)(pcVar21 + 0x124));
  }
  if (*(int *)(pcVar21 + 0x128) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2d20,0x2813,*(int *)(pcVar21 + 0x128));
  }
  if (*(int *)(pcVar21 + 300) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2d40,0x2824,*(int *)(pcVar21 + 300));
  }
  if (*(int *)(pcVar21 + 0x130) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2d58,0x2825,*(int *)(pcVar21 + 0x130));
  }
  if (pcVar21[0x26] != '\0') {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2d74,0x55,0);
  }
  if (pcVar21[0x27] != '\0') {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2d8c,0x6a,0);
  }
  if (*(byte *)((int)param_1 + 0xd) != 0) {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2da4,0x4e7e,0xc2ca635);
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2dbc,0x276f,pcVar21);
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2dd0,0x29,1);
  }
  if ((*(int *)(pcVar21 + 0x188) != 0) &&
     (puVar6 = (undefined4 *)
               FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2e00,0x2769,*(int *)(pcVar21 + 0x188)),
     puVar6 != (undefined4 *)0x0)) goto LAB_0c2d264c;
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2de0,0x6e,(uint)(byte)pcVar21[0x1b8] << 1);
  iVar16 = *(int *)(pcVar21 + 0x70);
  if (iVar16 != 0 || *(int *)(pcVar21 + 0x74) != 0) {
    uVar20 = (uint)((ulonglong)*(undefined8 *)(pcVar21 + 0x70) >> 0x20);
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2e14,0x75a5,iVar16,*(int *)(pcVar21 + 0x74));
  }
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2e30,0x71,*(undefined4 *)(pcVar21 + 0x1dc),uVar20);
  if (pcVar21[0x229] == '\0') {
    if (pcVar21[0x228] != '\0') {
      uVar22 = 1;
      goto LAB_0c2d4f7a;
    }
    if (pcVar21[0x22a] != '\0') {
      uVar22 = 2;
      goto LAB_0c2d4f7a;
    }
  }
  else {
    uVar22 = 3;
LAB_0c2d4f7a:
    FUN_0c2d7e9c(iVar13,param_1,0x2cbf2e44,0x77,0x2cd99130,uVar22);
  }
  if (pcVar21[0x22b] != '\0') {
    FUN_0c2d7e9c(iVar13,param_1,0x2cbf2e54,0x9a,0x2cd99158,*(undefined4 *)(pcVar21 + 0x22c));
  }
  if (pcVar21[0x234] != '\0') {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2e68,0xb4,1);
  }
  if (*(int *)(pcVar21 + 0x238) != 0) {
    FUN_0c2d7ef8(iVar13,param_1,0x2cbf2e84,0x10b,0x2cd99228,*(int *)(pcVar21 + 0x238));
  }
  if (*(int *)(pcVar21 + 0x23c) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2e98,0x27fb,*(int *)(pcVar21 + 0x23c));
  }
  if (*(int *)(pcVar21 + 0x240) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2eb4,0x27fc,*(int *)(pcVar21 + 0x240));
  }
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2ecc,0x2796,*(undefined4 *)(pcVar21 + 600));
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2ee0,0x88,pcVar21[0x26d]);
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2f00,0x89,pcVar21[0x1b9]);
  if (iRam20101964 != 0) {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2f1c,0x8a,*(undefined4 *)(pcVar21 + 0x260));
  }
  if (*(int *)(pcVar21 + 0x88) != 0) {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2f34,0x8b,*(int *)(pcVar21 + 0x88));
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2f48,0x8c,*(undefined4 *)(pcVar21 + 0x8c));
  }
  FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf2f60,0x27a3,*(undefined4 *)(pcVar21 + 0x25c));
  if (pcVar21[0x26e] != '\0') {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2f80,0x96,0);
  }
  if (pcVar21[0x26f] != '\0') {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2f9c,0x9e,0);
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2fbc,0x9d,0);
  }
  if (pcVar21[0x273] == '\0') {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2fdc,0xd5,1);
    if (*(int *)(pcVar21 + 0x274) != 0) {
      FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf2ff4,0xd6,*(int *)(pcVar21 + 0x274));
      uVar25 = 0xd7;
      lVar27 = CONCAT44(uVar20,*(undefined4 *)(pcVar21 + 0x274));
      uVar22 = 0x2cbf300c;
      goto LAB_0c2d4e1e;
    }
  }
  else {
    uVar25 = 0xd5;
    lVar27 = (ulonglong)uVar20 << 0x20;
    uVar22 = 0x2cbf2fdc;
LAB_0c2d4e1e:
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,uVar22,uVar25,lVar27);
  }
  if ((*(int *)(pcVar21 + 0x268) != 0) && (iRam20101948 != 0)) {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf3024,0xb2,*(int *)(pcVar21 + 0x268));
  }
  if (*(int *)(pcVar21 + 0xe0) != 0) {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf303c,0x27ca,*(int *)(pcVar21 + 0xe0));
  }
  if (*(int *)(pcVar21 + 0xe4) != 0) {
    FUN_0c2d8014(iVar13,param_1,0x2cbf3050,0x27cb,*(int *)(pcVar21 + 0xe4));
  }
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf3064,0x122,pcVar21[0xec]);
  if (pcVar21[0x28] != '\0') {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf3084,0xbc,1);
  }
  if (*(int *)(pcVar21 + 0x1e0) != 0) {
    FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf309c,0x9f,*(int *)(pcVar21 + 0x1e0));
  }
  if (pcVar21[0x30] != '\0') {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf30b4,0x284e,*(undefined4 *)(pcVar21 + 0x2c));
  }
  if (pcVar21[0x38] != '\0') {
    FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf30cc,0x284f,*(undefined4 *)(pcVar21 + 0x34));
  }
  bVar17 = pcVar21[0x278];
  if (bVar17 != 0) {
    bVar17 = (byte)((uint)(puVar19[4] << 0x1d) >> 0x1f);
  }
  *(byte *)(piVar8 + 0x43) = bVar17;
  piVar8[0x42] = (int)&iStack_b0;
  piVar8[0x40] = (int)(piVar8 + 0x26);
  piVar8[0x41] = (int)(piVar8 + 0x2e);
  piVar8[0x3e] = (int)param_1;
  piVar8[0x3f] = (int)pcVar21;
  FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf30e8,0x4e6f,0xc2cac11);
  puVar6 = (undefined4 *)FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf3100,0x272d,piVar8);
  if (*(int *)(pcVar21 + 0x208) != 0) {
    puVar6 = (undefined4 *)FUN_0c2d8014(iVar13,param_1,0x2cbf3114,0x27db,*(int *)(pcVar21 + 0x208));
  }
  if (*(int *)(pcVar21 + 0x20c) != 0) {
    puVar6 = (undefined4 *)FUN_0c2d8014(iVar13,param_1,0x2cbf3124,0x2803,*(int *)(pcVar21 + 0x20c));
  }
  if (cRam20101939 != '\0') {
    if (*(int *)(pcVar21 + 0xb8) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf3138,0x27dc,*(int *)(pcVar21 + 0xb8));
    }
    if (*(int *)(pcVar21 + 0xbc) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf3154,0x27dd,*(int *)(pcVar21 + 0xbc));
    }
    if (*(int *)(pcVar21 + 0xc0) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf3170,0x27de,*(int *)(pcVar21 + 0xc0));
    }
    if (*(int *)(pcVar21 + 0xc4) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf3188,0x280b,*(int *)(pcVar21 + 0xc4));
    }
    if (*(int *)(pcVar21 + 200) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf31a8,0x280c,*(int *)(pcVar21 + 200));
    }
    if (*(int *)(pcVar21 + 0xcc) != 0) {
      puVar6 = (undefined4 *)
               FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf31c8,0x280d,*(int *)(pcVar21 + 0xcc));
    }
  }
  if (*(int *)(pcVar21 + 0x284) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf31e4,0xd2,*(int *)(pcVar21 + 0x284));
  }
  if (*(int *)(pcVar21 + 0xe8) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf3200,0x27e9,*(int *)(pcVar21 + 0xe8));
  }
  if (*(int *)(pcVar21 + 0xf0) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf3214,0x2831,*(int *)(pcVar21 + 0xf0));
  }
  if (pcVar21[0xf4] != '\0') {
    puVar6 = (undefined4 *)FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf322c,0xda,1);
  }
  if (pcVar21[0x294] != '\0') {
    puVar6 = (undefined4 *)FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf323c,0xe2,0);
  }
  if (*(int *)(pcVar21 + 0x298) != 0) {
    if (pcVar21[0x29c] == '\0') {
      uVar25 = 0x27f7;
      uVar22 = 0x2cbf3274;
    }
    else {
      uVar25 = 0x2818;
      uVar22 = 0x2cbf3254;
    }
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,1,param_1,pcVar21,uVar22,uVar25,*(int *)(pcVar21 + 0x298));
  }
  if (*(int *)(pcVar21 + 0x3c) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf3290,0x27fe,*(int *)(pcVar21 + 0x3c));
  }
  if (0 < *(int *)(pcVar21 + 0x2a0)) {
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf32ac,0xe3,*(int *)(pcVar21 + 0x2a0));
  }
  if ((pcVar21[0x26c] != '\0') && (iRam20101948 != 0)) {
    puVar6 = (undefined4 *)FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf32cc,0xf2,1);
  }
  if (*(int *)(pcVar21 + 0x2a8) != 200) {
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf32e4,0x10f,*(int *)(pcVar21 + 0x2a8));
  }
  if (pcVar21[0x2ac] != '\0') {
    puVar6 = (undefined4 *)FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf3308,0x112,1);
  }
  if (*(int *)(pcVar21 + 0x2b0) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf3320,0x2853,*(int *)(pcVar21 + 0x2b0));
  }
  if (pcVar21[0x2b4] != '\0') {
    puVar6 = (undefined4 *)FUN_0c2d8064(iVar13,0,param_1,pcVar21,0x2cbf333c,0x116,1);
  }
  if (*(int *)(pcVar21 + 0x14) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf3360,0x282f,*(int *)(pcVar21 + 0x14));
  }
  if (*(int *)(pcVar21 + 0x18) != 0) {
    puVar6 = (undefined4 *)
             FUN_0c2d8064(iVar13,1,param_1,pcVar21,0x2cbf3370,0x283c,*(int *)(pcVar21 + 0x18));
  }
  if (*(int *)(pcVar21 + 0x250) == 0) {
    iVar13 = 1000;
  }
  else {
    iVar13 = *(int *)(pcVar21 + 0x250) * 1000;
  }
  piVar8[6] = iVar13;
  iVar16 = *(int *)(pcVar21 + 0x248);
  piVar8[7] = iVar13;
  piVar8[5] = iVar16;
  FUN_0c2d8f30(&iStack_d0);
  piVar8[0xc] = iStack_d0;
  piVar8[0xd] = iStack_cc;
  piVar8[0xe] = iStack_c8;
  piVar8[0xf] = iStack_c4;
  uVar20 = *(uint *)(pcVar21 + 0x300) + 1;
  iVar13 = *(int *)(pcVar21 + 0x304) + (uint)(0xfffffffe < *(uint *)(pcVar21 + 0x300));
  if ((int)((iVar13 - iVar18) - (uint)(uVar20 < uVar5)) < 0 ==
      (SBORROW4(iVar13,iVar18) != SBORROW4(iVar13 - iVar18,(uint)(uVar20 < uVar5)))) {
    pcVar21[0x300] = '\0';
    pcVar21[0x301] = '\0';
    pcVar21[0x302] = '\0';
    pcVar21[0x303] = '\0';
    pcVar21[0x304] = '\0';
    pcVar21[0x305] = '\0';
    pcVar21[0x306] = '\0';
    pcVar21[0x307] = '\0';
    pcVar21[0x2f8] = '\0';
    pcVar21[0x2f9] = '\0';
    pcVar21[0x2fa] = '\0';
    pcVar21[0x2fb] = '\0';
    pcVar21[0x2fc] = '\0';
    pcVar21[0x2fd] = '\0';
    pcVar21[0x2fe] = '\0';
    pcVar21[0x2ff] = '\0';
    FUN_0c2d8c20(*(undefined4 *)(pcVar21 + 0x2d8));
    uVar20 = *(uint *)(pcVar21 + 0x2f0);
    *(uint *)(pcVar21 + 0x2f0) = uVar20 + 1;
    pcVar21[0x2d8] = '\0';
    pcVar21[0x2d9] = '\0';
    pcVar21[0x2da] = '\0';
    pcVar21[0x2db] = '\0';
    *(uint *)(pcVar21 + 0x2f4) = *(int *)(pcVar21 + 0x2f4) + (uint)(0xfffffffe < uVar20);
    FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2e4));
    pcVar21[0x2e4] = '\0';
    pcVar21[0x2e5] = '\0';
    pcVar21[0x2e6] = '\0';
    pcVar21[0x2e7] = '\0';
  }
  else {
    *(uint *)(pcVar21 + 0x300) = uVar20;
    *(int *)(pcVar21 + 0x304) = iVar13;
  }
LAB_0c2d264c:
  FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2dc));
  pcVar21[0x2dc] = '\0';
  pcVar21[0x2dd] = '\0';
  pcVar21[0x2de] = '\0';
  pcVar21[0x2df] = '\0';
  puVar19 = puVar6;
  if ((*param_3 != '\0') && (puVar6 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
LAB_0c2d2662:
  *param_3 = '\0';
  if (*(int *)(pcVar21 + 0x2d8) != 0) {
    FUN_0c2d8c20();
    pcVar21[0x2d8] = '\0';
    pcVar21[0x2d9] = '\0';
    pcVar21[0x2da] = '\0';
    pcVar21[0x2db] = '\0';
  }
  FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2dc));
  pcVar21[0x2dc] = '\0';
  pcVar21[0x2dd] = '\0';
  pcVar21[0x2de] = '\0';
  pcVar21[0x2df] = '\0';
  FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2e0));
  pcVar21[0x2e0] = '\0';
  pcVar21[0x2e1] = '\0';
  pcVar21[0x2e2] = '\0';
  pcVar21[0x2e3] = '\0';
  FUN_0ca57f88(*(undefined4 *)(pcVar21 + 0x2e4));
  pcVar21[0x2e4] = '\0';
  pcVar21[0x2e5] = '\0';
  pcVar21[0x2e6] = '\0';
  pcVar21[0x2e7] = '\0';
  if (*(int *)(pcVar21 + 0x2d4) != 0) {
    FUN_0c2d8c20();
    pcVar21[0x2d4] = '\0';
    pcVar21[0x2d5] = '\0';
    pcVar21[0x2d6] = '\0';
    pcVar21[0x2d7] = '\0';
  }
  if (puVar19 != (undefined4 *)0x0) {
    return puVar19;
  }
LAB_0c2d26b0:
  if (*param_3 != '\0') {
    return (undefined4 *)0x0;
  }
  pcVar21 = *(char **)(param_1[0xd] + 0x2c8);
  param_1[0xd] = (uint)pcVar21;
  goto joined_r0x0c2d2550;
}


