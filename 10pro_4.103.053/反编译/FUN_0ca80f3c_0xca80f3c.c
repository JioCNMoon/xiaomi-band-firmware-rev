// FUN_0ca80f3c @ 0xca80f3c  (thumb)

int FUN_0ca80f3c(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 auStack_2c [2];
  
  auStack_2c[0] = 0;
  if (0x10 < param_3 + param_4) {
    return -0x14;
  }
  iVar1 = FUN_0ca77f9c(param_1,param_1 + 0x168,0x10,param_2,auStack_2c);
  if (iVar1 != 0) {
    FUN_0ca87d4c(param_2,0x10);
    return iVar1;
  }
  uVar6 = param_4 & 3;
  if (*(int *)(param_1 + 0x188) == 0) {
    iVar1 = param_1 + 0x178 + param_3;
    if (param_4 < 4) {
      if (uVar6 == 0) {
        return 0;
      }
      uVar2 = 1;
      uVar7 = 0;
LAB_0ca80fe8:
      *(byte *)(iVar1 + uVar7) = *(byte *)(param_5 + uVar7) ^ *(byte *)(iVar1 + uVar7);
      if (uVar2 < param_4) {
        *(byte *)(iVar1 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
        uVar2 = uVar7 + 2;
        if (uVar2 < param_4) {
          *(byte *)(iVar1 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
          uVar2 = uVar7 + 3;
          if (uVar2 < param_4) {
            *(byte *)(iVar1 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
            uVar2 = uVar7 + 4;
            if (uVar2 < param_4) {
              *(byte *)(iVar1 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
              uVar2 = uVar7 + 5;
              if (uVar2 < param_4) {
                *(byte *)(iVar1 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
                uVar2 = uVar7 + 6;
                if (uVar2 < param_4) {
                  *(byte *)(iVar1 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
                  uVar2 = uVar7 + 7;
                  if (uVar2 < param_4) {
                    *(byte *)(iVar1 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2)
                    ;
                    uVar2 = uVar7 + 8;
                    if (uVar2 < param_4) {
                      *(byte *)(iVar1 + uVar2) =
                           *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
                      uVar2 = uVar7 + 9;
                      if (uVar2 < param_4) {
                        *(byte *)(iVar1 + uVar2) =
                             *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
                        uVar2 = uVar7 + 10;
                        if (uVar2 < param_4) {
                          *(byte *)(iVar1 + uVar2) =
                               *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
                          uVar2 = uVar7 + 0xb;
                          if ((((uVar2 < param_4) &&
                               (*(byte *)(iVar1 + uVar2) =
                                     *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2),
                               uVar7 + 0xc < param_4)) &&
                              (*(byte *)(iVar1 + 0xc) =
                                    *(byte *)(iVar1 + 0xc) ^ *(byte *)(param_5 + 0xc),
                              param_4 != 0xd)) &&
                             ((*(byte *)(iVar1 + 0xd) =
                                    *(byte *)(iVar1 + 0xd) ^ *(byte *)(param_5 + 0xd),
                              param_4 != 0xe &&
                              (*(byte *)(iVar1 + 0xe) =
                                    *(byte *)(iVar1 + 0xe) ^ *(byte *)(param_5 + 0xe),
                              param_4 == 0x10)))) {
                            *(byte *)(iVar1 + 0xf) =
                                 *(byte *)(iVar1 + 0xf) ^ *(byte *)(param_5 + 0xf);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (param_4 == 3) goto LAB_0ca81380;
          goto LAB_0ca8110e;
        }
      }
      if (param_4 < 4) goto LAB_0ca81380;
    }
    else {
      uVar2 = 4;
      do {
        uVar7 = uVar2;
        *(uint *)(iVar1 + -4 + uVar7) =
             *(uint *)(param_5 + uVar7 + -4) ^ *(uint *)(iVar1 + -4 + uVar7);
        uVar2 = uVar7 + 4;
      } while (uVar7 + 4 <= param_4);
      if ((uVar6 != 0) && (uVar7 < param_4)) {
        uVar3 = param_4 - uVar7;
        uVar2 = uVar7 + 1;
        if ((3 < uVar3 - 1) && (uVar2 <= param_4)) {
          iVar4 = param_3 + 0x178 + uVar7;
          iVar8 = param_1 + iVar4;
          if (2 < iVar8 - (param_5 + uVar2)) {
            *(uint *)(param_1 + iVar4) = *(uint *)(param_1 + iVar4) ^ *(uint *)(param_5 + uVar7);
            uVar2 = uVar3 >> 2;
            iVar4 = param_5 + uVar7;
            if ((uVar2 != 1) &&
               (*(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) ^ *(uint *)(iVar4 + 4), uVar2 != 2)) {
              *(uint *)(iVar8 + 8) = *(uint *)(iVar8 + 8) ^ *(uint *)(iVar4 + 8);
              if (uVar2 == 3) goto LAB_0ca8110e;
              *(uint *)(iVar8 + 0xc) = *(uint *)(iVar8 + 0xc) ^ *(uint *)(iVar4 + 0xc);
            }
            iVar4 = uVar7 + (uVar3 & 0xfffffffc);
            if ((uVar3 & 3) != 0) {
              *(byte *)(iVar1 + iVar4) = *(byte *)(param_5 + iVar4) ^ *(byte *)(iVar1 + iVar4);
              uVar7 = iVar4 + 1;
              if (uVar7 < param_4) {
                uVar2 = iVar4 + 2;
                *(byte *)(iVar1 + uVar7) = *(byte *)(param_5 + uVar7) ^ *(byte *)(iVar1 + uVar7);
                if (uVar2 < param_4) {
                  *(byte *)(iVar1 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
                }
              }
            }
            goto LAB_0ca8110e;
          }
        }
        goto LAB_0ca80fe8;
      }
    }
LAB_0ca8110e:
    iVar1 = param_2 + param_3;
    uVar7 = 4;
    do {
      uVar2 = uVar7;
      *(uint *)(param_6 + uVar2 + -4) =
           *(uint *)(iVar1 + uVar2 + -4) ^ *(uint *)(param_5 + uVar2 + -4);
      uVar7 = uVar2 + 4;
    } while (uVar2 + 4 <= param_4);
    if ((uVar6 != 0) && (uVar2 < param_4)) {
      uVar3 = param_4 - uVar2;
      uVar7 = uVar2 + 1;
      if ((3 < uVar3 - 1) && (uVar7 <= param_4)) {
        iVar4 = param_3 + uVar2;
        puVar5 = (uint *)(param_6 + uVar2);
        if ((2 < (uint)((int)puVar5 - (iVar4 + 1 + param_2))) &&
           (2 < (int)puVar5 - (param_5 + uVar7))) {
          iVar8 = param_2 + iVar4;
          *puVar5 = *(uint *)(param_2 + iVar4) ^ *(uint *)(param_5 + uVar2);
          uVar7 = uVar3 >> 2;
          iVar4 = param_5 + uVar2;
          if ((uVar7 != 1) && (puVar5[1] = *(uint *)(iVar8 + 4) ^ *(uint *)(iVar4 + 4), uVar7 != 2))
          {
            puVar5[2] = *(uint *)(iVar8 + 8) ^ *(uint *)(iVar4 + 8);
            if (uVar7 == 3) goto LAB_0ca811f0;
            puVar5[3] = *(uint *)(iVar8 + 0xc) ^ *(uint *)(iVar4 + 0xc);
          }
          iVar4 = (uVar3 & 0xfffffffc) + uVar2;
          if ((uVar3 & 3) != 0) {
            *(byte *)(param_6 + iVar4) = *(byte *)(iVar1 + iVar4) ^ *(byte *)(param_5 + iVar4);
            uVar7 = iVar4 + 1;
            if (uVar7 < param_4) {
              uVar2 = iVar4 + 2;
              *(byte *)(param_6 + uVar7) = *(byte *)(iVar1 + uVar7) ^ *(byte *)(param_5 + uVar7);
              if (uVar2 < param_4) {
                *(byte *)(param_6 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
              }
            }
          }
          goto LAB_0ca811f0;
        }
      }
      goto LAB_0ca81386;
    }
LAB_0ca811f0:
    if (*(int *)(param_1 + 0x188) != 1) {
      return 0;
    }
    param_3 = param_1 + 0x178 + param_3;
  }
  else {
    if (3 < param_4) goto LAB_0ca8110e;
    if (uVar6 == 0) {
      return 0;
    }
LAB_0ca81380:
    uVar2 = 0;
    uVar7 = 1;
LAB_0ca81386:
    param_2 = param_2 + param_3;
    *(byte *)(param_6 + uVar2) = *(byte *)(param_2 + uVar2) ^ *(byte *)(param_5 + uVar2);
    if (uVar7 < param_4) {
      *(byte *)(param_6 + uVar7) = *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7);
      uVar7 = uVar2 + 2;
      if (uVar7 < param_4) {
        *(byte *)(param_6 + uVar7) = *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7);
        uVar7 = uVar2 + 3;
        if (uVar7 < param_4) {
          *(byte *)(param_6 + uVar7) = *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7);
          uVar7 = uVar2 + 4;
          if (uVar7 < param_4) {
            *(byte *)(param_6 + uVar7) = *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7);
            uVar7 = uVar2 + 5;
            if (uVar7 < param_4) {
              *(byte *)(param_6 + uVar7) = *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7);
              uVar7 = uVar2 + 6;
              if (uVar7 < param_4) {
                *(byte *)(param_6 + uVar7) = *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7)
                ;
                uVar7 = uVar2 + 7;
                if (uVar7 < param_4) {
                  *(byte *)(param_6 + uVar7) =
                       *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7);
                  uVar7 = uVar2 + 8;
                  if (uVar7 < param_4) {
                    *(byte *)(param_6 + uVar7) =
                         *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7);
                    uVar7 = uVar2 + 9;
                    if (uVar7 < param_4) {
                      *(byte *)(param_6 + uVar7) =
                           *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7);
                      uVar7 = uVar2 + 10;
                      if (uVar7 < param_4) {
                        *(byte *)(param_6 + uVar7) =
                             *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7);
                        uVar7 = uVar2 + 0xb;
                        if ((((uVar7 < param_4) &&
                             (*(byte *)(param_6 + uVar7) =
                                   *(byte *)(param_2 + uVar7) ^ *(byte *)(param_5 + uVar7),
                             uVar2 + 0xc < param_4)) &&
                            (*(byte *)(param_6 + 0xc) =
                                  *(byte *)(param_2 + 0xc) ^ *(byte *)(param_5 + 0xc),
                            param_4 != 0xd)) &&
                           ((*(byte *)(param_6 + 0xd) =
                                  *(byte *)(param_2 + 0xd) ^ *(byte *)(param_5 + 0xd),
                            param_4 != 0xe &&
                            (*(byte *)(param_6 + 0xe) =
                                  *(byte *)(param_2 + 0xe) ^ *(byte *)(param_5 + 0xe),
                            param_4 == 0x10)))) {
                          *(byte *)(param_6 + 0xf) =
                               *(byte *)(param_5 + 0xf) ^ *(byte *)(param_2 + 0xf);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_0ca811f0;
        }
      }
    }
    if (*(int *)(param_1 + 0x188) != 1) {
      return 0;
    }
    param_3 = param_1 + 0x178 + param_3;
    if (param_4 < 4) {
      uVar7 = 0;
      uVar6 = 1;
      goto LAB_0ca8124a;
    }
  }
  uVar2 = 4;
  do {
    uVar7 = uVar2;
    *(uint *)(param_3 + -4 + uVar7) =
         *(uint *)(param_6 + uVar7 + -4) ^ *(uint *)(param_3 + -4 + uVar7);
    uVar2 = uVar7 + 4;
  } while (uVar7 + 4 <= param_4);
  if (uVar6 == 0) {
    return 0;
  }
  if (param_4 <= uVar7) {
    return 0;
  }
  uVar2 = param_4 - uVar7;
  uVar6 = uVar7 + 1;
  if (((3 < uVar2 - 1) && (uVar6 <= param_4)) &&
     (iVar1 = param_3 + uVar7, 2 < iVar1 - (param_6 + uVar6))) {
    iVar4 = param_6 + uVar7;
    *(uint *)(param_3 + uVar7) = *(uint *)(param_3 + uVar7) ^ *(uint *)(param_6 + uVar7);
    uVar6 = uVar2 >> 2;
    if ((uVar6 != 1) &&
       (*(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) ^ *(uint *)(iVar4 + 4), uVar6 != 2)) {
      *(uint *)(iVar1 + 8) = *(uint *)(iVar4 + 8) ^ *(uint *)(iVar1 + 8);
      if (uVar6 == 3) {
        return 0;
      }
      *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) ^ *(uint *)(iVar4 + 0xc);
    }
    iVar1 = (uVar2 & 0xfffffffc) + uVar7;
    if ((uVar2 & 3) == 0) {
      return 0;
    }
    *(byte *)(param_3 + iVar1) = *(byte *)(param_6 + iVar1) ^ *(byte *)(param_3 + iVar1);
    uVar6 = iVar1 + 1;
    if (param_4 <= uVar6) {
      return 0;
    }
    uVar7 = iVar1 + 2;
    *(byte *)(param_3 + uVar6) = *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6);
    if (param_4 <= uVar7) {
      return 0;
    }
    *(byte *)(param_3 + uVar7) = *(byte *)(param_6 + uVar7) ^ *(byte *)(param_3 + uVar7);
    return 0;
  }
LAB_0ca8124a:
  *(byte *)(param_3 + uVar7) = *(byte *)(param_6 + uVar7) ^ *(byte *)(param_3 + uVar7);
  if (uVar6 < param_4) {
    *(byte *)(param_3 + uVar6) = *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6);
    uVar6 = uVar7 + 2;
    if (uVar6 < param_4) {
      *(byte *)(param_3 + uVar6) = *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6);
      uVar6 = uVar7 + 3;
      if (uVar6 < param_4) {
        *(byte *)(param_3 + uVar6) = *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6);
        uVar6 = uVar7 + 4;
        if (uVar6 < param_4) {
          *(byte *)(param_3 + uVar6) = *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6);
          uVar6 = uVar7 + 5;
          if (uVar6 < param_4) {
            *(byte *)(param_3 + uVar6) = *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6);
            uVar6 = uVar7 + 6;
            if (uVar6 < param_4) {
              *(byte *)(param_3 + uVar6) = *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6);
              uVar6 = uVar7 + 7;
              if (uVar6 < param_4) {
                *(byte *)(param_3 + uVar6) = *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6)
                ;
                uVar6 = uVar7 + 8;
                if (uVar6 < param_4) {
                  *(byte *)(param_3 + uVar6) =
                       *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6);
                  uVar6 = uVar7 + 9;
                  if (uVar6 < param_4) {
                    *(byte *)(param_3 + uVar6) =
                         *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6);
                    uVar6 = uVar7 + 10;
                    if (uVar6 < param_4) {
                      *(byte *)(param_3 + uVar6) =
                           *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6);
                      uVar6 = uVar7 + 0xb;
                      if ((((uVar6 < param_4) &&
                           (*(byte *)(param_3 + uVar6) =
                                 *(byte *)(param_6 + uVar6) ^ *(byte *)(param_3 + uVar6),
                           uVar7 + 0xc < param_4)) &&
                          (*(byte *)(param_3 + 0xc) =
                                *(byte *)(param_3 + 0xc) ^ *(byte *)(param_6 + 0xc), param_4 != 0xd)
                          ) && ((*(byte *)(param_3 + 0xd) =
                                      *(byte *)(param_3 + 0xd) ^ *(byte *)(param_6 + 0xd),
                                param_4 != 0xe &&
                                (*(byte *)(param_3 + 0xe) =
                                      *(byte *)(param_3 + 0xe) ^ *(byte *)(param_6 + 0xe),
                                param_4 == 0x10)))) {
                        *(byte *)(param_3 + 0xf) =
                             *(byte *)(param_6 + 0xf) ^ *(byte *)(param_3 + 0xf);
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


