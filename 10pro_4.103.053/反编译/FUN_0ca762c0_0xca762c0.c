// FUN_0ca762c0 @ 0xca762c0  (thumb)

int FUN_0ca762c0(byte *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_2c [8];
  
  uVar5 = *(uint *)(param_1 + 0x78);
  if ((uVar5 & 0x10) != 0) {
    return -0xd;
  }
  if (param_3 != 0) {
    if ((int)(uVar5 << 0x1c) < 0) {
      return -0xd;
    }
    uVar1 = *(uint *)(param_1 + 0x68);
    if ((int)(uVar5 << 0x1d) < 0) {
      iVar3 = *(int *)(param_1 + 0x70);
      if (uVar1 < iVar3 + param_3) {
        return -0xd;
      }
    }
    else {
      if (uVar1 < param_3) {
        return -0xd;
      }
      *param_1 = *param_1 ^ (byte)(uVar1 >> 8);
      *(uint *)(param_1 + 0x78) = uVar5 | 4;
      iVar3 = *(int *)(param_1 + 0x70);
      param_1[1] = param_1[1] ^ (byte)uVar1;
    }
LAB_0ca76310:
    do {
      uVar1 = iVar3 + 2U & 0xf;
      uVar5 = 0x10 - uVar1;
      if (param_3 <= 0x10 - uVar1) {
        uVar5 = param_3;
      }
      if (uVar5 < 4) {
        uVar6 = 1;
        uVar4 = 0;
LAB_0ca7637e:
        param_1[uVar4 + uVar1] = *(byte *)(param_2 + uVar4) ^ param_1[uVar4 + uVar1];
        if (uVar6 < uVar5) {
          param_1[uVar6 + uVar1] = *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1];
          uVar6 = uVar4 + 2;
          if (uVar6 < uVar5) {
            param_1[uVar6 + uVar1] = *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1];
            uVar6 = uVar4 + 3;
            if (uVar6 < uVar5) {
              param_1[uVar6 + uVar1] = *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1];
              uVar6 = uVar4 + 4;
              if (uVar6 < uVar5) {
                param_1[uVar6 + uVar1] = *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1];
                uVar6 = uVar4 + 5;
                if (uVar6 < uVar5) {
                  param_1[uVar6 + uVar1] = *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1];
                  uVar6 = uVar4 + 6;
                  if (uVar6 < uVar5) {
                    param_1[uVar6 + uVar1] = *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1];
                    uVar6 = uVar4 + 7;
                    if (uVar6 < uVar5) {
                      param_1[uVar6 + uVar1] = *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1];
                      uVar6 = uVar4 + 8;
                      if (uVar6 < uVar5) {
                        param_1[uVar6 + uVar1] = *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1]
                        ;
                        uVar6 = uVar4 + 9;
                        if (uVar6 < uVar5) {
                          param_1[uVar6 + uVar1] =
                               *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1];
                          uVar6 = uVar4 + 10;
                          if (uVar6 < uVar5) {
                            param_1[uVar6 + uVar1] =
                                 *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1];
                            uVar6 = uVar4 + 0xb;
                            if ((((uVar6 < uVar5) &&
                                 (param_1[uVar6 + uVar1] =
                                       *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1],
                                 uVar4 + 0xc < uVar5)) &&
                                (param_1[uVar1 + 0xc] =
                                      param_1[uVar1 + 0xc] ^ *(byte *)(param_2 + 0xc), uVar5 != 0xd)
                                ) && ((param_1[uVar1 + 0xd] =
                                            param_1[uVar1 + 0xd] ^ *(byte *)(param_2 + 0xd),
                                      uVar5 != 0xe &&
                                      (param_1[uVar1 + 0xe] =
                                            param_1[uVar1 + 0xe] ^ *(byte *)(param_2 + 0xe),
                                      uVar5 == 0x10)))) {
                              param_1[uVar1 + 0xf] = *(byte *)(param_2 + 0xf) ^ param_1[uVar1 + 0xf]
                              ;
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
      else {
        uVar6 = 4;
        do {
          uVar4 = uVar6;
          *(uint *)(param_1 + uVar4 + (uVar1 - 4)) =
               *(uint *)(param_2 + uVar4 + -4) ^ *(uint *)(param_1 + uVar4 + (uVar1 - 4));
          uVar6 = uVar4 + 4;
        } while (uVar4 + 4 <= uVar5);
        if (((uVar5 & 3) != 0) && (uVar4 < uVar5)) {
          uVar2 = uVar5 - uVar4;
          uVar6 = uVar4 + 1;
          if ((uVar2 - 1 < 4) ||
             ((uVar5 < uVar6 ||
              (iVar3 = uVar1 + uVar4, param_1 + (iVar3 - (param_2 + uVar6)) < (byte *)0x3))))
          goto LAB_0ca7637e;
          *(uint *)(param_1 + iVar3) = *(uint *)(param_1 + iVar3) ^ *(uint *)(param_2 + uVar4);
          uVar6 = uVar2 >> 2;
          iVar7 = param_2 + uVar4;
          if (uVar6 == 1) {
            iVar3 = uVar4 + 4;
          }
          else {
            *(uint *)(param_1 + iVar3 + 4) = *(uint *)(iVar7 + 4) ^ *(uint *)(param_1 + iVar3 + 4);
            if (uVar6 != 2) {
              *(uint *)(param_1 + iVar3 + 8) = *(uint *)(param_1 + iVar3 + 8) ^ *(uint *)(iVar7 + 8)
              ;
              if (uVar6 == 3) goto LAB_0ca764ba;
              *(uint *)(param_1 + iVar3 + 0xc) =
                   *(uint *)(param_1 + iVar3 + 0xc) ^ *(uint *)(iVar7 + 0xc);
            }
            iVar3 = uVar4 + (uVar2 & 0xfffffffc);
            if ((uVar2 & 3) == 0) goto LAB_0ca764ba;
          }
          param_1[iVar3 + uVar1] = *(byte *)(param_2 + iVar3) ^ param_1[iVar3 + uVar1];
          uVar6 = iVar3 + 1;
          if (uVar6 < uVar5) {
            uVar4 = iVar3 + 2;
            param_1[uVar6 + uVar1] = *(byte *)(param_2 + uVar6) ^ param_1[uVar6 + uVar1];
            if (uVar4 < uVar5) {
              param_1[uVar4 + uVar1] = *(byte *)(param_2 + uVar4) ^ param_1[uVar4 + uVar1];
            }
          }
        }
      }
LAB_0ca764ba:
      iVar3 = *(int *)(param_1 + 0x70) + uVar5;
      *(int *)(param_1 + 0x70) = iVar3;
      param_3 = param_3 - uVar5;
      param_2 = param_2 + uVar5;
      if ((uVar1 + uVar5 == 0x10) || (iVar3 == *(int *)(param_1 + 0x68))) {
        iVar3 = FUN_0ca77f9c(param_1 + 0x20,param_1,0x10,param_1,auStack_2c);
        if (iVar3 != 0) {
          *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
          return iVar3;
        }
        iVar3 = *(int *)(param_1 + 0x70);
        if (param_3 == 0) break;
        goto LAB_0ca76310;
      }
    } while (param_3 != 0);
    if (*(int *)(param_1 + 0x68) == iVar3) {
      *(uint *)(param_1 + 0x70) = param_3;
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 8;
    }
  }
  return 0;
}


