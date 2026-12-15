// FUN_0ca762ca @ 0xca762ca  (thumb)

int FUN_0ca762ca(byte *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_2c [8];
  
  if (param_3 != 0) {
    if ((int)(param_4 << 0x1c) < 0) {
      return -0xd;
    }
    uVar1 = *(uint *)(param_1 + 0x68);
    if ((int)(param_4 << 0x1d) < 0) {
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
      *(uint *)(param_1 + 0x78) = param_4 | 4;
      iVar3 = *(int *)(param_1 + 0x70);
      param_1[1] = param_1[1] ^ (byte)uVar1;
    }
LAB_0ca76310:
    do {
      uVar7 = iVar3 + 2U & 0xf;
      uVar1 = 0x10 - uVar7;
      if (param_3 <= 0x10 - uVar7) {
        uVar1 = param_3;
      }
      if (uVar1 < 4) {
        uVar5 = 1;
        uVar4 = 0;
LAB_0ca7637e:
        param_1[uVar4 + uVar7] = *(byte *)(param_2 + uVar4) ^ param_1[uVar4 + uVar7];
        if (uVar5 < uVar1) {
          param_1[uVar5 + uVar7] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7];
          uVar5 = uVar4 + 2;
          if (uVar5 < uVar1) {
            param_1[uVar5 + uVar7] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7];
            uVar5 = uVar4 + 3;
            if (uVar5 < uVar1) {
              param_1[uVar5 + uVar7] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7];
              uVar5 = uVar4 + 4;
              if (uVar5 < uVar1) {
                param_1[uVar5 + uVar7] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7];
                uVar5 = uVar4 + 5;
                if (uVar5 < uVar1) {
                  param_1[uVar5 + uVar7] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7];
                  uVar5 = uVar4 + 6;
                  if (uVar5 < uVar1) {
                    param_1[uVar5 + uVar7] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7];
                    uVar5 = uVar4 + 7;
                    if (uVar5 < uVar1) {
                      param_1[uVar5 + uVar7] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7];
                      uVar5 = uVar4 + 8;
                      if (uVar5 < uVar1) {
                        param_1[uVar5 + uVar7] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7]
                        ;
                        uVar5 = uVar4 + 9;
                        if (uVar5 < uVar1) {
                          param_1[uVar5 + uVar7] =
                               *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7];
                          uVar5 = uVar4 + 10;
                          if (uVar5 < uVar1) {
                            param_1[uVar5 + uVar7] =
                                 *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7];
                            uVar5 = uVar4 + 0xb;
                            if ((((uVar5 < uVar1) &&
                                 (param_1[uVar5 + uVar7] =
                                       *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7],
                                 uVar4 + 0xc < uVar1)) &&
                                (param_1[uVar7 + 0xc] =
                                      param_1[uVar7 + 0xc] ^ *(byte *)(param_2 + 0xc), uVar1 != 0xd)
                                ) && ((param_1[uVar7 + 0xd] =
                                            param_1[uVar7 + 0xd] ^ *(byte *)(param_2 + 0xd),
                                      uVar1 != 0xe &&
                                      (param_1[uVar7 + 0xe] =
                                            param_1[uVar7 + 0xe] ^ *(byte *)(param_2 + 0xe),
                                      uVar1 == 0x10)))) {
                              param_1[uVar7 + 0xf] = *(byte *)(param_2 + 0xf) ^ param_1[uVar7 + 0xf]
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
        uVar5 = 4;
        do {
          uVar4 = uVar5;
          *(uint *)(param_1 + uVar4 + (uVar7 - 4)) =
               *(uint *)(param_2 + uVar4 + -4) ^ *(uint *)(param_1 + uVar4 + (uVar7 - 4));
          uVar5 = uVar4 + 4;
        } while (uVar4 + 4 <= uVar1);
        if (((uVar1 & 3) != 0) && (uVar4 < uVar1)) {
          uVar2 = uVar1 - uVar4;
          uVar5 = uVar4 + 1;
          if ((uVar2 - 1 < 4) ||
             ((uVar1 < uVar5 ||
              (iVar3 = uVar7 + uVar4, param_1 + (iVar3 - (param_2 + uVar5)) < (byte *)0x3))))
          goto LAB_0ca7637e;
          *(uint *)(param_1 + iVar3) = *(uint *)(param_1 + iVar3) ^ *(uint *)(param_2 + uVar4);
          uVar5 = uVar2 >> 2;
          iVar6 = param_2 + uVar4;
          if (uVar5 == 1) {
            iVar3 = uVar4 + 4;
          }
          else {
            *(uint *)(param_1 + iVar3 + 4) = *(uint *)(iVar6 + 4) ^ *(uint *)(param_1 + iVar3 + 4);
            if (uVar5 != 2) {
              *(uint *)(param_1 + iVar3 + 8) = *(uint *)(param_1 + iVar3 + 8) ^ *(uint *)(iVar6 + 8)
              ;
              if (uVar5 == 3) goto LAB_0ca764ba;
              *(uint *)(param_1 + iVar3 + 0xc) =
                   *(uint *)(param_1 + iVar3 + 0xc) ^ *(uint *)(iVar6 + 0xc);
            }
            iVar3 = uVar4 + (uVar2 & 0xfffffffc);
            if ((uVar2 & 3) == 0) goto LAB_0ca764ba;
          }
          param_1[iVar3 + uVar7] = *(byte *)(param_2 + iVar3) ^ param_1[iVar3 + uVar7];
          uVar5 = iVar3 + 1;
          if (uVar5 < uVar1) {
            uVar4 = iVar3 + 2;
            param_1[uVar5 + uVar7] = *(byte *)(param_2 + uVar5) ^ param_1[uVar5 + uVar7];
            if (uVar4 < uVar1) {
              param_1[uVar4 + uVar7] = *(byte *)(param_2 + uVar4) ^ param_1[uVar4 + uVar7];
            }
          }
        }
      }
LAB_0ca764ba:
      iVar3 = *(int *)(param_1 + 0x70) + uVar1;
      *(int *)(param_1 + 0x70) = iVar3;
      param_3 = param_3 - uVar1;
      param_2 = param_2 + uVar1;
      if ((uVar7 + uVar1 == 0x10) || (iVar3 == *(int *)(param_1 + 0x68))) {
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


