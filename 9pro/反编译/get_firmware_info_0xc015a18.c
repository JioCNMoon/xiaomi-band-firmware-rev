// get_firmware_info @ 0xc015a18  (thumb)

uint get_firmware_info(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                      int param_7,uint param_8,short param_9,int param_10,int param_11)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  undefined4 *puVar22;
  short *psVar23;
  int iVar24;
  char *pcVar25;
  undefined4 *puVar26;
  int iVar27;
  bool bVar28;
  uint uStack_84;
  uint uStack_78;
  int *piStack_74;
  int iStack_70;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  piVar7 = (int *)(param_11 + (-param_11 & 3U));
  iVar8 = *(int *)(param_1 + 0x18);
  uVar19 = param_11 + (-param_11 & 3U) + param_2 * 4;
  iVar14 = 0x2000 - param_9;
  if (iVar14 < -0x1000) {
    iVar14 = -0x1000;
  }
  iVar5 = (int)*(short *)(iVar8 + param_2 * 2) - (int)*(short *)(iVar8 + param_2 * 2 + -2) <<
          (param_8 & 0xff);
  uVar10 = (uVar19 & 1) + iVar5 * 2 + uVar19;
  iVar20 = uVar19 + (uVar19 & 1);
  iVar5 = (uVar10 & 1) + iVar5 * 2 + uVar10;
  iVar11 = uVar10 + (uVar10 & 1);
  iVar12 = (-iVar5 & 3U) + param_2 * 4 + iVar5;
  iVar13 = param_2 * 4;
  if (0 < param_2) {
    uVar19 = param_3;
    if (param_3 != 0) {
      uVar19 = param_8;
    }
    sVar4 = (short)uVar19;
    if (param_3 == 0) {
      sVar4 = 0;
    }
    psVar23 = (short *)(iVar20 + -2);
    iStack_70 = 2;
    sVar1 = (short)((short)iVar14 * 0x51f >> 0xe);
    piStack_74 = piVar7;
LAB_0c015b12:
    iVar14 = (int)*(short *)(iVar8 + iStack_70 + -2);
    iVar8 = *(short *)(iVar8 + iStack_70) - iVar14;
    iVar24 = iVar8 << (param_8 & 0xff);
    func_0x0c034bec(iVar20,param_6 + ((iVar14 << (param_8 & 0xff)) + param_7 * param_10) * 2,
                    iVar24 * 2);
    if (iVar24 < 1) {
      iVar2 = 0;
      iVar14 = iVar2;
    }
    else {
      iVar2 = 0;
      psVar3 = psVar23;
      do {
        psVar3 = psVar3 + 1;
        uVar19 = (uint)*psVar3;
        if ((int)uVar19 < 0) {
          uVar19 = -uVar19;
        }
        iVar2 = iVar2 + (uVar19 & 0xffff);
      } while (psVar23 + iVar24 != psVar3);
      iVar14 = iVar2 * 2;
    }
    iVar14 = (int)((uint6)((int6)iVar14 * (int6)(short)(sVar4 * sVar1) + (int6)iVar2 * 0x10000) >>
                  0x10);
    uStack_78 = param_3;
    if (param_3 != 0) {
      if (iVar8 != 1) {
        func_0x0c034bec(iVar11,iVar20,iVar24 * 2);
        func_0x0c01e10c(iVar11,iVar24 >> (param_8 & 0xff),1 << (param_8 & 0xff));
        if (iVar24 < 1) {
          iVar6 = 0;
          iVar2 = iVar6;
        }
        else {
          iVar6 = 0;
          psVar3 = (short *)(iVar11 + -2);
          psVar15 = psVar3 + iVar24;
          do {
            psVar3 = psVar3 + 1;
            uVar19 = (uint)*psVar3;
            if ((int)uVar19 < 0) {
              uVar19 = -uVar19;
            }
            iVar6 = iVar6 + (uVar19 & 0xffff);
          } while (psVar15 != psVar3);
          iVar2 = iVar6 * 2;
        }
        iVar2 = (int)((uint6)((int6)iVar2 * (int6)(short)(((short)param_8 + 1) * sVar1) +
                             (int6)iVar6 * 0x10000) >> 0x10);
        if (iVar2 < iVar14) {
          uStack_78 = 0xffffffff;
          iVar14 = iVar2;
          goto LAB_0c015b76;
        }
      }
      uStack_78 = 0;
    }
LAB_0c015b76:
    uVar10 = 1;
    uVar19 = 0;
    if (param_3 != 0) goto LAB_0c015be6;
    do {
      uVar9 = uVar19;
      if (iVar8 == 1) {
        bVar28 = (int)param_8 <= (int)uVar19;
        uVar19 = uVar10;
        if (bVar28) goto LAB_0c015bf4;
      }
      else {
        bVar28 = (int)param_8 < (int)uVar19;
        uVar19 = uVar10;
        if (bVar28) goto LAB_0c015bf4;
      }
      while( true ) {
        func_0x0c01e10c(iVar20,iVar24 >> (uVar9 & 0xff),1 << (uVar9 & 0xff));
        if (iVar24 < 1) {
          iVar6 = 0;
          iVar2 = iVar6;
        }
        else {
          iVar2 = 0;
          psVar3 = psVar23;
          do {
            psVar3 = psVar3 + 1;
            uVar9 = (uint)*psVar3;
            if ((int)uVar9 < 0) {
              uVar9 = -uVar9;
            }
            iVar2 = iVar2 + (uVar9 & 0xffff);
          } while (psVar23 + iVar24 != psVar3);
          iVar6 = iVar2 * 2;
        }
        iVar2 = (int)((uint6)((int6)iVar6 * (int6)(short)((short)uVar10 * sVar1) +
                             (int6)iVar2 * 0x10000) >> 0x10);
        if (iVar2 < iVar14) {
          uStack_78 = uVar19;
        }
        uVar10 = uVar19 + 1;
        if (iVar2 < iVar14) {
          iVar14 = iVar2;
        }
        if (param_3 == 0) break;
LAB_0c015be6:
        if ((int)param_8 <= (int)uVar19) {
          iVar14 = uStack_78 << 1;
          *piStack_74 = iVar14;
          goto joined_r0x0c015c08;
        }
        uVar9 = uVar19;
        uVar19 = uVar10;
        uVar10 = param_8 - uVar10;
      }
    } while( true );
  }
LAB_0c015ca8:
  iVar8 = param_5;
  if (param_3 != 0) {
    iVar8 = 0;
  }
  pcVar25 = (char *)((param_8 * 4 + param_3 * 2) * 2 + 0x3c029f58);
  piVar21 = &iStack_38;
  do {
    iVar14 = iVar8;
    if (param_2 < 2) {
      iVar11 = 0;
    }
    else {
      iVar20 = 1;
      iVar11 = 0;
      piVar16 = piVar7;
      do {
        piVar16 = piVar16 + 1;
        iVar6 = param_5 + iVar14;
        iVar24 = *piVar16 + *pcVar25 * -2;
        iVar2 = *piVar16 + pcVar25[1] * -2;
        if (iVar24 < 0) {
          iVar24 = -iVar24;
        }
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        iVar27 = param_5 + iVar11;
        iVar20 = iVar20 + 1;
        if (iVar11 < iVar6) {
          iVar6 = iVar11;
        }
        iVar11 = iVar24 + iVar6;
        if (iVar14 < iVar27) {
          iVar27 = iVar14;
        }
        iVar14 = iVar2 + iVar27;
      } while (param_2 != iVar20);
    }
    if (iVar11 <= iVar14) {
      iVar14 = iVar11;
    }
    piVar16 = piVar21 + 1;
    *piVar21 = iVar14;
    pcVar25 = pcVar25 + 2;
    piVar21 = piVar16;
  } while (&iStack_30 != piVar16);
  iVar8 = param_5;
  if (iStack_34 < iStack_38) {
    uStack_84 = (uint)(param_3 != 0);
    if (param_3 != 0) {
      iVar8 = 0;
    }
  }
  else if (param_3 == 0) {
    uStack_84 = 0;
  }
  else {
    iVar8 = 0;
    uStack_84 = 0;
  }
  if (param_2 < 2) {
    *(uint *)(param_4 + iVar13 + -4) = (uint)(iVar8 < 1);
    return uStack_84;
  }
  iVar11 = param_8 * 8 + 0x3c029f58;
  puVar26 = (undefined4 *)(iVar12 + (-iVar12 & 3U) + 4);
  puVar22 = (undefined4 *)(iVar5 + (-iVar5 & 3U) + 4);
  iVar5 = param_3 * 2 + uStack_84;
  iVar12 = 1;
  iVar14 = 0;
  iVar20 = (int)*(char *)(iVar11 + iVar5 * 2);
  iVar5 = (int)*(char *)(iVar11 + iVar5 * 2 + 1);
  puVar17 = puVar22;
  puVar18 = puVar26;
  do {
    while( true ) {
      iVar11 = param_5 + iVar8;
      iVar24 = param_5 + iVar14;
      if (iVar14 < iVar11) {
        *puVar17 = 0;
        iVar11 = iVar14;
      }
      else {
        *puVar17 = 1;
      }
      if (iVar8 <= iVar24) break;
      *puVar18 = 0;
      piVar7 = piVar7 + 1;
      iVar12 = iVar12 + 1;
      iVar14 = *piVar7 + iVar20 * -2;
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      iVar8 = *piVar7 + iVar5 * -2;
      iVar14 = iVar14 + iVar11;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      puVar17 = puVar17 + 1;
      iVar8 = iVar8 + iVar24;
      puVar18 = puVar18 + 1;
      if (param_2 == iVar12) goto LAB_0c015dec;
    }
    *puVar18 = 1;
    piVar7 = piVar7 + 1;
    iVar12 = iVar12 + 1;
    iVar14 = *piVar7 + iVar20 * -2;
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    iVar24 = *piVar7 + iVar5 * -2;
    iVar14 = iVar14 + iVar11;
    if (iVar24 < 0) {
      iVar24 = -iVar24;
    }
    puVar17 = puVar17 + 1;
    iVar8 = iVar8 + iVar24;
    puVar18 = puVar18 + 1;
  } while (iVar12 != param_2);
LAB_0c015dec:
  *(uint *)(param_4 + iVar13 + -4) = (uint)(iVar8 <= iVar14);
  param_2 = param_2 + -2;
  piVar7 = (int *)(iVar13 + -4 + param_4);
  do {
    if (*piVar7 == 1) {
      iVar8 = puVar26[param_2];
    }
    else {
      iVar8 = puVar22[param_2];
    }
    bVar28 = param_2 != 0;
    param_2 = param_2 + -1;
    piVar7[-1] = iVar8;
    piVar7 = piVar7 + -1;
  } while (bVar28);
  return uStack_84;
LAB_0c015bf4:
  iVar14 = uStack_78 * -2;
  *piStack_74 = iVar14;
joined_r0x0c015c08:
  if ((iVar8 == 1) && ((iVar14 == 0 || (param_8 * -2 == iVar14)))) {
    *piStack_74 = iVar14 + -1;
  }
  piStack_74 = piStack_74 + 1;
  bVar28 = param_2 << 1 == iStack_70;
  iStack_70 = iStack_70 + 2;
  if (bVar28) goto LAB_0c015ca8;
  iVar8 = *(int *)(param_1 + 0x18);
  goto LAB_0c015b12;
}


