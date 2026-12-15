// FUN_0ca9b910 @ 0xca9b910  (thumb)

int FUN_0ca9b910(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  undefined1 auStack_3c [24];
  
  uStack_48 = param_2;
  iStack_44 = param_1;
  if (param_4 == 0) {
    uVar1 = FUN_0ca46938(param_1,param_2,0x2cd05684);
    if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
      return (param_2 - uStack_48) + uVar1;
    }
  }
  else {
    uVar5 = *(undefined4 *)(param_4 + 0x1c);
    uVar1 = FUN_0ca46938(param_1,param_2,0x2cd056a4,param_3,uVar5);
    if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
      uStack_48 = uStack_48 - uVar1;
      iStack_44 = uVar1 + iStack_44;
      uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd056c0,param_3,uVar5);
      if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
        uStack_48 = uStack_48 - uVar1;
        iStack_44 = uVar1 + iStack_44;
        uVar1 = FUN_0ca9a204(iStack_44,uStack_48,param_4 + 0x20);
        if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
          uStack_48 = uStack_48 - uVar1;
          iStack_44 = uVar1 + iStack_44;
          uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd056d8,param_3,uVar5);
          if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
            uStack_48 = uStack_48 - uVar1;
            iStack_44 = uVar1 + iStack_44;
            uVar1 = FUN_0ca9a090(iStack_44,uStack_48,param_4 + 0x50);
            if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
              uStack_48 = uStack_48 - uVar1;
              iStack_44 = uVar1 + iStack_44;
              uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd056f0,param_3);
              if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
                uStack_48 = uStack_48 - uVar1;
                iStack_44 = uVar1 + iStack_44;
                uVar1 = FUN_0ca9a090(iStack_44,uStack_48,param_4 + 0x70);
                if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
                  uStack_48 = uStack_48 - uVar1;
                  iStack_44 = uVar1 + iStack_44;
                  uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd05708,param_3,
                                       *(undefined4 *)(param_4 + 0x90),
                                       *(undefined4 *)(param_4 + 0x94),
                                       *(undefined4 *)(param_4 + 0x98),
                                       *(undefined4 *)(param_4 + 0x9c),
                                       *(undefined4 *)(param_4 + 0xa0),
                                       *(undefined4 *)(param_4 + 0xa4));
                  if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
                    uStack_48 = uStack_48 - uVar1;
                    iStack_44 = uVar1 + iStack_44;
                    uVar5 = *(undefined4 *)(param_4 + 0xbc);
                    uVar6 = *(undefined4 *)(param_4 + 0xb8);
                    uVar7 = *(undefined4 *)(param_4 + 0xb4);
                    uVar8 = *(undefined4 *)(param_4 + 0xb0);
                    uVar9 = *(undefined4 *)(param_4 + 0xac);
                    uVar10 = *(undefined4 *)(param_4 + 0xa8);
                    uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd05740,param_3,uVar10,uVar9,uVar8,
                                         uVar7,uVar6,uVar5);
                    if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
                      uStack_48 = uStack_48 - uVar1;
                      iStack_44 = uVar1 + iStack_44;
                      uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd05778,param_3,uVar10,uVar9,uVar8
                                           ,uVar7,uVar6,uVar5);
                      if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
                        uStack_48 = uStack_48 - uVar1;
                        iStack_44 = uVar1 + iStack_44;
                        uVar1 = FUN_0ca9a2ec(iStack_44,uStack_48,param_4 + 0x2c,
                                             *(undefined1 *)(param_4 + 0x149),
                                             *(undefined1 *)(param_4 + 0x148),
                                             *(undefined4 *)(param_4 + 0x14c));
                        if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
                          iStack_44 = iStack_44 + uVar1;
                          uStack_48 = uStack_48 - uVar1;
                          uVar5 = FUN_0ca85a54(param_4 + 0xcc);
                          iVar2 = FUN_0ca9a3d0(auStack_3c,0x12,uVar5);
                          iVar11 = iStack_44;
                          uVar1 = uStack_48;
                          if (iVar2 != 0) {
                            return iVar2;
                          }
                          uVar5 = FUN_0ca85a34(param_4 + 0xcc);
                          puVar12 = auStack_3c;
                          uVar1 = FUN_0ca46938(iVar11,uVar1,0x2cd05790,param_3,puVar12,uVar5);
                          if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
                            iVar11 = *(int *)(param_4 + 0x118);
                            iStack_44 = iStack_44 + uVar1;
                            uStack_48 = uStack_48 - uVar1;
                            if (iVar11 << 0x17 < 0) {
                              if (*(int *)(param_4 + 0x11c) == 0) {
                                puVar12 = (undefined1 *)0x2cbbcec4;
                              }
                              else {
                                puVar12 = (undefined1 *)0x2cbbcebc;
                              }
                              uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd057a4,param_3,puVar12,
                                                   uVar5);
                              if ((int)uVar1 < 0) {
                                return -0x2980;
                              }
                              if (uStack_48 <= uVar1) {
                                return -0x2980;
                              }
                              uStack_48 = uStack_48 - uVar1;
                              iStack_44 = iStack_44 + uVar1;
                              if (*(int *)(param_4 + 0x120) < 1) {
                                iVar11 = *(int *)(param_4 + 0x118);
                              }
                              else {
                                uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd057c4,
                                                     *(int *)(param_4 + 0x120) + -1,puVar12,uVar5);
                                if ((int)uVar1 < 0) {
                                  return -0x2980;
                                }
                                if (uStack_48 <= uVar1) {
                                  return -0x2980;
                                }
                                uStack_48 = uStack_48 - uVar1;
                                iStack_44 = iStack_44 + uVar1;
                                iVar11 = *(int *)(param_4 + 0x118);
                              }
                            }
                            if (iVar11 << 0x1a < 0) {
                              uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd057d8,param_3,puVar12,
                                                   uVar5);
                              if ((int)uVar1 < 0) {
                                return -0x2980;
                              }
                              if (uStack_48 <= uVar1) {
                                return -0x2980;
                              }
                              uStack_48 = uStack_48 - uVar1;
                              iStack_44 = iStack_44 + uVar1;
                              iVar11 = FUN_0ca9a99c(&iStack_44,&uStack_48,param_4 + 0xf8,param_3);
                              if (iVar11 != 0) {
                                return iVar11;
                              }
                              iVar11 = *(int *)(param_4 + 0x118);
                            }
                            if (iVar11 << 0xf < 0) {
                              uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd057f0,param_3,puVar12,
                                                   uVar5);
                              if ((int)uVar1 < 0) {
                                return -0x2980;
                              }
                              if (uStack_48 <= uVar1) {
                                return -0x2980;
                              }
                              uStack_48 = uStack_48 - uVar1;
                              iStack_44 = uVar1 + iStack_44;
                              iVar11 = FUN_0ca9ab9c(&iStack_44,&uStack_48,
                                                    *(undefined1 *)(param_4 + 0x138));
                              if (iVar11 != 0) {
                                return iVar11;
                              }
                              iVar11 = *(int *)(param_4 + 0x118);
                            }
                            if (iVar11 << 0x1d < 0) {
                              uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd05808,param_3,puVar12,
                                                   uVar5);
                              if ((int)uVar1 < 0) {
                                return -0x2980;
                              }
                              if (uStack_48 <= uVar1) {
                                return -0x2980;
                              }
                              uStack_48 = uStack_48 - uVar1;
                              iStack_44 = uVar1 + iStack_44;
                              iVar11 = FUN_0ca9acf0(&iStack_44,&uStack_48,
                                                    *(undefined4 *)(param_4 + 0x124));
                              if (iVar11 != 0) {
                                return iVar11;
                              }
                              iVar11 = *(int *)(param_4 + 0x118);
                            }
                            if (iVar11 << 0x14 < 0) {
                              uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd05820,param_3);
                              if ((int)uVar1 < 0) {
                                return -0x2980;
                              }
                              if (uStack_48 <= uVar1) {
                                return -0x2980;
                              }
                              iVar11 = param_4 + 0x128;
                              uVar3 = uStack_48 - uVar1;
                              iVar2 = iStack_44 + uVar1;
                              uVar5 = 0x2ccef414;
                              uStack_48 = uVar3;
                              iStack_44 = iVar2;
                              do {
                                iVar4 = FUN_0ca84ab4(iVar11,&puStack_40);
                                if (iVar4 != 0) {
                                  puStack_40 = (undefined1 *)0x2cbf1dd0;
                                }
                                puVar12 = puStack_40;
                                uVar1 = FUN_0ca46938(iVar2,uVar3,0x2cbf3b7c,uVar5,puStack_40);
                                if ((int)uVar1 < 0) {
                                  return -0x2980;
                                }
                                if (uVar3 <= uVar1) {
                                  return -0x2980;
                                }
                                iVar11 = *(int *)(iVar11 + 0xc);
                                uVar5 = 0x2cbdab6c;
                                uVar3 = uVar3 - uVar1;
                                iVar2 = iVar2 + uVar1;
                              } while (iVar11 != 0);
                              iVar11 = *(int *)(param_4 + 0x118);
                              uStack_48 = uVar3;
                              iStack_44 = iVar2;
                            }
                            uVar1 = uStack_48;
                            iVar2 = iStack_44;
                            if (iVar11 << 0x1c < 0) {
                              uVar3 = FUN_0ca46938(iStack_44,uStack_48,0x2cd05838,param_3,puVar12);
                              if ((int)uVar3 < 0) {
                                return -0x2980;
                              }
                              if (uStack_48 <= uVar3) {
                                return -0x2980;
                              }
                              uVar1 = uStack_48 - uVar3;
                              iVar2 = iStack_44 + uVar3;
                              uVar5 = 0x2ccef414;
                              param_4 = param_4 + 0x108;
                              uStack_48 = uVar1;
                              iStack_44 = iVar2;
                              do {
                                iVar11 = FUN_0ca84af8(param_4,&puStack_40);
                                if (iVar11 != 0) {
                                  puStack_40 = (undefined1 *)0x2cbf1dd0;
                                }
                                uVar3 = FUN_0ca46938(iVar2,uVar1,0x2cbf3b7c,uVar5,puStack_40);
                                if ((int)uVar3 < 0) {
                                  return -0x2980;
                                }
                                if (uVar1 <= uVar3) {
                                  return -0x2980;
                                }
                                param_4 = *(int *)(param_4 + 0xc);
                                uVar5 = 0x2cbdab6c;
                                uVar1 = uVar1 - uVar3;
                                iVar2 = iVar2 + uVar3;
                              } while (param_4 != 0);
                            }
                            iStack_44 = iVar2;
                            uStack_48 = uVar1;
                            uVar1 = FUN_0ca46938(iStack_44,uStack_48,0x2cd03408);
                            if ((-1 < (int)uVar1) && (uVar1 < uStack_48)) {
                              return uVar1 + (param_2 - uStack_48);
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
  return -0x2980;
}


