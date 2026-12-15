// FUN_0cb28134 @ 0xcb28134  (thumb)

int FUN_0cb28134(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  undefined1 *puVar13;
  int *piVar14;
  int iStack_5c;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int aiStack_2c [2];
  
  piVar14 = (int *)0x0;
  FUN_0cb25808(0x2ce1ba8b,0x2ce1ba56,0xc2,0x2ce934e5);
  iStack_50 = 0;
  uStack_4c = 0;
  iStack_48 = 0;
  uStack_44 = 0;
  iStack_40 = 0;
  uStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    piVar14 = (int *)0x0;
    iVar2 = 0x1ba0025b;
    piVar4 = piVar14;
    piVar3 = piVar14;
    piVar11 = piVar14;
    piVar1 = piVar14;
    piVar6 = piVar14;
    piVar5 = piVar14;
  }
  else if (param_2 == (undefined4 *)0x0) {
    piVar14 = (int *)0x0;
    iVar2 = 0x1c20025b;
    piVar4 = (int *)0x0;
    piVar3 = (int *)0x0;
    piVar11 = (int *)0x0;
    piVar1 = (int *)0x0;
    piVar6 = (int *)0x0;
    piVar5 = (int *)0x0;
  }
  else if (param_3 == 0) {
    piVar14 = (int *)0x0;
    iVar2 = 0x1ca0025b;
    piVar4 = (int *)0x0;
    piVar3 = (int *)0x0;
    piVar11 = (int *)0x0;
    piVar1 = (int *)0x0;
    piVar6 = (int *)0x0;
    piVar5 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_0cb255ca(0);
    if (piVar1 == (int *)0x0) {
      piVar14 = (int *)0x0;
      iVar2 = 0x1d600259;
      piVar4 = (int *)0x0;
      piVar3 = (int *)0x0;
      piVar11 = (int *)0x0;
      piVar6 = (int *)0x0;
      piVar5 = (int *)0x0;
    }
    else {
      iVar2 = FUN_0cb27e1c(param_1,0,piVar1);
      if (iVar2 == 0) {
        piVar14 = (int *)FUN_0cb29f90(0x25);
        piVar11 = (int *)*piVar1;
        piVar4 = piVar14;
        piVar3 = piVar11;
        do {
          piVar5 = piVar3 + 1;
          piVar6 = piVar4 + 1;
          *piVar4 = *piVar3;
          piVar4 = piVar6;
          piVar3 = piVar5;
        } while (piVar5 != piVar11 + 9);
        *(char *)piVar6 = (char)*piVar5;
        FUN_0cb25808(0x2ce1bab8,0x2ce1ba56,0xf8,0x2ce934e5,*piVar14);
        FUN_0cb25808(0x2ce1bad9,0x2ce1ba56,0xf9,0x2ce934e5,(char)piVar14[1]);
        if ((char)piVar14[1] == '\x01') {
          iVar2 = FUN_0c289ab0(0,*piVar1 + 4,piVar1[1] + -4);
          if (iVar2 == *piVar14) {
            uStack_30 = 0;
            iVar2 = piVar1[1] + -0x25;
            piVar3 = (int *)FUN_0cb29f90(iVar2);
            if (piVar3 == (int *)0x0) {
              iVar2 = 0x22400259;
              piVar4 = (int *)0x0;
              piVar11 = (int *)0x0;
              piVar6 = (int *)0x0;
              piVar5 = (int *)0x0;
            }
            else {
              func_0x0cbbb510(piVar3,0,iVar2);
              FUN_0cb23e9c((piVar1[1] - iVar2) + *piVar1,iVar2,piVar3,&uStack_30,
                           (undefined1 *)((int)piVar14 + 5),0x10,(undefined1 *)((int)piVar14 + 0x15)
                          );
              uVar9 = uStack_30;
              FUN_0cb25808(0x2ce1bafd,0x2ce1ba56,0x11a,0x2ce934e5,uStack_30);
              uVar8 = uStack_30;
              piVar4 = (int *)FUN_0cb255ca(uStack_30);
              if (piVar4 != (int *)0x0) {
                FUN_0cb25636(piVar4,piVar3,uVar8);
                for (uVar8 = 0; uVar8 < (uint)piVar4[1]; uVar8 = uVar8 + 1) {
                  uVar9 = (uint)*(byte *)(*piVar4 + uVar8);
                  FUN_0cb25808(0x2ce1bb24,0x2ce1ba56,0x2c,0x2ce934d8,uVar9);
                }
                FUN_0cb25808(0x2ce1bb3d,0x2ce1ba56,0x2e,0x2ce934d8,uVar9);
              }
              if ((int)uStack_30 < 1) {
                iVar2 = 0x23c0025e;
                piVar4 = (int *)0x0;
                piVar11 = (int *)0x0;
                piVar6 = (int *)0x0;
                piVar5 = (int *)0x0;
              }
              else {
                piVar4 = (int *)FUN_0cb29f90(0xe);
                if (piVar4 == (int *)0x0) {
                  iVar2 = 0x24a00259;
                  piVar11 = (int *)0x0;
                  piVar6 = (int *)0x0;
                  piVar5 = (int *)0x0;
                }
                else {
                  piVar11 = piVar4;
                  piVar6 = piVar3;
                  do {
                    piVar12 = piVar6 + 1;
                    piVar5 = piVar11 + 1;
                    *piVar11 = *piVar6;
                    piVar11 = piVar5;
                    piVar6 = piVar12;
                  } while (piVar12 != piVar3 + 3);
                  *(short *)piVar5 = (short)*piVar12;
                  FUN_0cb25808(0x2ce1bb52,0x2ce1ba56,0x129,0x2ce934e5,(short)*piVar4);
                  FUN_0cb25808(0x2ce1bb77,0x2ce1ba56,0x12a,0x2ce934e5,
                               *(undefined1 *)((int)piVar4 + 2));
                  FUN_0cb25808(0x2ce1bb9c,0x2ce1ba56,299,0x2ce934e5,*(undefined4 *)((int)piVar4 + 3)
                              );
                  if ((short)*piVar4 == 1) {
                    *(undefined2 *)(param_2 + 8) = *(undefined2 *)((int)piVar4 + 0xb);
                    *(undefined1 *)((int)param_2 + 0x22) = *(undefined1 *)((int)piVar4 + 0xd);
                    piVar5 = (int *)FUN_0cb255ca(0);
                    FUN_0cb25606(piVar5,(short *)((int)piVar3 + 0xe),uStack_30 - 0xe);
                    puVar13 = (undefined1 *)*piVar5;
                    uVar8 = (uint)(byte)puVar13[2];
                    uVar9 = (uint)(byte)puVar13[1];
                    FUN_0cb25808(0x2ce1bbc4,0x2ce1ba56,0x146,0x2ce934e5,*puVar13,uVar9,uVar8);
                    piVar6 = (int *)FUN_0cb267d4(piVar5);
                    if (((piVar6 == (int *)0x0) || (iVar2 = piVar6[1], iVar2 == 0)) ||
                       (iVar2 != *(int *)((int)piVar4 + 7))) {
                      iVar2 = 0x2960025d;
                      piVar11 = (int *)0x0;
                    }
                    else {
                      FUN_0cb25808(0x2ce1bbf2,0x2ce1ba56,0x14e,0x2ce934e5,iVar2,uVar9,uVar8);
                      aiStack_2c[0] = 0;
                      piVar11 = (int *)FUN_0cb29f90(*(undefined4 *)((int)piVar4 + 3));
                      uVar7 = FUN_0cb25888(*piVar6,piVar6[1],piVar11,
                                           *(undefined4 *)((int)piVar4 + 3),aiStack_2c);
                      if (*(int *)((int)piVar4 + 3) == aiStack_2c[0]) {
                        FUN_0cb25808(0x2ce1bc53,0x2ce1ba56,0x15b,0x2ce934e5);
                        iStack_5c = FUN_0cb29198(piVar11,aiStack_2c[0],param_2,
                                                 (undefined1 *)((int)piVar4 + 0xb),3);
                        iVar2 = iStack_5c;
                        if (iStack_5c == 0) {
                          iVar2 = FUN_0cb27f78(param_2,0x2ce1bc7f,&iStack_50,&uStack_4c);
                          if (iVar2 == 0) {
                            iVar2 = FUN_0ca4eea8(iStack_50,0x2ce18f4a,uStack_4c);
                            if (iVar2 == 0) {
                              uVar9 = func_0x0cbbb1f8(param_3 + 0x800);
                              pbVar10 = (byte *)(param_3 + 0x7ff);
                              for (uVar8 = 0; uVar8 != uVar9; uVar8 = uVar8 + 1) {
                                pbVar10 = pbVar10 + 1;
                                *pbVar10 = *(byte *)((int)param_2 + uVar8 % 3 + 0x20) ^ *pbVar10;
                              }
                              if (((undefined4 *)param_2[1] == (undefined4 *)0x0) ||
                                 (iVar2 = FUN_0ca4ed90(param_3 + 0x800,*(undefined4 *)param_2[1]),
                                 iVar2 != 0)) {
                                iVar2 = 0x2e400278;
                                goto LAB_0cb283b4;
                              }
                            }
                          }
                          else if (iVar2 != 10000) goto LAB_0cb283b4;
                          iVar2 = FUN_0cb27f78(param_2,0x2ce1bc8a,&iStack_48,&uStack_44);
                          if (iVar2 == 0) {
                            iVar2 = FUN_0ca4eea8(iStack_48,0x2ce18f4a,uStack_44);
                            if (iVar2 == 0) {
                              uVar9 = func_0x0cbbb1f8(param_3);
                              pbVar10 = (byte *)(param_3 + -1);
                              for (uVar8 = 0; uVar8 != uVar9; uVar8 = uVar8 + 1) {
                                pbVar10 = pbVar10 + 1;
                                *pbVar10 = *(byte *)((int)param_2 + uVar8 % 3 + 0x20) ^ *pbVar10;
                              }
                              iVar2 = FUN_0ca4ed90(param_3,*(undefined4 *)*param_2,uVar8);
                              if (iVar2 != 0) {
                                iVar2 = 0x30000277;
                                goto LAB_0cb283b4;
                              }
                            }
                          }
                          else if (iVar2 != 10000) goto LAB_0cb283b4;
                          iVar2 = FUN_0cb27f78(param_2,0x2ce1bc9d,&iStack_40,&uStack_3c);
                          if (iVar2 == 0) {
                            iVar2 = FUN_0ca4eea8(iStack_40,0x2ce18f4a,uStack_3c);
                            if (iVar2 != 0) goto LAB_0cb28574;
                            iVar2 = FUN_0cb27f78(param_2,0x2ce19adb,&iStack_38,&uStack_34);
                            if (iVar2 == 0) {
                              iVar2 = FUN_0cb28114(param_3 + 0x1000);
                              if (iVar2 == 0) {
                                iVar2 = 0x32400279;
                              }
                              else {
                                iVar2 = FUN_0ca4ed90(iVar2,iStack_38,uStack_34);
                                if (iVar2 == 0) goto LAB_0cb28574;
                                iVar2 = 0x32c00279;
                              }
                            }
                          }
                          else if (iVar2 == 10000) goto LAB_0cb28574;
                        }
                      }
                      else {
                        FUN_0cb25808(0x2ce1bc21,0x2ce1ba56,0x157,0x2ce934e5,aiStack_2c[0],uVar7);
                        iVar2 = 0x2b00025c;
                      }
                    }
                  }
                  else {
                    iVar2 = 0x26000268;
                    piVar11 = (int *)0x0;
                    piVar6 = (int *)0x0;
                    piVar5 = (int *)0x0;
                  }
                }
              }
            }
          }
          else {
            iVar2 = 0x2120025f;
            piVar4 = (int *)0x0;
            piVar3 = (int *)0x0;
            piVar11 = (int *)0x0;
            piVar6 = (int *)0x0;
            piVar5 = (int *)0x0;
          }
        }
        else {
          iVar2 = 0x20000264;
          piVar4 = (int *)0x0;
          piVar3 = (int *)0x0;
          piVar11 = (int *)0x0;
          piVar6 = (int *)0x0;
          piVar5 = (int *)0x0;
        }
      }
      else {
        piVar4 = (int *)0x0;
        piVar3 = (int *)0x0;
        piVar11 = (int *)0x0;
        piVar6 = (int *)0x0;
        piVar5 = (int *)0x0;
      }
    }
  }
LAB_0cb283b4:
  iStack_5c = iVar2;
LAB_0cb28574:
  if (iStack_50 != 0) {
    FUN_0cb29fa8();
  }
  if (iStack_48 != 0) {
    FUN_0cb29fa8();
  }
  if (iStack_40 != 0) {
    FUN_0cb29fa8();
  }
  if (iStack_38 != 0) {
    FUN_0cb29fa8();
  }
  if (piVar3 != (int *)0x0) {
    FUN_0cb29fa8(piVar3);
  }
  FUN_0cb25612(piVar1);
  FUN_0cb25612(piVar5);
  FUN_0cb25612(piVar6);
  if (piVar11 != (int *)0x0) {
    FUN_0cb29fa8(piVar11);
  }
  if (piVar4 != (int *)0x0) {
    FUN_0cb29fa8(piVar4);
  }
  if (piVar14 != (int *)0x0) {
    FUN_0cb29fa8(piVar14);
  }
  return iStack_5c;
}


