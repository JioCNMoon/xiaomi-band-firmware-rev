// FUN_0c66c374 @ 0xc66c374  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte FUN_0c66c374(byte *param_1,uint param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  bool bVar12;
  
  if ((param_1 == (byte *)0x0) || (param_2 < 3)) {
    return 2;
  }
  bVar11 = *param_1;
  if ((char)*param_1 < '\0') {
    bVar2 = bVar11 & 7;
    if (bVar2 != 6) {
      pbVar5 = param_1 + param_2;
      if (param_1 < pbVar5) {
        pbVar10 = param_1 + 3;
        if (pbVar5 < pbVar10) {
LAB_0c66c514:
          bVar2 = 2;
        }
        else {
          if (bVar2 != 7) {
            bVar3 = bVar11 & 0x20;
            uVar6 = (uint)param_1[1];
            if ((bVar11 & 0x20) == 0) {
LAB_0c66c3bc:
              uVar8 = 0;
              do {
                if ((bVar11 & 0x10) == 0) {
                  pbVar10 = param_1 + 6;
                  if (pbVar5 < pbVar10) goto LAB_0c66c514;
                  uVar9 = *(uint *)(param_1 + 2);
                  uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                          | uVar9 >> 0x18;
                  param_1 = pbVar10;
                  if ((bVar11 & 8) == 0) goto FUN_0c66c3d0;
LAB_0c66c40e:
                  param_1 = pbVar10 + 1;
                  if (pbVar5 < param_1) goto LAB_0c66c514;
                  uVar7 = (uint)*pbVar10;
                  if (bVar3 == 0) {
                    bVar12 = uVar8 == 0;
                    uVar8 = uVar7;
                    if (bVar12) goto LAB_0c66c460;
                    if (uVar7 == 0 && uVar6 == 0) goto LAB_0c66c438;
                    goto LAB_0c66c45a;
                  }
                  if (param_3 == 0) {
                    return 6;
                  }
                  bVar12 = uVar8 == 0;
                  uVar8 = uVar7;
                  if (bVar12) goto LAB_0c66c4b0;
                  if (uVar7 != 0 || uVar6 != 0) goto LAB_0c66c45a;
LAB_0c66c3e2:
                  if (bVar2 != 6) goto LAB_0c66c45a;
                  uVar7 = 0;
                  uVar8 = 1;
                  uVar6 = 0;
                }
                else {
                  uVar9 = (uint)param_1[2];
                  param_1 = pbVar10;
                  if ((bVar11 & 8) != 0) goto LAB_0c66c40e;
FUN_0c66c3d0:
                  if (bVar3 == 0) {
                    if (uVar8 == 0) {
LAB_0c66c460:
                      if (bVar2 != 6) {
                        uVar1 = 0;
                        uVar7 = uVar8;
                        goto joined_r0x0c66c468;
                      }
                      goto LAB_0c66c45a;
                    }
                    if (uVar6 != 0) goto LAB_0c66c45a;
LAB_0c66c438:
                    if (bVar2 != 6) goto LAB_0c66c45a;
                    uVar7 = 0;
                    uVar6 = 0;
                    uVar8 = 0;
                  }
                  else {
                    if (param_3 == 0) {
                      return 6;
                    }
                    if (uVar8 != 0) {
                      if (uVar6 == 0) goto LAB_0c66c3e2;
                      goto LAB_0c66c45a;
                    }
LAB_0c66c4b0:
                    if (bVar2 == 6) goto LAB_0c66c45a;
                    uVar1 = 1;
                    uVar7 = uVar8;
joined_r0x0c66c468:
                    uVar8 = uVar1;
                    if (bVar2 == 0) {
                      if ((uVar7 != 0 || uVar6 != 0) || (uVar9 != 0)) {
                        return 7;
                      }
                      uVar6 = 0;
                      uVar7 = 0;
                      uVar9 = 0;
                    }
                    else if (bVar2 == 5) {
                      if (uVar6 != 0) {
                        return 9;
                      }
                    }
                    else if (bVar2 == 4) {
                      if (uVar6 == 0) {
                        return 9;
                      }
                      if (pbVar5 < param_1 + uVar6) goto LAB_0c66c514;
LAB_0c66c4d0:
                      pbVar10 = param_1 + -1;
                      do {
                        if (0x5e < pbVar10[1] - 0x20) {
                          return 0xc;
                        }
                        pbVar4 = pbVar10 + (2 - (int)param_1);
                        pbVar10 = pbVar10 + 1;
                      } while ((int)pbVar4 < (int)uVar6);
                    }
                    else if (bVar2 == 1) {
                      if (pbVar5 < param_1 + uVar6) goto LAB_0c66c514;
                      if (uVar6 != 0) goto LAB_0c66c4d0;
                    }
                  }
                }
                param_1 = param_1 + uVar6 + uVar7 + uVar9;
                if ((bVar11 & 0x40) != 0) {
                  if (pbVar5 == param_1) {
                    return 0;
                  }
                  return 9;
                }
                if (pbVar5 <= param_1) goto LAB_0c66c526;
                pbVar10 = param_1 + 3;
                if (pbVar5 < pbVar10) goto LAB_0c66c514;
                bVar11 = *param_1;
                bVar2 = bVar11 & 7;
                if (bVar2 == 7) goto LAB_0c66c45a;
                if ((bVar11 & 0x80) != 0) {
                  return 5;
                }
                uVar6 = (uint)param_1[1];
                bVar3 = bVar11 & 0x20;
              } while( true );
            }
            if ((uVar6 != 0) || (bVar2 == 5)) {
              bVar3 = 0x20;
              goto LAB_0c66c3bc;
            }
          }
LAB_0c66c45a:
          bVar2 = 8;
        }
      }
      else {
LAB_0c66c526:
        bVar2 = 4;
      }
    }
  }
  else {
    bVar2 = 3;
  }
  return bVar2;
}


