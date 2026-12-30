// FUN_0c2827a8 @ 0xc2827a8  (thumb)

uint FUN_0c2827a8(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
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
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  uVar21 = param_1 >> 0x10;
  param_1 = param_1 & 0xffff;
  if (param_3 != 0) {
    do {
      uVar3 = param_3;
      if (0x15af < param_3) {
        uVar3 = 0x15b0;
      }
      uVar6 = param_3 - uVar3;
      if (param_3 < 0x10) {
LAB_0c2828b4:
        param_1 = param_1 + *param_2;
        uVar21 = uVar21 + param_1;
        if (uVar3 != 1) {
          param_1 = param_1 + param_2[1];
          uVar21 = uVar21 + param_1;
          if (uVar3 != 2) {
            param_1 = param_1 + param_2[2];
            uVar21 = uVar21 + param_1;
            if (uVar3 != 3) {
              param_1 = param_1 + param_2[3];
              uVar21 = uVar21 + param_1;
              if (uVar3 != 4) {
                param_1 = param_1 + param_2[4];
                uVar21 = uVar21 + param_1;
                if (uVar3 != 5) {
                  param_1 = param_1 + param_2[5];
                  uVar21 = uVar21 + param_1;
                  if (uVar3 != 6) {
                    param_1 = param_1 + param_2[6];
                    uVar21 = uVar21 + param_1;
                    if (uVar3 != 7) {
                      param_1 = param_1 + param_2[7];
                      uVar21 = uVar21 + param_1;
                      if (uVar3 != 8) {
                        param_1 = param_1 + param_2[8];
                        uVar21 = uVar21 + param_1;
                        if (uVar3 != 9) {
                          param_1 = param_1 + param_2[9];
                          uVar21 = uVar21 + param_1;
                          if (uVar3 != 10) {
                            param_1 = param_1 + param_2[10];
                            uVar21 = uVar21 + param_1;
                            if (uVar3 != 0xb) {
                              param_1 = param_1 + param_2[0xb];
                              uVar21 = uVar21 + param_1;
                              if (uVar3 != 0xc) {
                                param_1 = param_1 + param_2[0xc];
                                uVar21 = uVar21 + param_1;
                                if (uVar3 != 0xd) {
                                  param_1 = param_1 + param_2[0xd];
                                  uVar21 = uVar21 + param_1;
                                  if (uVar3 != 0xe) {
                                    param_1 = param_1 + param_2[0xe];
                                    uVar21 = uVar21 + param_1;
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
        param_2 = param_2 + uVar3;
      }
      else {
        uVar4 = uVar3 - 0x10;
        pbVar1 = param_2 + 0x10;
        do {
          iVar5 = pbVar1[-0x10] + param_1;
          iVar20 = (uint)pbVar1[-0xf] + iVar5;
          iVar11 = (uint)pbVar1[-0xe] + iVar20;
          pbVar2 = pbVar1 + 0x10;
          iVar7 = (uint)pbVar1[-0xd] + iVar11;
          iVar16 = (uint)pbVar1[-0xc] + iVar7;
          iVar12 = (uint)pbVar1[-0xb] + iVar16;
          iVar8 = (uint)pbVar1[-10] + iVar12;
          iVar17 = (uint)pbVar1[-9] + iVar8;
          iVar13 = (uint)pbVar1[-8] + iVar17;
          iVar9 = (uint)pbVar1[-7] + iVar13;
          iVar18 = (uint)pbVar1[-6] + iVar9;
          iVar14 = (uint)pbVar1[-5] + iVar18;
          iVar10 = (uint)pbVar1[-4] + iVar14;
          iVar19 = (uint)pbVar1[-3] + iVar10;
          iVar15 = (uint)pbVar1[-2] + iVar19;
          param_1 = (uint)pbVar1[-1] + iVar15;
          uVar21 = uVar21 + iVar5 + iVar20 + iVar11 + iVar7 + iVar16 + iVar12 + iVar8 + iVar17 +
                            iVar13 + iVar9 + iVar18 + iVar14 + iVar10 + iVar19 + iVar15 + param_1;
          pbVar1 = pbVar2;
        } while (pbVar2 != param_2 + (uVar4 & 0xfffffff0) + 0x20);
        uVar3 = uVar4 + (uVar4 >> 4) * -0x10;
        param_2 = param_2 + ((uVar4 >> 4) + 1) * 0x10;
        if (uVar3 != 0) goto LAB_0c2828b4;
      }
      param_1 = param_1 % 0xfff1;
      uVar21 = uVar21 % 0xfff1;
      param_3 = uVar6;
    } while (uVar6 != 0);
  }
  return param_1 | uVar21 << 0x10;
}


