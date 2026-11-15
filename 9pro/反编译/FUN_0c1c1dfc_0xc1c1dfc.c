//  @ 0xc1c1dfc  (thumb)

void FUN_0c1c1dfc(int param_1,short *param_2,short *param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  short sVar18;
  short sVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  short sVar23;
  short sVar24;
  byte bVar25;
  byte bVar26;
  short sVar27;
  byte bVar28;
  short sStack_50;
  short sStack_44;
  short sStack_40;
  short sStack_3c;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = -1;
  param_2[3] = -1;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = -1;
  param_3[3] = -1;
  if (-1 < *(int *)(param_1 + 0x1c) << 0x1b) {
    return;
  }
  iVar20 = iRam200bf2f4;
  if (*(int *)(param_1 + 8) == 0) {
    bVar25 = 3;
  }
  else {
    bVar26 = *(byte *)(*(int *)(param_1 + 8) + 0x18);
    bVar25 = bVar26 & 3;
    if ((bVar26 & 3) == 0) {
      return;
    }
    if (bVar25 == 2) {
      while( true ) {
        if (iVar20 == 0) {
          return;
        }
        iVar7 = FUN_0c1b9f7a(iVar20);
        if (param_1 == iVar7) break;
        iVar20 = func_0x0c1d797c(iVar20);
      }
    }
  }
  iVar7 = FUN_0c1bbd02(param_1);
  iVar8 = delay_btn_event_cb(param_1);
  iVar9 = interconnect_state_set(param_1);
  iVar10 = func_0x0c1c0824(param_1);
  if (*(int *)(param_1 + 8) == 0) {
    bVar26 = 0xf;
LAB_0c1c1e68:
    if (bVar25 == 1) {
LAB_0c1c1f08:
      bVar28 = 1;
    }
    else if (bVar25 == 3) {
      if (0 < iVar7) goto LAB_0c1c1f08;
      if (iVar8 < 1) {
        bVar28 = 0;
      }
      else {
        bVar28 = 1;
      }
    }
    else {
      iVar11 = FUN_0c1b9f5c(iVar20);
      bVar28 = iVar11 == 0xc;
    }
  }
  else {
    bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x19);
    bVar26 = bVar1 & 0xf;
    bVar28 = bVar1 & 0xc;
    if ((bVar1 & 0xc) != 0) goto LAB_0c1c1e68;
  }
  if ((bVar26 & 3) == 0) goto LAB_0c1c1ea6;
  if (bVar25 == 1) {
    bVar5 = true;
    goto LAB_0c1c1f20;
  }
  if (bVar25 == 3) {
    if ((0 < iVar9) || (0 < iVar10)) {
LAB_0c1c1f18:
      bVar5 = true;
      goto LAB_0c1c1f20;
    }
  }
  else {
    iVar20 = FUN_0c1b9f5c(iVar20);
    if (iVar20 == 3) goto LAB_0c1c1f18;
  }
LAB_0c1c1ea6:
  if (bVar28 == 0) {
    return;
  }
  bVar5 = false;
LAB_0c1c1f20:
  iVar11 = watch_stress(param_1,0x10000);
  iVar12 = FUN_0c1ba18c(param_1,0x10000);
  iVar13 = FUN_0c1ba19a(param_1,0x10000);
  iVar14 = FUN_0c1ba2b8(param_1,0x10000);
  iVar15 = FUN_0c1ba2c6(param_1,0x10000);
  iVar16 = FUN_0c1ba64c(param_1,0x10000);
  sVar6 = *(short *)(param_1 + 0x18);
  sVar2 = *(short *)(param_1 + 0x14);
  iVar20 = iVar16;
  if (bVar28 == 0) {
    iVar20 = 0;
  }
  iVar21 = iVar16;
  if (!bVar5) {
    iVar21 = 0;
  }
  sVar18 = *(short *)(param_1 + 0x1a);
  sVar27 = *(short *)(param_1 + 0x16);
  uVar17 = FUN_0c1ba690(param_1,0x10000);
  if ((1 < uVar17) || (uVar17 = FUN_0c1ba69e(param_1,0x10000), 1 < uVar17)) {
    sStack_40 = (short)iVar16;
    sStack_3c = (short)iVar13;
    sVar3 = (short)iVar14;
    sVar19 = (short)iVar15;
    if (bVar28 != 0) {
      sVar18 = sVar18 + 1;
      sVar4 = sVar18 - sVar27;
      sVar24 = (short)iVar7 + (short)iVar8 + sVar4;
      if (sVar24 != 0) {
        param_3[1] = *(short *)(param_1 + 0x16);
        param_3[3] = *(short *)(param_1 + 0x1a);
        if (iVar11 == 1) {
          sVar23 = *(short *)(param_1 + 0x14) + sVar3;
          *param_3 = sVar23;
          param_3[2] = sVar23 + sStack_40 + -1;
        }
        else {
          sVar23 = *(short *)(param_1 + 0x18) - sVar19;
          param_3[2] = sVar23;
          *param_3 = (sVar23 - sStack_40) + 1;
        }
        iVar7 = func_0x0c1d7944(0);
        sVar23 = (short)(((int)sVar4 * (((sVar4 - iVar12) - iVar13) - iVar21)) / (int)sVar24);
        if (iVar7 * 10 < 0xf0) {
          if (sVar23 < 1) {
            sVar23 = 1;
          }
        }
        else {
          uVar17 = (iVar7 * 10 + 0x50U) / 0xa0;
          if ((int)sVar23 <= (int)uVar17) {
            sVar23 = (short)uVar17;
          }
        }
        iVar7 = (int)(short)(sVar24 + (sVar27 - sVar18));
        sVar18 = (short)iVar12;
        sVar27 = *(short *)(param_1 + 0x16) + sVar18;
        sStack_50 = (short)iVar21;
        if (iVar7 < 1) {
          param_3[1] = sVar27;
          param_3[3] = ((*(short *)(param_1 + 0x1a) + -1) - sStack_3c) - sStack_50;
        }
        else {
          sVar24 = ((sVar4 - (sVar18 + sStack_3c)) - sStack_50) - sVar23;
          sVar27 = (sVar27 + sVar24) - (short)(((int)sVar24 * (int)(short)iVar8) / iVar7);
          sVar24 = sVar23 + -1 + sVar27;
          param_3[1] = sVar27;
          param_3[3] = sVar24;
          if ((int)sVar27 < iVar12 + *(short *)(param_1 + 0x16)) {
            sVar18 = sVar18 + *(short *)(param_1 + 0x16);
            param_3[1] = sVar18;
            iVar7 = func_0x0c1d7944(0);
            uVar17 = iVar7 * 10;
            if ((int)uVar17 < 0xf0) {
              uVar22 = 1;
            }
            else {
              uVar22 = (uVar17 + 0x50) / 0xa0;
            }
            if ((int)sVar24 < (int)((int)sVar18 + uVar22)) {
              uVar22 = uVar17;
              if (0xef < (int)uVar17) {
                uVar22 = (uVar17 + 0x50) / 0xa0;
              }
              sVar27 = (short)uVar22;
              if ((int)uVar17 < 0xf0) {
                sVar27 = 1;
              }
              param_3[3] = sVar18 + sVar27;
            }
          }
          if ((*(short *)(param_1 + 0x1a) - iVar21) - iVar13 < (int)param_3[3]) {
            sStack_50 = (*(short *)(param_1 + 0x1a) - sStack_3c) - sStack_50;
            param_3[3] = sStack_50;
            iVar7 = func_0x0c1d7944(0);
            uVar17 = iVar7 * 10;
            if ((int)uVar17 < 0xf0) {
              uVar22 = 1;
            }
            else {
              uVar22 = (uVar17 + 0x50) / 0xa0;
            }
            if ((int)((int)sStack_50 - uVar22) < (int)param_3[1]) {
              uVar22 = uVar17;
              if (0xef < (int)uVar17) {
                uVar22 = (uVar17 + 0x50) / 0xa0;
              }
              sVar18 = (short)uVar22;
              if ((int)uVar17 < 0xf0) {
                sVar18 = 1;
              }
              param_3[1] = sStack_50 - sVar18;
            }
          }
        }
      }
    }
    if (bVar5) {
      sVar6 = sVar6 + 1;
      sVar18 = sVar6 - sVar2;
      sVar27 = (short)iVar9 + (short)iVar10 + sVar18;
      if (sVar27 != 0) {
        sStack_3c = *(short *)(param_1 + 0x1a) - sStack_3c;
        param_2[3] = sStack_3c;
        param_2[1] = (sStack_3c - sStack_40) + 1;
        *param_2 = *(short *)(param_1 + 0x14);
        param_2[2] = *(short *)(param_1 + 0x18);
        iVar7 = func_0x0c1d7944(0);
        sVar24 = (short)(((int)sVar18 * (((sVar18 - iVar14) - iVar15) - iVar20)) / (int)sVar27);
        if (iVar7 * 10 < 0xf0) {
          if (sVar24 < 1) {
            sVar24 = 1;
          }
        }
        else {
          uVar17 = (iVar7 * 10 + 0x50U) / 0xa0;
          if ((int)sVar24 <= (int)uVar17) {
            sVar24 = (short)uVar17;
          }
        }
        iVar7 = (int)(short)(sVar27 + (sVar2 - sVar6));
        sStack_44 = (short)iVar20;
        sVar6 = *(short *)(param_1 + 0x14);
        if (iVar7 < 1) {
          if (iVar11 == 1) {
            *param_2 = sVar6 + -1 + sVar3 + sStack_44;
            sVar19 = *(short *)(param_1 + 0x18) - sVar19;
          }
          else {
            *param_2 = sVar6 + sVar3;
            sVar19 = ((*(short *)(param_1 + 0x18) + -1) - sVar19) - sStack_44;
          }
          param_2[2] = sVar19;
        }
        else {
          sVar2 = ((sVar18 - (sVar3 + sVar19)) - sStack_44) - sVar24;
          sVar2 = sVar2 - (short)(((int)sVar2 * (int)(short)iVar10) / iVar7);
          if (iVar11 == 1) {
            sVar2 = sVar6 + sVar3 + sStack_44 + sVar2;
            sVar6 = sVar24 + -1 + sVar2;
            *param_2 = sVar2;
            param_2[2] = sVar6;
            if ((int)sVar2 < iVar14 + *(short *)(param_1 + 0x14) + iVar20) {
              sStack_44 = sStack_44 + *(short *)(param_1 + 0x14) + sVar3;
              *param_2 = sStack_44;
              iVar20 = func_0x0c1d7944(0);
              uVar17 = iVar20 * 10;
              if ((int)uVar17 < 0xf0) {
                uVar22 = 1;
              }
              else {
                uVar22 = (uVar17 + 0x50) / 0xa0;
              }
              if ((int)sVar6 < (int)((int)sStack_44 + uVar22)) {
                uVar22 = uVar17;
                if (0xef < (int)uVar17) {
                  uVar22 = (uVar17 + 0x50) / 0xa0;
                }
                sVar6 = (short)uVar22;
                if ((int)uVar17 < 0xf0) {
                  sVar6 = 1;
                }
                param_2[2] = sStack_44 + sVar6;
              }
            }
            if ((int)param_2[2] <= *(short *)(param_1 + 0x18) - iVar15) {
              return;
            }
            sVar19 = *(short *)(param_1 + 0x18) - sVar19;
          }
          else {
            sVar2 = sVar6 + sVar3 + sVar2;
            sVar6 = sVar24 + -1 + sVar2;
            *param_2 = sVar2;
            param_2[2] = sVar6;
            if ((int)sVar2 < iVar14 + *(short *)(param_1 + 0x14)) {
              sVar3 = sVar3 + *(short *)(param_1 + 0x14);
              *param_2 = sVar3;
              iVar7 = func_0x0c1d7944(0);
              uVar17 = iVar7 * 10;
              if ((int)uVar17 < 0xf0) {
                uVar22 = 1;
              }
              else {
                uVar22 = (uVar17 + 0x50) / 0xa0;
              }
              if ((int)sVar6 < (int)((int)sVar3 + uVar22)) {
                uVar22 = uVar17;
                if (0xef < (int)uVar17) {
                  uVar22 = (uVar17 + 0x50) / 0xa0;
                }
                sVar6 = (short)uVar22;
                if ((int)uVar17 < 0xf0) {
                  sVar6 = 1;
                }
                param_2[2] = sVar3 + sVar6;
              }
            }
            if ((int)param_2[2] <= (*(short *)(param_1 + 0x18) - iVar20) - iVar15) {
              return;
            }
            sVar19 = (*(short *)(param_1 + 0x18) - sVar19) - sStack_44;
          }
          param_2[2] = sVar19;
          iVar20 = func_0x0c1d7944(0);
          uVar17 = iVar20 * 10;
          if ((int)uVar17 < 0xf0) {
            uVar22 = 1;
          }
          else {
            uVar22 = (uVar17 + 0x50) / 0xa0;
          }
          if ((int)((int)sVar19 - uVar22) < (int)*param_2) {
            uVar22 = uVar17;
            if (0xef < (int)uVar17) {
              uVar22 = (uVar17 + 0x50) / 0xa0;
            }
            sVar6 = (short)uVar22;
            if ((int)uVar17 < 0xf0) {
              sVar6 = 1;
            }
            *param_2 = sVar19 - sVar6;
          }
        }
      }
    }
  }
  return;
}


