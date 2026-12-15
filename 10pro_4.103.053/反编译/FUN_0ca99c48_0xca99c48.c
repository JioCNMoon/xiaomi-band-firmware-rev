// FUN_0ca99c48 @ 0xca99c48  (thumb)

int FUN_0ca99c48(undefined4 *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uStack_1c;
  
  pcVar4 = (char *)*param_1;
  if (param_2 - (int)pcVar4 < 1) {
    iVar2 = -0x2460;
  }
  else {
    if (*pcVar4 == '\x17') {
      uVar7 = 10;
      iVar6 = 2;
    }
    else {
      if (*pcVar4 != '\x18') {
        return -0x2462;
      }
      uVar7 = 0xc;
      iVar6 = 4;
    }
    *param_1 = pcVar4 + 1;
    iVar2 = FUN_0ca7050c(param_1,param_2,&uStack_1c);
    if (iVar2 == 0) {
      if (uVar7 <= uStack_1c) {
        *param_3 = 0;
        pbVar8 = (byte *)*param_1;
        iVar2 = uStack_1c - iVar6;
        if (*pbVar8 - 0x30 < 10) {
          *param_1 = pbVar8 + 1;
          uVar7 = (*pbVar8 - 0x30) + *param_3;
          *param_3 = uVar7;
          if (*(byte *)*param_1 - 0x30 < 10) {
            *param_3 = uVar7 * 10;
            pbVar8 = (byte *)*param_1;
            *param_1 = pbVar8 + 1;
            uVar7 = (*pbVar8 - 0x30) + *param_3;
            *param_3 = uVar7;
            if (iVar6 == 2) {
              if ((int)uVar7 < 0x32) {
                uVar7 = uVar7 + 100;
              }
              *param_3 = uVar7 + 0x76c;
            }
            else {
              if (9 < *(byte *)*param_1 - 0x30) {
                return -0x2400;
              }
              *param_3 = uVar7 * 10;
              pbVar8 = (byte *)*param_1;
              *param_1 = pbVar8 + 1;
              uVar7 = (*pbVar8 - 0x30) + *param_3;
              *param_3 = uVar7;
              if (9 < *(byte *)*param_1 - 0x30) {
                return -0x2400;
              }
              *param_3 = uVar7 * 10;
              pbVar8 = (byte *)*param_1;
              *param_1 = pbVar8 + 1;
              *param_3 = *param_3 + (*pbVar8 - 0x30);
            }
            param_3[1] = 0;
            pbVar8 = (byte *)*param_1;
            if (*pbVar8 - 0x30 < 10) {
              *param_1 = pbVar8 + 1;
              uVar7 = (*pbVar8 - 0x30) + param_3[1];
              param_3[1] = uVar7;
              if (*(byte *)*param_1 - 0x30 < 10) {
                param_3[1] = uVar7 * 10;
                pbVar8 = (byte *)*param_1;
                *param_1 = pbVar8 + 1;
                bVar1 = *pbVar8;
                param_3[2] = 0;
                param_3[1] = param_3[1] + (bVar1 - 0x30);
                pbVar8 = (byte *)*param_1;
                if (*pbVar8 - 0x30 < 10) {
                  *param_1 = pbVar8 + 1;
                  uVar7 = (*pbVar8 - 0x30) + param_3[2];
                  param_3[2] = uVar7;
                  if (*(byte *)*param_1 - 0x30 < 10) {
                    param_3[2] = uVar7 * 10;
                    pbVar8 = (byte *)*param_1;
                    *param_1 = pbVar8 + 1;
                    bVar1 = *pbVar8;
                    param_3[3] = 0;
                    param_3[2] = param_3[2] + (bVar1 - 0x30);
                    pbVar8 = (byte *)*param_1;
                    if (*pbVar8 - 0x30 < 10) {
                      *param_1 = pbVar8 + 1;
                      uVar7 = (*pbVar8 - 0x30) + param_3[3];
                      param_3[3] = uVar7;
                      if (*(byte *)*param_1 - 0x30 < 10) {
                        param_3[3] = uVar7 * 10;
                        pbVar8 = (byte *)*param_1;
                        *param_1 = pbVar8 + 1;
                        bVar1 = *pbVar8;
                        param_3[4] = 0;
                        param_3[3] = param_3[3] + (bVar1 - 0x30);
                        pbVar8 = (byte *)*param_1;
                        if (*pbVar8 - 0x30 < 10) {
                          *param_1 = pbVar8 + 1;
                          uVar7 = (*pbVar8 - 0x30) + param_3[4];
                          param_3[4] = uVar7;
                          if (*(byte *)*param_1 - 0x30 < 10) {
                            param_3[4] = uVar7 * 10;
                            pbVar8 = (byte *)*param_1;
                            *param_1 = pbVar8 + 1;
                            param_3[4] = param_3[4] + (*pbVar8 - 0x30);
                            if (1 < iVar2 - 8U) {
                              param_3[5] = 0;
                              pbVar8 = (byte *)*param_1;
                              if (*pbVar8 - 0x30 < 10) {
                                *param_1 = pbVar8 + 1;
                                uVar7 = (*pbVar8 - 0x30) + param_3[5];
                                param_3[5] = uVar7;
                                if (*(byte *)*param_1 - 0x30 < 10) {
                                  param_3[5] = uVar7 * 10;
                                  pbVar8 = (byte *)*param_1;
                                  *param_1 = pbVar8 + 1;
                                  param_3[5] = param_3[5] + (*pbVar8 - 0x30);
                                  if (iVar2 == 0xb) {
                                    if (*(char *)*param_1 != 'Z') {
                                      return -0x2400;
                                    }
                                    *param_1 = (char *)*param_1 + 1;
                                  }
                                  else if (iVar2 != 10) {
                                    return -0x2400;
                                  }
                                  uVar7 = *param_3;
                                  if ((((uVar7 < 10000) && (param_3[3] < 0x18)) &&
                                      (param_3[4] < 0x3c)) &&
                                     ((param_3[5] < 0x3c && (uVar3 = param_3[1], uVar3 < 0xd)))) {
                                    uVar5 = 1 << (uVar3 & 0xff);
                                    if ((uVar5 & 0x15aa) == 0) {
                                      if ((uVar5 & 0xa50) == 0) {
                                        if (uVar3 != 2) {
                                          return -0x2400;
                                        }
                                        if (((uVar7 & 3) == 0) &&
                                           (0x28f5c28 <
                                            (uVar7 * -0x3d70a3d7 + 0x51eb850 >> 2 |
                                            uVar7 * 0x40000000))) {
                                          iVar2 = 0x1d;
                                        }
                                        else if ((uVar7 * -0x3d70a3d7 + 0x51eb850 >> 4 |
                                                 uVar7 * -0x70000000) < 0xa3d70b) {
                                          iVar2 = 0x1d;
                                        }
                                        else {
                                          iVar2 = 0x1c;
                                        }
                                      }
                                      else {
                                        iVar2 = 0x1e;
                                      }
                                    }
                                    else {
                                      iVar2 = 0x1f;
                                    }
                                    if ((0 < (int)param_3[2]) && ((int)param_3[2] <= iVar2)) {
                                      return 0;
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
      return -0x2400;
    }
    iVar2 = iVar2 + -0x2400;
  }
  return iVar2;
}


