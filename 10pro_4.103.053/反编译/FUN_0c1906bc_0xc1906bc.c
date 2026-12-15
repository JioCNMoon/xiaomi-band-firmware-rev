// FUN_0c1906bc @ 0xc1906bc  (thumb)

void FUN_0c1906bc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  byte abStack_51 [29];
  undefined4 uStack_34;
  byte abStack_30 [24];
  undefined4 uStack_18;
  
  *(undefined4 *)(param_2 + 0x8c) = 0xfffe7961;
  *(undefined4 *)(param_2 + 0x90) = 1;
  *(undefined4 *)(param_2 + 0x88) = 99999;
  *(ushort *)(param_2 + 0x94) = *(ushort *)(param_2 + 0x94) & 0xf800 | 0x405;
  *(undefined4 *)(param_2 + 0x84) = 0;
  uStack_18 = param_4;
  FUN_0c19324c(param_2,1);
  FUN_0c1930e8(param_2,1);
  iVar9 = 0;
  iVar5 = *(int *)(param_2 + 0x8c);
  uStack_34 = 0;
  abStack_30[0] = 0;
  abStack_30[1] = 0;
  abStack_30[2] = 0;
  abStack_30[3] = 0;
  abStack_30[4] = 0;
  abStack_30[5] = 0;
  abStack_30[6] = 0;
  abStack_30[7] = 0;
  abStack_30[8] = 0;
  abStack_30[9] = 0;
  abStack_30[10] = 0;
  abStack_30[0xb] = 0;
  iVar7 = *(int *)(param_2 + 0x84);
  abStack_30[0xc] = 0;
  abStack_30[0xd] = 0;
  if (iVar5 < 0) {
    if (iVar7 < 0) {
      iVar5 = 0x2d;
    }
    bVar4 = (byte)iVar5;
    if (iVar7 >= 0) {
      bVar4 = 0x2b;
    }
    pbVar11 = (byte *)((int)&uStack_34 + 1);
    uStack_34 = (uint)bVar4;
  }
  else {
    iVar9 = 1;
    pbVar11 = (byte *)&uStack_34;
  }
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  FUN_0c17a1b4(abStack_51 + 0xd,0xe,0x2ccb3144,iVar7);
  iVar7 = FUN_0c17a228(abStack_51 + 0xd);
  bVar4 = *(byte *)(param_2 + 0x94);
  uVar3 = (uint)bVar4;
  uVar12 = uVar3 & 0xf;
  iVar5 = uVar12 - iVar7;
  if (iVar5 != 0) {
    if ((-1 < iVar7) && (abStack_51[uVar12 + 0xd] = abStack_51[iVar7 + 0xd], iVar7 != 0)) {
      iVar2 = iVar5 + -0x20;
      abStack_51[iVar7 + iVar2 + 0x2c] = abStack_51[iVar7 + 0xc];
      if (((iVar7 != 1) &&
          ((((abStack_51[iVar7 + iVar2 + 0x2b] = abStack_51[iVar7 + 0xb], iVar7 != 2 &&
             (abStack_51[iVar7 + iVar2 + 0x2a] = abStack_51[iVar7 + 10], iVar7 != 3)) &&
            (abStack_51[iVar7 + iVar2 + 0x29] = abStack_51[iVar7 + 9], iVar7 != 4)) &&
           ((abStack_51[iVar7 + iVar2 + 0x28] = abStack_51[iVar7 + 8], iVar7 != 5 &&
            (abStack_51[iVar7 + iVar2 + 0x27] = abStack_51[iVar7 + 7], iVar7 != 6)))))) &&
         ((abStack_51[iVar7 + iVar2 + 0x26] = abStack_51[iVar7 + 6], iVar7 != 7 &&
          (((abStack_51[iVar7 + iVar2 + 0x25] = abStack_51[iVar7 + 5], iVar7 != 8 &&
            (abStack_51[iVar7 + iVar2 + 0x24] = abStack_51[iVar7 + 4], iVar7 != 9)) &&
           ((abStack_51[iVar7 + iVar2 + 0x23] = abStack_51[iVar7 + 3], iVar7 != 10 &&
            ((abStack_51[iVar7 + iVar2 + 0x22] = abStack_51[iVar7 + 2], iVar7 != 0xb &&
             (abStack_51[iVar7 + iVar2 + 0x21] = abStack_51[iVar7 + 1], iVar7 != 0xc)))))))))) {
        abStack_51[iVar7 + iVar2 + 0x20] = abStack_51[iVar7];
      }
    }
    if (0 < iVar5) {
      func_0x0c196144(abStack_51 + 0xd,0x30);
      uVar3 = (uint)*(byte *)(param_2 + 0x94);
    }
  }
  if (uVar3 < 0x10) {
    uVar10 = uVar12;
    if (((bVar4 & 0xf) == 0) || (abStack_51[0xd] == 0)) goto LAB_0c190330;
LAB_0c19038a:
    pbVar6 = pbVar11 + 1;
    *pbVar11 = abStack_51[0xd];
    uVar8 = uVar10;
    if (uVar10 != 1) {
      if (abStack_51[0xe] == 0) {
        uVar8 = 1;
      }
      else {
        pbVar11[1] = abStack_51[0xe];
        pbVar6 = pbVar11 + 2;
        if (uVar10 != 2) {
          if (abStack_51[0xf] == 0) {
            uVar8 = 2;
          }
          else {
            pbVar11[2] = abStack_51[0xf];
            pbVar6 = pbVar11 + 3;
            if (uVar10 != 3) {
              if (abStack_51[0x10] == 0) {
                uVar8 = 3;
              }
              else {
                pbVar11[3] = abStack_51[0x10];
                pbVar6 = pbVar11 + 4;
                if (uVar10 != 4) {
                  if (abStack_51[0x11] == 0) {
                    uVar8 = 4;
                  }
                  else {
                    pbVar11[4] = abStack_51[0x11];
                    pbVar6 = pbVar11 + 5;
                    if (uVar10 != 5) {
                      if (abStack_51[0x12] == 0) {
                        uVar8 = 5;
                      }
                      else {
                        pbVar11[5] = abStack_51[0x12];
                        pbVar6 = pbVar11 + 6;
                        if (uVar10 != 6) {
                          if (abStack_51[0x13] == 0) {
                            uVar8 = 6;
                          }
                          else {
                            pbVar11[6] = abStack_51[0x13];
                            pbVar6 = pbVar11 + 7;
                            if (uVar10 != 7) {
                              if (abStack_51[0x14] == 0) {
                                uVar8 = 7;
                              }
                              else {
                                pbVar11[7] = abStack_51[0x14];
                                pbVar6 = pbVar11 + 8;
                                if (uVar10 != 8) {
                                  if (abStack_51[0x15] == 0) {
                                    uVar8 = 8;
                                  }
                                  else {
                                    pbVar11[8] = abStack_51[0x15];
                                    pbVar6 = pbVar11 + 9;
                                    if (uVar10 != 9) {
                                      if (abStack_51[0x16] == 0) {
                                        uVar8 = 9;
                                      }
                                      else {
                                        pbVar11[9] = abStack_51[0x16];
                                        pbVar6 = pbVar11 + 10;
                                        if (uVar10 != 10) {
                                          if (abStack_51[0x17] == 0) {
                                            uVar8 = 10;
                                          }
                                          else {
                                            pbVar11[10] = abStack_51[0x17];
                                            pbVar6 = pbVar11 + 0xb;
                                            if (uVar10 != 0xb) {
                                              if (abStack_51[0x18] == 0) {
                                                uVar8 = 0xb;
                                              }
                                              else {
                                                pbVar11[0xb] = abStack_51[0x18];
                                                pbVar6 = pbVar11 + 0xc;
                                                if (uVar10 != 0xc) {
                                                  if (abStack_51[0x19] == 0) {
                                                    uVar8 = 0xc;
                                                  }
                                                  else {
                                                    pbVar11[0xc] = abStack_51[0x19];
                                                    pbVar6 = pbVar11 + 0xd;
                                                    if (uVar10 != 0xd) {
                                                      if (abStack_51[0x1a] == 0) {
                                                        uVar8 = 0xd;
                                                      }
                                                      else {
                                                        pbVar11[0xd] = abStack_51[0x1a];
                                                        pbVar6 = pbVar11 + 0xe;
                                                        uVar8 = 0xe;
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
    pbVar11 = pbVar6;
    if (uVar3 < 0x10) goto LAB_0c190330;
  }
  else {
    uVar10 = uVar3 >> 4;
    uVar8 = uVar10;
    if ((uVar10 != 0) && (uVar8 = (uint)abStack_51[0xd], abStack_51[0xd] != 0)) goto LAB_0c19038a;
  }
  *pbVar11 = 0x2e;
  if (((((((uVar8 < uVar12) && (abStack_51[uVar8 + 0xd] != 0)) &&
         (pbVar11[1] = abStack_51[uVar8 + 0xd], uVar8 + 1 < uVar12)) &&
        (((abStack_51[uVar8 + 0xe] != 0 &&
          (pbVar11[2] = abStack_51[uVar8 + 0xe], uVar8 + 2 < uVar12)) &&
         ((abStack_51[uVar8 + 0xf] != 0 &&
          ((pbVar11[3] = abStack_51[uVar8 + 0xf], uVar8 + 3 < uVar12 &&
           (abStack_51[uVar8 + 0x10] != 0)))))))) &&
       ((pbVar11[4] = abStack_51[uVar8 + 0x10], uVar8 + 4 < uVar12 &&
        (((abStack_51[uVar8 + 0x11] != 0 &&
          (pbVar11[5] = abStack_51[uVar8 + 0x11], uVar8 + 5 < uVar12)) &&
         (abStack_51[uVar8 + 0x12] != 0)))))) &&
      ((((pbVar11[6] = abStack_51[uVar8 + 0x12], uVar8 + 6 < uVar12 &&
         (abStack_51[uVar8 + 0x13] != 0)) &&
        (((pbVar11[7] = abStack_51[uVar8 + 0x13], uVar8 + 7 < uVar12 &&
          ((abStack_51[uVar8 + 0x14] != 0 &&
           (pbVar11[8] = abStack_51[uVar8 + 0x14], uVar8 + 8 < uVar12)))) &&
         (abStack_51[uVar8 + 0x15] != 0)))) &&
       ((((((pbVar11[9] = abStack_51[uVar8 + 0x15], uVar8 + 9 < uVar12 &&
            (abStack_51[uVar8 + 0x16] != 0)) &&
           (pbVar11[10] = abStack_51[uVar8 + 0x16], uVar8 + 10 < uVar12)) &&
          ((abStack_51[uVar8 + 0x17] != 0 &&
           (pbVar11[0xb] = abStack_51[uVar8 + 0x17], uVar8 + 0xb < uVar12)))) &&
         ((abStack_51[uVar8 + 0x18] != 0 &&
          ((pbVar11[0xc] = abStack_51[uVar8 + 0x18], uVar8 + 0xc < uVar12 &&
           (abStack_51[uVar8 + 0x19] != 0)))))) &&
        (pbVar11[0xd] = abStack_51[uVar8 + 0x19], uVar8 + 0xd < uVar12)))))) &&
     (abStack_51[uVar8 + 0x1a] != 0)) {
    pbVar11[0xe] = abStack_51[uVar8 + 0x1a];
  }
LAB_0c190330:
  FUN_0c192f9c(param_2,&uStack_34);
  uVar3 = *(uint *)(param_2 + 0x90);
  uVar12 = *(byte *)(param_2 + 0x94) & 0xf;
  if (9 < (int)uVar3) {
    do {
      uVar12 = uVar12 - 1;
      bVar1 = 99 < (int)uVar3;
      uVar3 = uVar3 / 10;
    } while (bVar1);
  }
  if (uVar10 < uVar12) {
    uVar12 = uVar12 + 1;
  }
  FUN_0c19296c(param_2,uVar12 - iVar9);
  return;
}


