// FUN_0ca81c00 @ 0xca81c00  (thumb)

undefined4 FUN_0ca81c00(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uStack_2c;
  
  uVar4 = *(uint *)(param_1 + 0x150);
  iVar3 = *(int *)(param_1 + 0x154);
  uVar2 = uVar4 & 0xf;
  if (uVar2 == 0) goto LAB_0ca81de2;
  uVar9 = 0x10 - uVar2;
  if (param_3 <= 0x10 - uVar2) {
    uVar9 = param_3;
  }
  iVar5 = param_1 + 0x178;
  iVar3 = iVar5 + uVar2;
  if (uVar9 < 4) {
    if ((uVar9 & 3) != 0) {
      uVar4 = 1;
      uStack_2c = 0;
      goto LAB_0ca81c98;
    }
  }
  else {
    uVar4 = 4;
    do {
      uStack_2c = uVar4;
      *(uint *)(iVar3 + -4 + uStack_2c) =
           *(uint *)((int)param_2 + (uStack_2c - 4)) ^ *(uint *)(iVar3 + -4 + uStack_2c);
      uVar4 = uStack_2c + 4;
    } while (uStack_2c + 4 <= uVar9);
    if (((uVar9 & 3) != 0) && (uStack_2c < uVar9)) {
      uVar7 = uVar9 - uStack_2c;
      uVar4 = uStack_2c + 1;
      if ((3 < uVar7 - 1) && (uVar4 <= uVar9)) {
        iVar8 = uVar2 + 0x178 + uStack_2c;
        iVar1 = param_1 + iVar8;
        if (2 < iVar1 - ((int)param_2 + uVar4)) {
          *(uint *)(param_1 + iVar8) =
               *(uint *)(param_1 + iVar8) ^ *(uint *)((int)param_2 + uStack_2c);
          if ((uVar7 >> 2 != 1) &&
             (*(uint *)(iVar1 + 4) = *(uint *)((int)param_2 + uStack_2c + 4) ^ *(uint *)(iVar1 + 4),
             uVar7 >> 2 != 2)) {
            *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) ^ *(uint *)((int)param_2 + uStack_2c + 8);
          }
          iVar1 = uStack_2c + (uVar7 & 0xfffffffc);
          if ((uVar7 & 3) != 0) {
            *(byte *)(iVar3 + iVar1) = *(byte *)((int)param_2 + iVar1) ^ *(byte *)(iVar3 + iVar1);
            uVar4 = iVar1 + 1;
            if (uVar4 < uVar9) {
              uVar7 = iVar1 + 2;
              *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
              if (uVar7 < uVar9) {
                *(byte *)(iVar3 + uVar7) =
                     *(byte *)((int)param_2 + uVar7) ^ *(byte *)(iVar3 + uVar7);
              }
            }
          }
          goto LAB_0ca81dc8;
        }
      }
LAB_0ca81c98:
      *(byte *)(iVar3 + uStack_2c) =
           *(byte *)((int)param_2 + uStack_2c) ^ *(byte *)(iVar3 + uStack_2c);
      if (uVar4 < uVar9) {
        *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
        uVar4 = uStack_2c + 2;
        if (uVar4 < uVar9) {
          *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
          uVar4 = uStack_2c + 3;
          if (uVar4 < uVar9) {
            *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
            uVar4 = uStack_2c + 4;
            if (uVar4 < uVar9) {
              *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
              uVar4 = uStack_2c + 5;
              if (uVar4 < uVar9) {
                *(byte *)(iVar3 + uVar4) =
                     *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
                uVar4 = uStack_2c + 6;
                if (uVar4 < uVar9) {
                  *(byte *)(iVar3 + uVar4) =
                       *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
                  uVar4 = uStack_2c + 7;
                  if (uVar4 < uVar9) {
                    *(byte *)(iVar3 + uVar4) =
                         *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
                    uVar4 = uStack_2c + 8;
                    if (uVar4 < uVar9) {
                      *(byte *)(iVar3 + uVar4) =
                           *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
                      uVar4 = uStack_2c + 9;
                      if (uVar4 < uVar9) {
                        *(byte *)(iVar3 + uVar4) =
                             *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
                        uVar4 = uStack_2c + 10;
                        if ((((uVar4 < uVar9) &&
                             (*(byte *)(iVar3 + uVar4) =
                                   *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4),
                             uStack_2c + 0xb < uVar9)) &&
                            (*(byte *)(iVar3 + 0xb) =
                                  *(byte *)(iVar3 + 0xb) ^ *(byte *)((int)param_2 + 0xb),
                            uVar9 != 0xc)) &&
                           ((*(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) ^ (byte)param_2[3],
                            uVar9 != 0xd &&
                            (*(byte *)(iVar3 + 0xd) =
                                  *(byte *)(iVar3 + 0xd) ^ *(byte *)((int)param_2 + 0xd),
                            uVar9 == 0xf)))) {
                          *(byte *)(iVar3 + 0xe) =
                               *(byte *)((int)param_2 + 0xe) ^ *(byte *)(iVar3 + 0xe);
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
LAB_0ca81dc8:
  if (uVar2 + uVar9 == 0x10) {
    FUN_0ca80dfc(param_1,iVar5,iVar5);
  }
  uVar4 = uVar9 + *(uint *)(param_1 + 0x150);
  iVar3 = *(int *)(param_1 + 0x154) + (uint)CARRY4(uVar9,*(uint *)(param_1 + 0x150));
  param_3 = param_3 - uVar9;
  param_2 = (uint *)((int)param_2 + uVar9);
LAB_0ca81de2:
  *(uint *)(param_1 + 0x150) = param_3 + uVar4;
  *(uint *)(param_1 + 0x154) = iVar3 + (uint)CARRY4(param_3,uVar4);
  if (0xf < param_3) {
    puVar6 = (uint *)((param_3 - 0x10 & 0xfffffff0) + 0x10 + (int)param_2);
    do {
      *(uint *)(param_1 + 0x178) = *(uint *)(param_1 + 0x178) ^ *param_2;
      *(uint *)(param_1 + 0x17c) = *(uint *)(param_1 + 0x17c) ^ param_2[1];
      *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 0x180) ^ param_2[2];
      *(uint *)(param_1 + 0x184) = *(uint *)(param_1 + 0x184) ^ param_2[3];
      param_2 = param_2 + 4;
      FUN_0ca80dfc(param_1,param_1 + 0x178,param_1 + 0x178);
    } while (param_2 != puVar6);
    param_3 = param_3 & 0xf;
    param_2 = puVar6;
  }
  if (param_3 != 0) {
    iVar3 = param_1 + 0x178;
    if (param_3 < 4) {
      uVar4 = 1;
      uVar2 = 0;
    }
    else {
      uVar4 = 4;
      do {
        uVar2 = uVar4;
        *(uint *)(param_1 + 0x174 + uVar2) =
             *(uint *)((int)param_2 + (uVar2 - 4)) ^ *(uint *)(param_1 + 0x174 + uVar2);
        uVar4 = uVar2 + 4;
      } while (uVar2 + 4 <= param_3);
      if ((param_3 & 3) == 0) {
        return 0;
      }
      if (param_3 <= uVar2) {
        return 0;
      }
      uVar9 = param_3 - uVar2;
      uVar4 = uVar2 + 1;
      if ((3 < uVar9 - 1) && (uVar4 <= param_3)) {
        iVar1 = uVar2 + 0x178;
        iVar5 = param_1 + iVar1;
        if (2 < iVar5 - ((int)param_2 + uVar4)) {
          *(uint *)(param_1 + iVar1) = *(uint *)((int)param_2 + uVar2) ^ *(uint *)(param_1 + iVar1);
          if ((uVar9 >> 2 != 1) &&
             (*(uint *)(iVar5 + 4) = *(uint *)((int)param_2 + uVar2 + 4) ^ *(uint *)(iVar5 + 4),
             uVar9 >> 2 != 2)) {
            *(uint *)(iVar5 + 8) = *(uint *)((int)param_2 + uVar2 + 8) ^ *(uint *)(iVar5 + 8);
          }
          iVar5 = (uVar9 & 0xfffffffc) + uVar2;
          if ((uVar9 & 3) == 0) {
            return 0;
          }
          uVar2 = iVar5 + 1;
          *(byte *)(iVar3 + iVar5) = *(byte *)((int)param_2 + iVar5) ^ *(byte *)(iVar3 + iVar5);
          if (param_3 <= uVar2) {
            return 0;
          }
          uVar4 = iVar5 + 2;
          *(byte *)(iVar3 + uVar2) = *(byte *)((int)param_2 + uVar2) ^ *(byte *)(iVar3 + uVar2);
          if (param_3 <= uVar4) {
            return 0;
          }
          *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
          return 0;
        }
      }
    }
    *(byte *)(iVar3 + uVar2) = *(byte *)((int)param_2 + uVar2) ^ *(byte *)(iVar3 + uVar2);
    if (uVar4 < param_3) {
      *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
      uVar4 = uVar2 + 2;
      if (uVar4 < param_3) {
        *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
        uVar4 = uVar2 + 3;
        if (uVar4 < param_3) {
          *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
          uVar4 = uVar2 + 4;
          if (uVar4 < param_3) {
            *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
            uVar4 = uVar2 + 5;
            if (uVar4 < param_3) {
              *(byte *)(iVar3 + uVar4) = *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
              uVar4 = uVar2 + 6;
              if (uVar4 < param_3) {
                *(byte *)(iVar3 + uVar4) =
                     *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
                uVar4 = uVar2 + 7;
                if (uVar4 < param_3) {
                  *(byte *)(iVar3 + uVar4) =
                       *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
                  uVar4 = uVar2 + 8;
                  if (uVar4 < param_3) {
                    *(byte *)(iVar3 + uVar4) =
                         *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
                    uVar4 = uVar2 + 9;
                    if (uVar4 < param_3) {
                      *(byte *)(iVar3 + uVar4) =
                           *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4);
                      uVar4 = uVar2 + 10;
                      if ((((uVar4 < param_3) &&
                           (*(byte *)(iVar3 + uVar4) =
                                 *(byte *)((int)param_2 + uVar4) ^ *(byte *)(iVar3 + uVar4),
                           uVar2 + 0xb < param_3)) &&
                          (*(byte *)(param_1 + 0x183) =
                                *(byte *)(param_1 + 0x183) ^ *(byte *)((int)param_2 + 0xb),
                          param_3 != 0xc)) &&
                         ((*(byte *)(param_1 + 0x184) =
                                *(byte *)(param_1 + 0x184) ^ (byte)param_2[3], param_3 != 0xd &&
                          (*(byte *)(param_1 + 0x185) =
                                *(byte *)(param_1 + 0x185) ^ *(byte *)((int)param_2 + 0xd),
                          param_3 == 0xf)))) {
                        *(byte *)(param_1 + 0x186) =
                             *(byte *)((int)param_2 + 0xe) ^ *(byte *)(param_1 + 0x186);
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
  return 0;
}


