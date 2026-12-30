// FUN_0c01ca64 @ 0xc01ca64  (thumb)

void FUN_0c01ca64(int *param_1,int *param_2,int param_3,int param_4,int param_5,int *param_6,
                 uint param_7,int param_8,int param_9,int param_10,uint *param_11)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iStack_4c;
  uint uStack_3c;
  
  iVar19 = param_1[2];
  iVar8 = param_1[3];
  iVar9 = *param_1;
  iVar2 = (int)*(short *)(*(int *)(iVar19 + 0x30) + iVar8 * 2) + param_9 * 8;
  iVar10 = param_1[9];
  iVar18 = param_1[7];
  iVar5 = iVar2 >> 1;
  if (param_10 == 0) {
    iVar3 = *param_6;
    uVar13 = param_5 * 2 - 1;
    uVar6 = (iVar5 + -4) * uVar13 + iVar3;
    if (-1 < (int)uVar6) goto LAB_0c01cac2;
LAB_0c01cc1a:
    uVar6 = -uVar6;
    if (uVar13 < 0x101) {
LAB_0c01ce5a:
      uVar7 = (uint)((ulonglong)(uVar6 >> (0x1fU - LZCOUNT(-uVar13 & uVar13) & 0xff)) *
                     (ulonglong)
                     *(uint *)((uVar13 >> (0x20U - LZCOUNT(-uVar13 & uVar13) & 0xff)) * 4 +
                              0x3c0288f8) >> 0x20);
      if (uVar13 <= uVar6 - uVar13 * uVar7) {
        uVar7 = uVar7 + 1;
      }
    }
    else {
      uVar7 = uVar6 / uVar13;
    }
    uVar7 = -uVar7;
  }
  else {
    if (param_5 == 2) {
      iVar3 = *param_6;
      uVar6 = iVar3 + (iVar5 + -0x10) * 2;
      if ((int)uVar6 < 0) {
        uVar6 = -uVar6;
        uVar13 = 2;
        goto LAB_0c01ce5a;
      }
      uVar13 = 2;
    }
    else {
      iVar3 = *param_6;
      uVar13 = param_5 * 2 - 1;
      uVar6 = (iVar5 + -4) * uVar13 + iVar3;
      if ((int)uVar6 < 0) goto LAB_0c01cc1a;
LAB_0c01cac2:
      if (0x100 < uVar13) {
        uVar7 = uVar6 / uVar13;
        goto LAB_0c01cad0;
      }
    }
    uVar7 = (uint)((ulonglong)(uVar6 >> (0x1fU - LZCOUNT(-uVar13 & uVar13) & 0xff)) *
                   (ulonglong)
                   *(uint *)((uVar13 >> (0x20U - LZCOUNT(-uVar13 & uVar13) & 0xff)) * 4 + 0x3c0288f8
                            ) >> 0x20);
    if (uVar13 <= uVar6 - uVar13 * uVar7) {
      uVar7 = uVar7 + 1;
    }
  }
LAB_0c01cad0:
  iVar3 = iVar3 - iVar2;
  if (iVar3 + -0x1f <= (int)uVar7) {
    uVar7 = iVar3 - 0x20;
  }
  if ((int)uVar7 < 4) {
    uVar6 = 1;
  }
  else {
    if (0x3f < (int)uVar7) {
      uVar7 = 0x40;
    }
    uVar6 = ((int)*(short *)((uVar7 & 7) * 2 + 0x3c02a118) >> (0xeU - ((int)uVar7 >> 3) & 0xff)) +
            1U & 0xfffffffe;
  }
  iVar2 = iVar9;
  if ((param_10 == 0) || (iVar8 < param_1[4])) {
    iVar5 = (int)uVar6 >> 1;
    if (iVar9 == 0) {
      iStack_4c = miwear_bluetooth(iVar18);
      if (uVar6 != 1) {
        if (param_10 == 0) {
          if (param_8 < 2) {
            iVar14 = iVar5 + 1;
            iVar3 = iVar14 * iVar14;
            iVar2 = hyn_reset_ic(iVar18,iVar3);
            if (iVar2 < iVar5 * iVar14 >> 1) {
              iVar2 = arm_usagefault(iVar2 * 8 + 1);
              uStack_3c = iVar2 - 1U >> 1;
              iVar5 = (int)(uStack_3c * uStack_3c + uStack_3c) >> 1;
              iVar2 = uStack_3c + 1 + iVar5;
            }
            else {
              iVar2 = arm_usagefault((iVar3 - iVar2) * 8 + -7);
              uVar13 = (uVar6 + 1) * 2 - iVar2;
              iVar2 = (uVar6 + 1) - (uVar13 >> 1);
              uStack_3c = uVar13 >> 1;
              iVar5 = iVar3 - ((int)(iVar2 * ((uVar6 + 2) - (uVar13 >> 1))) >> 1);
              iVar2 = iVar2 + iVar5;
            }
LAB_0c01d072:
            uStack_3c = uStack_3c << 0xe;
            enter_boot(iVar18,iVar5,iVar2,iVar3);
            goto LAB_0c01cc96;
          }
        }
        else if (2 < param_5) {
          iVar14 = (int)uVar6 / 2;
          iVar2 = (iVar14 + 1) * 3;
          iVar3 = iVar14 + iVar2;
          iVar5 = hyn_reset_ic(iVar18,iVar3);
          if (iVar5 < iVar2) {
            uStack_3c = iVar5 / 3;
          }
          else {
            uStack_3c = iVar5 + (iVar14 + 1) * -2;
          }
          if (iVar14 < (int)uStack_3c) {
            iVar5 = ((uStack_3c - 1) - iVar14) + iVar2;
            iVar2 = iVar2 + (uStack_3c - iVar14);
          }
          else {
            iVar5 = uStack_3c * 3;
            iVar2 = iVar5 + 3;
          }
          goto LAB_0c01d072;
        }
        iVar2 = get_rawdata_data(iVar18,uVar6 + 1);
        uStack_3c = iVar2 << 0xe;
        if (0x100 < uVar6) goto LAB_0c01cc9c;
LAB_0c01cbaa:
        uVar13 = (uint)((ulonglong)(uStack_3c >> (0x1fU - LZCOUNT(-uVar6 & uVar6) & 0xff)) *
                        (ulonglong)
                        *(uint *)((uVar6 >> (0x20U - LZCOUNT(-uVar6 & uVar6) & 0xff)) * 4 +
                                 0x3c0288f8) >> 0x20);
        if (uVar6 <= uStack_3c - uVar6 * uVar13) {
          uVar13 = uVar13 + 1;
        }
        goto joined_r0x0c01cca8;
      }
      if (param_10 != 0) goto LAB_0c01cb22;
      goto LAB_0c01cb40;
    }
    uVar13 = bes_i2c_transfer(param_3,param_4,param_10,param_5,param_1[0xb]);
    iStack_4c = miwear_bluetooth(iVar18);
    if (uVar6 != 1) {
      if (param_10 == 0) {
        uVar13 = (int)(uVar6 * uVar13 + 0x2000) >> 0xe;
        if ((param_1[0xe] == 0) || ((int)uVar13 < 1)) {
          uStack_3c = uVar13 << 0xe;
        }
        else {
          uStack_3c = uVar13 * 0x4000;
          if ((int)uVar13 < (int)uVar6) {
            if ((int)uVar6 < 0x101) {
              iVar2 = (int)((ulonglong)(uStack_3c >> (0x1fU - LZCOUNT(-uVar6 & uVar6) & 0xff)) *
                            (ulonglong)
                            *(uint *)((uVar6 >> (0x20U - LZCOUNT(-uVar6 & uVar6) & 0xff)) * 4 +
                                     0x3c0288f8) >> 0x20);
              if (uVar6 <= uStack_3c - iVar2 * uVar6) {
                iVar2 = iVar2 + 1;
              }
              sVar4 = (short)iVar2;
            }
            else {
              sVar4 = (short)(uStack_3c / uVar6);
            }
            iVar2 = (int)(short)(0x4000 - sVar4) * (int)(short)(0x4000 - sVar4) + 0x1000;
            iVar14 = (int)sVar4 * (int)sVar4 + 0x1000;
            iVar16 = *param_6;
            iVar17 = iVar2 * 8;
            iVar3 = iVar14 * 8;
            sVar4 = (short)((uint)iVar17 >> 0x10);
            sVar1 = (short)((uint)iVar3 >> 0x10);
            iVar2 = (int)(short)((-0x8000 - (short)(iVar2 >> 0xd)) +
                                (short)((int)sVar4 *
                                        (int)(short)((short)((int)((iVar17 >> 0x10) *
                                                                   ((sVar4 * -0x272 + 0x4000 >> 0xf)
                                                                    + 0x2055U & 0xffff) + 0x4000) >>
                                                            0xf) + -0x1de3) + 0x4000 >> 0xf));
            iVar17 = LZCOUNT(iVar2);
            iVar14 = (int)(short)((-0x8000 - (short)(iVar14 >> 0xd)) +
                                 (short)((int)sVar1 *
                                         (int)(short)((short)((int)((iVar3 >> 0x10) *
                                                                    ((sVar1 * -0x272 + 0x4000 >> 0xf
                                                                     ) + 0x2055U & 0xffff) + 0x4000)
                                                             >> 0xf) + -0x1de3) + 0x4000 >> 0xf));
            iVar3 = LZCOUNT(iVar14);
            sVar4 = (short)(iVar2 << (iVar17 - 0x11U & 0xff));
            sVar1 = (short)(iVar14 << (iVar3 - 0x11U & 0xff));
            iVar2 = (int)(short)(((short)param_5 + -1) * 0x80) *
                    (int)(short)((((short)iVar3 - (short)iVar17) * 0x800 +
                                 (short)((int)((int)sVar4 *
                                               ((sVar4 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff)
                                              + 0x4000) >> 0xf)) -
                                (short)((int)((int)sVar1 *
                                              ((sVar1 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff)
                                             + 0x4000) >> 0xf)) + 0x4000 >> 0xf;
            if (iVar16 < iVar2) {
              uStack_3c = uVar6 << 0xe;
              uVar13 = uVar6;
            }
            else if (-iVar2 != iVar16 && iVar2 <= -iVar16) {
              uStack_3c = 0;
              uVar13 = 0;
            }
          }
        }
        if (1 < param_8) goto LAB_0c01cff4;
        if (iVar5 < (int)uVar13) {
          iVar3 = (uVar6 + 1) - uVar13;
          iVar2 = (iVar5 + 1) * (iVar5 + 1) - ((int)(iVar3 * ((uVar6 + 2) - uVar13)) >> 1);
        }
        else {
          iVar3 = uVar13 + 1;
          iVar2 = (int)(uVar13 * uVar13 + uVar13) >> 1;
        }
        FUN_0c01c18c(iVar18,iVar2,iVar3 + iVar2);
      }
      else {
        if (param_1[0xc] == 0) {
          uVar13 = (int)(uVar6 * uVar13 + 0x2000) >> 0xe;
        }
        else {
          if ((int)uVar13 < 0x2001) {
            iVar2 = -0x7fff;
          }
          else {
            iVar2 = 0x7fff;
          }
          iVar2 = uVar6 * uVar13 + iVar2 / (int)uVar6;
          uVar13 = iVar2 >> 0xe & ~(iVar2 >> 0x1f);
          if ((int)uVar6 <= (int)uVar13) {
            uVar13 = uVar6 - 1;
          }
          if (-1 < param_1[0xc]) {
            uVar13 = uVar13 + 1;
          }
        }
        if (param_5 < 3) {
          uStack_3c = uVar13 << 0xe;
LAB_0c01cff4:
          FUN_0c01c4f8(iVar18,uVar13,uVar6 + 1);
        }
        else {
          iVar5 = (int)uVar6 / 2;
          iVar2 = (iVar5 + 1) * 3;
          if (iVar5 < (int)uVar13) {
            iVar3 = ((uVar13 - 1) - iVar5) + iVar2;
            iVar14 = iVar2 + (uVar13 - iVar5);
          }
          else {
            iVar3 = uVar13 * 3;
            iVar14 = iVar3 + 3;
          }
          uStack_3c = uVar13 << 0xe;
          FUN_0c01c18c(iVar18,iVar3,iVar14,iVar2 + iVar5);
        }
      }
LAB_0c01cc96:
      if (uVar6 < 0x101) goto LAB_0c01cbaa;
LAB_0c01cc9c:
      uVar13 = uStack_3c / uVar6;
joined_r0x0c01cca8:
      if ((iVar9 == 0) || (param_10 == 0)) goto LAB_0c01cbe0;
      if (uVar13 == 0) {
        arm_debugmonitor(*(undefined4 *)(iVar19 + 8),param_3,param_4,iVar10,iVar8,param_5);
        param_10 = 0;
        goto LAB_0c01cb40;
      }
      if (0 < param_5) {
        psVar12 = (short *)(param_3 + -2);
        psVar15 = psVar12 + param_5;
        psVar11 = (short *)(param_4 + -2);
        do {
          psVar12 = psVar12 + 1;
          sVar4 = *psVar12;
          psVar11 = psVar11 + 1;
          sVar1 = *psVar11;
          *psVar12 = (short)(sVar4 * 0x5a82 + sVar1 * 0x5a82 >> 0xf);
          *psVar11 = (short)(sVar1 * 0x5a82 + sVar4 * -0x5a82 >> 0xf);
        } while (psVar15 != psVar12);
      }
      iVar2 = miwear_bluetooth(iVar18);
      iVar2 = iVar2 - iStack_4c;
      *param_6 = *param_6 - iVar2;
LAB_0c01cd06:
      if (uVar13 == 0x4000) {
        param_10 = 0;
        iVar8 = 0;
        *param_11 = *param_11 & (1 << (param_7 & 0xff)) + -1 << (param_7 & 0xff);
        iVar9 = 0x7fff;
        iVar5 = 0x4000;
      }
      else {
        sVar4 = (short)uVar13;
        iVar8 = (int)(short)(0x4000 - sVar4) * (int)(short)(0x4000 - sVar4) + 0x1000;
        iVar5 = (int)sVar4 * (int)sVar4 + 0x1000;
        iVar9 = iVar8 * 8;
        iVar10 = iVar5 * 8;
        sVar4 = (short)((uint)iVar9 >> 0x10);
        sVar1 = (short)((uint)iVar10 >> 0x10);
        iVar9 = (int)(short)((-0x8000 - (short)(iVar8 >> 0xd)) +
                            (short)((int)sVar4 *
                                    (int)(short)((short)((int)((iVar9 >> 0x10) *
                                                               ((sVar4 * -0x272 + 0x4000 >> 0xf) +
                                                                0x2055U & 0xffff) + 0x4000) >> 0xf)
                                                + -0x1de3) + 0x4000 >> 0xf));
        iVar8 = (int)(short)((-0x8000 - (short)(iVar5 >> 0xd)) +
                            (short)((int)sVar1 *
                                    (int)(short)((short)((int)((iVar10 >> 0x10) *
                                                               ((sVar1 * -0x272 + 0x4000 >> 0xf) +
                                                                0x2055U & 0xffff) + 0x4000) >> 0xf)
                                                + -0x1de3) + 0x4000 >> 0xf));
        param_10 = 0;
        sVar4 = (short)(iVar9 << (LZCOUNT(iVar9) - 0x11U & 0xff));
        sVar1 = (short)(iVar8 << (LZCOUNT(iVar8) - 0x11U & 0xff));
        iVar5 = (int)(short)(((short)param_5 + -1) * 0x80) *
                (int)(short)((((short)LZCOUNT(iVar8) - (short)LZCOUNT(iVar9)) * 0x800 +
                             (short)((int)((int)sVar4 *
                                           ((sVar4 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) +
                                          0x4000) >> 0xf)) -
                            (short)((int)((int)sVar1 *
                                          ((sVar1 * -0xa25 + 0x4000 >> 0xf) + 0x1efcU & 0xffff) +
                                         0x4000) >> 0xf)) + 0x4000 >> 0xf;
      }
      goto LAB_0c01cdfa;
    }
    if (param_10 != 0) goto LAB_0c01d116;
LAB_0c01cbe0:
    iVar2 = miwear_bluetooth(iVar18);
    iVar2 = iVar2 - iStack_4c;
    *param_6 = *param_6 - iVar2;
    if (uVar13 != 0) goto LAB_0c01cd06;
    param_10 = 0;
  }
  else {
    if (iVar9 == 0) {
      iStack_4c = miwear_bluetooth(iVar18);
    }
    else {
      uVar13 = bes_i2c_transfer(param_3,param_4,1,param_5,param_1[0xb]);
      iStack_4c = miwear_bluetooth(iVar18);
LAB_0c01d116:
      if (((int)uVar13 < 0x2001) || (param_1[0xd] != 0)) {
        iVar2 = 0;
      }
      else {
        if (0 < param_5) {
          psVar12 = (short *)(param_4 + -2);
          psVar11 = psVar12 + param_5;
          do {
            psVar12 = psVar12 + 1;
            *psVar12 = -*psVar12;
          } while (psVar11 != psVar12);
        }
        iVar2 = 1;
      }
      arm_debugmonitor(*(undefined4 *)(iVar19 + 8),param_3,param_4,iVar10,iVar8,param_5);
    }
LAB_0c01cb22:
    param_10 = iVar2;
    if ((*param_6 < 0x11) || (param_1[8] < 0x11)) {
      param_10 = 0;
    }
    else if (iVar9 == 0) {
      param_10 = tp_notify(iVar18,2);
    }
    else {
      FUN_0c01c36c(iVar18,param_10,2);
    }
    if (param_1[0xd] != 0) {
      param_10 = 0;
    }
LAB_0c01cb40:
    iVar2 = miwear_bluetooth(iVar18);
    iVar2 = iVar2 - iStack_4c;
    *param_6 = *param_6 - iVar2;
  }
  uVar13 = 0;
  iVar8 = 0x7fff;
  *param_11 = *param_11 & (1 << (param_7 & 0xff)) - 1U;
  iVar5 = -0x4000;
  iVar9 = 0;
LAB_0c01cdfa:
  *param_2 = param_10;
  param_2[1] = iVar8;
  param_2[2] = iVar9;
  param_2[3] = iVar5;
  param_2[4] = uVar13;
  param_2[5] = iVar2;
  return;
}


