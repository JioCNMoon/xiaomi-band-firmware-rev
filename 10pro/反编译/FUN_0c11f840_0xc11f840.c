// FUN_0c11f840 @ 0xc11f840  (thumb)

int FUN_0c11f840(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  ulonglong uStack_38;
  undefined4 uStack_30;
  
  if ((int)(uRam200c8568 << 0x10) < 0) {
    FUN_0c130d20(6,0x2cb29098,*(undefined4 *)(param_1 + 0xec));
  }
  FUN_0c11e838(param_1);
  FUN_0c11e1b0(param_1);
  lBA(param_1);
  iVar6 = *(int *)(param_1 + 0xec);
  if (iVar6 != 0) goto LAB_0c11f86e;
  if (*(int *)(param_1 + 0x118) != 0) {
    FUN_0c1158c4(param_1);
  }
  if (*(code **)(param_1 + 0x58) != (code *)0x0) {
    (**(code **)(param_1 + 0x58))(param_1);
  }
  if ((((*(int *)(param_1 + 0x34) == 0) || (*(char *)(param_1 + 0x41) != '\0')) ||
      (*(int *)(param_1 + 0xe8) != 0)) ||
     ((*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4) < 0x3c)) {
    if (-1 < (int)(uRam200c8568 << 0x10)) goto LAB_0c11f8ca;
    FUN_0c130d20(6,0x2cb290c0);
    FUN_0c115800(param_1);
  }
  else {
    iVar1 = FUN_0c11537c(param_1,1);
    if (iVar1 != 0) {
      if ((int)(uRam200c8568 << 0x10) < 0) {
        FUN_0c130d20(6,0x2cb290e4);
      }
      uStack_48 = 8;
      iStack_44 = 1;
      iStack_4c = 0x5941ff53;
      uStack_50 = 0x10;
      if (*(int *)(param_1 + 0xf0) != 0) {
        uStack_48 = 0x8000000;
        iStack_44 = 0x1000000;
        uStack_50 = 0x10000000;
        iStack_4c = 0x53ff4159;
      }
      iVar1 = FUN_0c1154e4(param_1,&uStack_50);
      if (iVar1 == 0x10) {
        if ((int)(uRam200c8568 << 0x10) < 0) {
          FUN_0c130d20(6,0x2cb29108);
        }
        iVar8 = *(int *)(param_1 + 0xf4);
        iVar1 = *(int *)(param_1 + 0xf8);
        uStack_50 = 0x24;
        iStack_4c = *(undefined4 *)(param_1 + 0x14c);
        uStack_48 = *(undefined4 *)(param_1 + 0x150);
        iStack_44 = *(undefined4 *)(param_1 + 0x154);
        iStack_3c = *(undefined4 *)(param_1 + 0xdd0);
        uStack_38 = *(ulonglong *)(param_1 + 0xdd4);
        uStack_40 = *(uint *)(param_1 + 0xd70);
        uStack_30 = *(undefined4 *)(param_1 + 0xe1c);
        if (*(int *)(param_1 + 0xf0) != 0) {
          FUN_0c11f44c(&uStack_50);
        }
        iVar2 = FUN_0c1154e4(param_1,&uStack_50,0x24);
        if (iVar2 == 0x24) {
          iVar8 = (iVar1 + 1) - iVar8;
          if (*(int *)(param_1 + 0xf0) == 0) {
            iVar1 = FUN_0c1154e4(param_1,*(undefined4 *)(param_1 + 0x13c),iVar8 * 8);
            if (iVar8 * 8 == iVar1) goto LAB_0c11f9f6;
          }
          else if (iVar8 == 0) {
LAB_0c11f9f6:
            iVar8 = *(int *)(param_1 + 0x148) * iVar8;
            iVar1 = FUN_0c1154e4(param_1,*(undefined4 *)(param_1 + 0x140),iVar8);
            if (iVar8 - iVar1 == 0) {
              if ((int)(uRam200c8568 << 0x10) < 0) {
                FUN_0c130d20(6,0x2cb29128);
              }
              piVar9 = (int *)(param_1 + 0x16c);
              do {
                piVar7 = (int *)*piVar9;
                if (piVar7 != piVar9) {
                  uVar3 = 1;
                  do {
                    if (-1 < (int)((uint)*(byte *)((int)piVar7 + -0xb) << 0x1e)) {
                      iStack_4c = piVar7[9];
                      if (piVar7[4] == 0) {
                        uStack_48 = 0;
                      }
                      else {
                        uStack_48 = *(undefined4 *)(piVar7[4] + 0x30);
                      }
                      iStack_44 = piVar7[7];
                      uVar3 = piVar7[0x1b];
                      uStack_40 = uStack_40 & 0xfffe0000 | uVar3 & 7 |
                                  (*(byte *)(piVar7 + -3) & 1) << 3 |
                                  (((uint)*(byte *)(piVar7 + -3) << 0x1e) >> 0x1f) << 4 |
                                  (((uint)*(byte *)(piVar7 + -3) << 0x1d) >> 0x1f) << 5 |
                                  (((uint)*(byte *)(piVar7 + -3) << 0x1c) >> 0x1f) << 6 |
                                  (((uint)*(byte *)(piVar7 + -3) << 0x1b) >> 0x1f) << 7 |
                                  (((uint)*(byte *)(piVar7 + -3) << 0x1a) >> 0x1f) << 8 |
                                  (uint)*(byte *)((int)piVar7 + -10) << 9;
                      iStack_3c = piVar7[8];
                      if (uVar3 == 1) {
                        uStack_38 = *(ulonglong *)(piVar7 + 0x1d);
                      }
                      else if (uVar3 == 4) {
                        uStack_38 = (ulonglong)(uint)piVar7[0x1e];
                      }
                      uStack_50 = 0x20;
                      if ((int)(uRam200c8568 << 0x10) < 0) {
                        FUN_0c130d20(6,0x2cb2914c,iStack_4c,uStack_48,uVar3 & 7,iStack_44,
                                     piVar7 + -3);
                      }
                      if (*(int *)(param_1 + 0xf0) != 0) {
                        FUN_0c11f488(&uStack_50);
                      }
                      iVar1 = FUN_0c1154e4(param_1,&uStack_50,0x20);
                      if (iVar1 == 0x20) {
                        if (piVar7[0x1b] == 1) {
                          uStack_58 = 0xffffffff;
                          uVar3 = FUN_0c11f4c4(piVar7 + -3,piVar7[0x24],piVar7[0x23],0);
                          if (uVar3 != 0) {
                            iVar1 = FUN_0c1154e4(piVar7[-1],&uStack_58,4);
                            uVar3 = (uint)(iVar1 == 4);
                          }
                        }
                        else {
                          uVar3 = 1;
                        }
                      }
                      else {
                        uVar3 = 0;
                      }
                    }
                    piVar7 = (int *)*piVar7;
                  } while (piVar7 != piVar9);
                  if (uVar3 == 0) {
                    uStack_50 = 0x20;
                    iStack_4c = 0xffffffff;
                    uStack_48 = 0xffffffff;
                    iStack_44 = 0xffffffff;
                    uStack_40 = 0xffffffff;
                    iStack_3c = 0xffffffff;
                    uStack_38 = 0xffffffffffffffff;
                    goto LAB_0c11f8ca;
                  }
                }
                piVar9 = piVar9 + 3;
              } while (piVar9 != (int *)(param_1 + 0xd6c));
              uStack_48 = 0xffffffff;
              iStack_44 = 0xffffffff;
              uStack_50 = 0x20;
              iStack_4c = 0xffffffff;
              uStack_40 = 0xffffffff;
              iStack_3c = 0xffffffff;
              uStack_38 = 0xffffffffffffffff;
              if (*(int *)(param_1 + 0xf0) != 0) {
                FUN_0c11f488(&uStack_50);
              }
              iVar1 = FUN_0c1154e4(param_1,&uStack_50,0x20);
              if (iVar1 == 0x20) {
                if ((int)(uRam200c8568 << 0x10) < 0) {
                  FUN_0c130d20(6,0x2cb290e4);
                }
                iStack_4c = 0x5941ff53;
                uStack_48 = 8;
                iStack_44 = 0;
                uStack_50 = 0x10;
                if (*(int *)(param_1 + 0xf0) != 0) {
                  uStack_48 = 0x8000000;
                  uStack_50 = 0x10000000;
                  iStack_4c = 0x53ff4159;
                }
                iVar1 = FUN_0c1154e4(param_1,&uStack_50);
                if (iVar1 == 0x10) {
                  FUN_0c1154c4(param_1,&uStack_50);
                  FUN_0c115bc0(param_1,&uStack_50);
                  iVar1 = FUN_0c1154e4(param_1,&uStack_50,4);
                  if (iVar1 == 4) {
                    iVar6 = FUN_0c115800(param_1);
                    if (iVar6 != 0) {
                      iVar6 = 1;
                    }
                  }
                  else {
                    FUN_0c115800(param_1);
                  }
                  goto LAB_0c11f8d0;
                }
              }
            }
          }
          else {
            iVar1 = 0;
            do {
              puVar5 = (uint *)(*(int *)(param_1 + 0x13c) + iVar1 * 8);
              uVar3 = *puVar5;
              uVar4 = puVar5[1];
              uStack_58 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                          | uVar3 >> 0x18;
              uStack_54 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8
                          | uVar4 >> 0x18;
              iVar1 = iVar1 + 1;
              iVar2 = FUN_0c1154e4(param_1,&uStack_58,8);
              if (iVar8 == iVar1) {
                if (iVar2 == 8) goto LAB_0c11f9f6;
                break;
              }
            } while (iVar2 == 8);
          }
        }
      }
    }
LAB_0c11f8ca:
    FUN_0c115800(param_1);
  }
LAB_0c11f8d0:
  *(int *)(param_1 + 0xec) = iVar6;
LAB_0c11f86e:
  if ((uRam200c8568 & 0x808000) != 0) {
    FUN_0c130d20(6,0x2cb29198,iVar6);
    return *(int *)(param_1 + 0xec);
  }
  return iVar6;
}


