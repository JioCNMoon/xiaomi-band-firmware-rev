// FUN_0c289270 @ 0xc289270  (thumb)

uint FUN_0c289270(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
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
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  
  uVar20 = param_1 >> 0x10;
  param_1 = param_1 & 0xffff;
  if (param_3 == 1) {
    param_1 = param_1 + *param_2;
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    uVar20 = uVar20 + param_1;
    if (0xfff0 < uVar20) {
      uVar20 = uVar20 - 0xfff1;
    }
    goto LAB_0c289368;
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  if (param_3 < 0x10) {
    if (param_3 != 0) {
      iVar2 = *param_2 + param_1;
      param_1 = (uint)param_2[1] + iVar2;
      uVar20 = uVar20 + iVar2 + param_1;
      if (param_3 != 2) {
        param_1 = param_1 + param_2[2];
        uVar20 = uVar20 + param_1;
        if (param_3 != 3) {
          param_1 = param_1 + param_2[3];
          uVar20 = uVar20 + param_1;
          if (param_3 != 4) {
            param_1 = param_1 + param_2[4];
            uVar20 = uVar20 + param_1;
            if (param_3 != 5) {
              param_1 = param_1 + param_2[5];
              uVar20 = uVar20 + param_1;
              if (param_3 != 6) {
                param_1 = param_1 + param_2[6];
                uVar20 = uVar20 + param_1;
                if (param_3 != 7) {
                  param_1 = param_1 + param_2[7];
                  uVar20 = uVar20 + param_1;
                  if (param_3 != 8) {
                    param_1 = param_1 + param_2[8];
                    uVar20 = uVar20 + param_1;
                    if (param_3 != 9) {
                      param_1 = param_1 + param_2[9];
                      uVar20 = uVar20 + param_1;
                      if (param_3 != 10) {
                        param_1 = param_1 + param_2[10];
                        uVar20 = uVar20 + param_1;
                        if (param_3 != 0xb) {
                          param_1 = param_1 + param_2[0xb];
                          uVar20 = uVar20 + param_1;
                          if (param_3 != 0xc) {
                            param_1 = param_1 + param_2[0xc];
                            uVar20 = uVar20 + param_1;
                            if (param_3 != 0xd) {
                              param_1 = param_1 + param_2[0xd];
                              uVar20 = uVar20 + param_1;
                              if (param_3 != 0xe) {
                                param_1 = param_1 + param_2[0xe];
                                uVar20 = uVar20 + param_1;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (0xfff0 < param_1) {
      param_1 = param_1 - 0xfff1;
    }
    return param_1 | (uVar20 % 0xfff1) * 0x10000;
  }
  if (param_3 < 0x15b0) {
LAB_0c289466:
    uVar3 = param_3 - 0x10 & 0xfffffff0;
    pbVar1 = param_2 + 0x10;
    do {
      iVar2 = pbVar1[-0x10] + param_1;
      iVar4 = (uint)pbVar1[-0xf] + iVar2;
      iVar11 = (uint)pbVar1[-0xe] + iVar4;
      iVar5 = (uint)pbVar1[-0xd] + iVar11;
      iVar12 = (uint)pbVar1[-0xc] + iVar5;
      iVar6 = (uint)pbVar1[-0xb] + iVar12;
      iVar13 = (uint)pbVar1[-10] + iVar6;
      iVar7 = (uint)pbVar1[-9] + iVar13;
      iVar14 = (uint)pbVar1[-8] + iVar7;
      iVar8 = (uint)pbVar1[-7] + iVar14;
      iVar15 = (uint)pbVar1[-6] + iVar8;
      iVar9 = (uint)pbVar1[-5] + iVar15;
      iVar16 = (uint)pbVar1[-4] + iVar9;
      iVar10 = (uint)pbVar1[-3] + iVar16;
      iVar17 = (uint)pbVar1[-2] + iVar10;
      param_1 = (uint)pbVar1[-1] + iVar17;
      pbVar1 = pbVar1 + 0x10;
      uVar20 = uVar20 + iVar2 + iVar4 + iVar11 + iVar5 + iVar12 + iVar6 + iVar13 + iVar7 + iVar14 +
                        iVar8 + iVar15 + iVar9 + iVar16 + iVar10 + iVar17 + param_1;
    } while (param_2 + uVar3 + 0x20 != pbVar1);
    param_2 = param_2 + ((param_3 - 0x10 >> 4) + 1) * 0x10;
    iVar2 = (param_3 - 0x11) - uVar3;
    if ((param_3 & 0xf) != 0) goto LAB_0c289512;
  }
  else {
    pbVar1 = param_2 + 0x15c0;
    do {
      uVar3 = param_3;
      param_3 = uVar3 - 0x15b0;
      pbVar18 = param_2 + 0x10;
      do {
        iVar2 = pbVar18[-0x10] + param_1;
        iVar14 = (uint)pbVar18[-0xf] + iVar2;
        iVar10 = (uint)pbVar18[-0xe] + iVar14;
        pbVar19 = pbVar18 + 0x10;
        iVar4 = (uint)pbVar18[-0xd] + iVar10;
        iVar5 = iVar4 + (uint)pbVar18[-0xc];
        iVar15 = (uint)pbVar18[-0xb] + iVar5;
        iVar6 = (uint)pbVar18[-10] + iVar15;
        iVar11 = (uint)pbVar18[-9] + iVar6;
        iVar7 = (uint)pbVar18[-8] + iVar11;
        iVar16 = (uint)pbVar18[-7] + iVar7;
        iVar8 = (uint)pbVar18[-6] + iVar16;
        iVar12 = (uint)pbVar18[-5] + iVar8;
        iVar9 = (uint)pbVar18[-4] + iVar12;
        iVar17 = (uint)pbVar18[-3] + iVar9;
        iVar13 = (uint)pbVar18[-2] + iVar17;
        param_1 = (uint)pbVar18[-1] + iVar13;
        uVar20 = uVar20 + iVar2 + iVar14 + iVar10 + iVar4 + iVar5 + iVar15 + iVar6 + iVar11 + iVar7
                          + iVar16 + iVar8 + iVar12 + iVar9 + iVar17 + iVar13 + param_1;
        pbVar18 = pbVar19;
      } while (pbVar1 != pbVar19);
      param_1 = param_1 % 0xfff1;
      param_2 = param_2 + 0x15b0;
      pbVar1 = pbVar1 + 0x15b0;
      uVar20 = uVar20 % 0xfff1;
    } while (0x15af < param_3);
    if (param_3 == 0) goto LAB_0c289368;
    if (0xf < param_3) goto LAB_0c289466;
    iVar2 = uVar3 - 0x15b1;
LAB_0c289512:
    param_1 = param_1 + *param_2;
    uVar20 = uVar20 + param_1;
    if (iVar2 != 0) {
      param_1 = param_1 + param_2[1];
      uVar20 = uVar20 + param_1;
      if (iVar2 != 1) {
        param_1 = param_1 + param_2[2];
        uVar20 = uVar20 + param_1;
        if (iVar2 != 2) {
          param_1 = param_1 + param_2[3];
          uVar20 = uVar20 + param_1;
          if (iVar2 != 3) {
            param_1 = param_1 + param_2[4];
            uVar20 = uVar20 + param_1;
            if (iVar2 != 4) {
              param_1 = param_1 + param_2[5];
              uVar20 = uVar20 + param_1;
              if (iVar2 != 5) {
                param_1 = param_1 + param_2[6];
                uVar20 = uVar20 + param_1;
                if (iVar2 != 6) {
                  param_1 = param_1 + param_2[7];
                  uVar20 = uVar20 + param_1;
                  if (iVar2 != 7) {
                    param_1 = param_1 + param_2[8];
                    uVar20 = uVar20 + param_1;
                    if (iVar2 != 8) {
                      param_1 = param_1 + param_2[9];
                      uVar20 = uVar20 + param_1;
                      if (iVar2 != 9) {
                        param_1 = param_1 + param_2[10];
                        uVar20 = uVar20 + param_1;
                        if (iVar2 != 10) {
                          param_1 = param_1 + param_2[0xb];
                          uVar20 = uVar20 + param_1;
                          if (iVar2 != 0xb) {
                            param_1 = param_1 + param_2[0xc];
                            uVar20 = uVar20 + param_1;
                            if (iVar2 != 0xc) {
                              param_1 = param_1 + param_2[0xd];
                              uVar20 = uVar20 + param_1;
                              if (iVar2 != 0xd) {
                                param_1 = param_1 + param_2[0xe];
                                uVar20 = uVar20 + param_1;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  param_1 = param_1 % 0xfff1;
  uVar20 = uVar20 % 0xfff1;
LAB_0c289368:
  return param_1 | uVar20 << 0x10;
}


