// FUN_0c118d38 @ 0xc118d38  (thumb)

void FUN_0c118d38(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_74;
  undefined1 auStack_70 [4];
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (((*(code **)(param_1 + 0x5c) != (code *)0x0) &&
      (iVar2 = (**(code **)(param_1 + 0x5c))(), -1 < iVar2 << 0x1f)) ||
     (*(int *)(param_1 + 0xd80) != 0)) {
    return;
  }
  iStack_7c = 2;
  iStack_74 = 0;
  do {
    iVar2 = FUN_0c11f784(param_1);
    iStack_80 = *(int *)(param_1 + 0x14c);
    uVar16 = *(uint *)(param_1 + 0xc);
    if (iStack_80 < *(int *)(param_1 + 0x1c) + 1 + iVar2) {
      *(undefined4 *)(param_1 + 0xd9c) = 5;
      if (*(int *)(param_1 + 0xd94) == 0) {
        iVar2 = 1;
        uVar3 = (*(int *)(param_1 + 0xf8) + 1) - *(int *)(param_1 + 0xf4);
        uVar14 = *(uint *)(param_1 + 0xd88);
        iStack_84 = 0;
LAB_0c118f62:
        if (uVar3 != 0) {
          uVar10 = 0;
LAB_0c118f78:
          if (uVar14 != 0) {
            uVar12 = *(uint *)(param_1 + 0xd8c);
            goto LAB_0c1193a0;
          }
          do {
            uVar4 = *(uint *)(param_1 + 0xf4);
            uVar12 = *(int *)(param_1 + 0xd84) + 1;
            *(uint *)(param_1 + 0xd84) = uVar12;
            if ((uVar12 < uVar4) || (*(uint *)(param_1 + 0xf8) < uVar12)) {
              *(uint *)(param_1 + 0xd84) = uVar4;
              uVar12 = uVar4;
            }
            if (((int)uVar12 < (int)uVar4) || (*(int *)(param_1 + 0xf8) < (int)uVar12)) {
              if (iRam200c8568 << 1 < 0) {
                FUN_0c130d20(6,0x2cb2766c,uVar12);
              }
              FUN_0c114418(0x2cb276a8,0x1e);
              uVar4 = *(uint *)(param_1 + 0xf4);
              uVar14 = *(uint *)(param_1 + 0xd88);
            }
            iVar7 = *(int *)(param_1 + 0x13c);
            iVar13 = uVar12 - uVar4;
            if (((*(byte *)(iVar7 + iVar13 * 8 + 2) & 0xf0) != 0x50) ||
               (uVar4 = ((*(int *)(iVar7 + iVar13 * 8) << 0xc) >> 0x16) -
                        ((int)((uint)*(ushort *)(iVar7 + iVar13 * 8) << 0x16) >> 0x16),
               *(uint *)(param_1 + 0xc) <= uVar4)) goto LAB_0c118fda;
            if ((uVar14 == 0) || (uVar12 = *(uint *)(param_1 + 0xd8c), uVar4 < uVar12))
            goto LAB_0c11944a;
            uVar10 = uVar10 + 1;
            if (uVar3 == uVar10) goto LAB_0c118fe2;
LAB_0c1193a0:
          } while (2 < uVar12);
          goto LAB_0c1193aa;
        }
LAB_0c118fe2:
        if (uVar14 != 0) {
          uVar12 = *(uint *)(param_1 + 0xd8c);
LAB_0c1193aa:
          if (uVar12 <= uVar16) goto LAB_0c1193b0;
        }
        if (*(int *)(param_1 + 0x34) != 0) {
          if (param_2 == 0) {
            uVar14 = 0x14;
          }
          else {
            uVar14 = 10;
          }
          if (uVar14 <= *(uint *)(param_1 + 0xd90)) {
            FUN_0c11f58c(param_1);
            uVar14 = *(uint *)(param_1 + 0xe24);
            if (uVar14 == 0) {
              iVar2 = 1;
              goto LAB_0c119002;
            }
            *(uint *)(param_1 + 0xd88) = uVar14;
            *(int *)(param_1 + 0xe60) = *(int *)(param_1 + 0xe60) + 1;
            iVar13 = *(int *)(param_1 + 0xf4);
            if (((int)uVar14 < iVar13) || (*(int *)(param_1 + 0xf8) < (int)uVar14)) {
              if (iRam200c8568 << 1 < 0) {
                FUN_0c130d20(6,0x2cb2766c);
              }
              FUN_0c114418(0x2cb276a8,0x1e);
              iVar13 = *(int *)(param_1 + 0xf4);
            }
            *(int *)(param_1 + 0xd8c) =
                 ((*(int *)(*(int *)(param_1 + 0x13c) + (uVar14 - iVar13) * 8) << 0xc) >> 0x16) -
                 ((int)((uint)*(ushort *)(*(int *)(param_1 + 0x13c) + (uVar14 - iVar13) * 8) << 0x16
                       ) >> 0x16);
            goto LAB_0c1193b0;
          }
        }
        iVar2 = *(uint *)(param_1 + 0xd90) + 1;
LAB_0c119002:
        iVar13 = iRam200c8568;
        *(int *)(param_1 + 0xd90) = iVar2;
        if (iVar13 << 0x19 < 0) {
          uVar5 = 0x2cb31d9c;
          if (param_2 != 0) {
            uVar5 = 0x2cb27f7c;
          }
          FUN_0c130d20(6,0x2cb27fbc,*(undefined4 *)(param_1 + 0xd84),iVar2,uVar16,
                       *(undefined4 *)(param_1 + 0xd88),*(undefined4 *)(param_1 + 0xd8c),
                       *(undefined4 *)(param_1 + 0xe24),uVar5);
        }
        *(undefined4 *)(param_1 + 0xd94) = 0;
        *(undefined4 *)(param_1 + 0xd98) = 0;
        *(undefined4 *)(param_1 + 0xd78) = 0;
        return;
      }
      iVar2 = 1;
      *(int *)(param_1 + 0xe58) = *(int *)(param_1 + 0xe58) + 1;
    }
    else {
      iVar13 = uVar16 * iStack_80;
      iVar2 = *(int *)(param_1 + 0xd70);
      if (param_2 == 0) {
        iVar7 = iVar2;
        if (iVar2 < 0) {
          iVar7 = iVar2 + 3;
        }
        if (iVar13 - (iVar7 >> 2) != 0 && iVar7 >> 2 <= iVar13) {
          return;
        }
      }
      uVar16 = *(uint *)(param_1 + 0xd9c);
      if (uVar16 < 0x15) {
        if ((iVar2 / 2 <= iVar13) && (uVar16 != 0)) goto LAB_0c1190ec;
      }
      else {
        uVar16 = 0x14;
        *(undefined4 *)(param_1 + 0xd9c) = 0x14;
        if (iVar2 / 2 <= iVar13) {
LAB_0c1190ec:
          if (param_2 == 0) {
            *(uint *)(param_1 + 0xd9c) = uVar16 - 1;
            return;
          }
        }
      }
      *(undefined4 *)(param_1 + 0xd9c) = 5;
      if (*(int *)(param_1 + 0xd94) == 0) {
        iVar2 = FUN_0c11f6ec(param_1);
        *(int *)(param_1 + 0xd94) = iVar2;
        *(undefined4 *)(param_1 + 0xd98) = 0;
        *(undefined4 *)(param_1 + 0xd78) = 0;
        if (iVar2 == 0) {
          uVar16 = *(uint *)(param_1 + 0xf4);
          uVar3 = *(uint *)(param_1 + 0xf8);
          if (*(int *)(param_1 + 0xd7c) == 0) {
            iVar2 = (uVar3 + 1) - uVar16;
            uVar14 = *(uint *)(param_1 + 0xd88);
            iStack_84 = 0;
LAB_0c1194ec:
            if (param_2 == 0) {
              uVar16 = 4;
            }
            else {
              uVar16 = (*(int *)(param_1 + 0xd90) + 2) * 2;
              uVar3 = *(uint *)(param_1 + 0xc) >> 1;
              if (uVar16 < 4) {
                uVar16 = 4;
              }
              if (uVar3 < 4) {
                uVar3 = 4;
              }
              if (uVar3 <= uVar16) {
                uVar16 = uVar3;
              }
            }
            if (iVar2 < 0) {
              iVar2 = iVar2 + 0xf;
            }
            uVar3 = (iVar2 >> 4) + 1;
            if (99 < uVar3) {
              uVar3 = 100;
            }
            iVar2 = 0;
            goto LAB_0c118f62;
          }
          iVar2 = *(int *)(param_1 + 0x13c);
          *(undefined4 *)(param_1 + 0xd88) = 0;
          iStack_84 = 0;
          if (uVar3 < uVar16) {
            *(undefined4 *)(param_1 + 0xd7c) = 0;
            uVar14 = 0;
LAB_0c1194e8:
            iVar2 = (uVar3 + 1) - uVar16;
            goto LAB_0c1194ec;
          }
          bVar1 = false;
          uVar14 = uVar16;
LAB_0c119184:
          do {
            if ((int)((uint)*(byte *)(iVar2 + 3) << 0x1d) < 0) {
              if ((*(byte *)(iVar2 + 2) & 0xf0) == 0x50) {
                iVar13 = FUN_0c11f664(param_1,iVar2);
                if (iVar13 != 0) {
                  uVar3 = *(uint *)(param_1 + 0xf8);
                  if (uVar3 < uVar14 + 1) {
                    if (uVar14 == 0) {
                      iStack_84 = 1;
                      goto LAB_0c1194d6;
                    }
                  }
                  else if (uVar14 == 0) {
                    bVar1 = true;
                    iVar2 = iVar2 + 8;
                    uVar14 = 1;
                    iStack_84 = 1;
                    goto LAB_0c119184;
                  }
                  iVar2 = 0;
                  iStack_84 = 1;
                  goto LAB_0c1193b0;
                }
                uVar3 = *(uint *)(param_1 + 0xf8);
                if (uVar3 < uVar14 + 1) goto LAB_0c1194d6;
              }
              else if (uVar3 < uVar14 + 1) goto LAB_0c1194d6;
              iVar2 = iVar2 + 8;
              uVar14 = uVar14 + 1;
              bVar1 = true;
              goto LAB_0c119184;
            }
            uVar14 = uVar14 + 1;
            iVar2 = iVar2 + 8;
          } while (uVar14 <= uVar3);
          if (!bVar1) {
            *(undefined4 *)(param_1 + 0xd7c) = 0;
LAB_0c1194e0:
            uVar16 = *(uint *)(param_1 + 0xf4);
            uVar14 = *(uint *)(param_1 + 0xd88);
            goto LAB_0c1194e8;
          }
LAB_0c1194d6:
          uVar14 = *(uint *)(param_1 + 0xe24);
          if (uVar14 == 0) goto LAB_0c1194e0;
          iVar2 = 0;
LAB_0c1193b0:
          if (iRam200c8568 << 0x19 < 0) {
            FUN_0c130d20(6,0x2cb27f80,uVar14,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0xd8c),
                         iStack_84);
          }
          *(int *)(param_1 + 0xe64) = *(int *)(param_1 + 0xe64) + 1;
          if (param_2 != 0) {
            *(int *)(param_1 + 0xe68) = *(int *)(param_1 + 0xe68) + 1;
          }
          *(undefined4 *)(param_1 + 0xd88) = 0;
          *(undefined4 *)(param_1 + 0xd8c) = 0;
          *(undefined4 *)(param_1 + 0xd90) = 0;
          iVar7 = *(int *)(param_1 + 0xe28);
          *(uint *)(param_1 + 0xd94) = uVar14;
          iVar13 = iVar7;
          if (0 < iVar7) {
            iVar13 = iVar7 + -1;
          }
          if (0 < iVar7) {
            *(int *)(param_1 + 0xe28) = iVar13;
          }
          iStack_80 = *(int *)(param_1 + 0x14c);
          *(int *)(param_1 + 0xe58) = *(int *)(param_1 + 0xe58) + 1;
          *(undefined4 *)(param_1 + 0xd98) = 0;
          *(undefined4 *)(param_1 + 0xd78) = 0;
          if (iVar2 != 0) goto joined_r0x0c118da4;
          goto LAB_0c119076;
        }
        *(int *)(param_1 + 0xe58) = *(int *)(param_1 + 0xe58) + 1;
        iStack_80 = *(int *)(param_1 + 0x14c);
        *(int *)(param_1 + 0xe5c) = *(int *)(param_1 + 0xe5c) + 1;
      }
      else {
        *(int *)(param_1 + 0xe58) = *(int *)(param_1 + 0xe58) + 1;
LAB_0c119076:
        *(int *)(param_1 + 0xe5c) = *(int *)(param_1 + 0xe5c) + 1;
      }
      iVar2 = 0;
    }
joined_r0x0c118da4:
    if (iRam200c8568 << 0x19 < 0) {
      FUN_0c130d20(6,0x2cb28010,iStack_80,iVar2);
      iStack_80 = *(int *)(param_1 + 0x14c);
    }
    iVar13 = *(int *)(param_1 + 0xd94);
    iStack_80 = *(int *)(param_1 + 0xc) * iStack_80;
    if (0 < *(int *)(param_1 + 0x150)) {
      iStack_80 = iStack_80 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x154));
    }
    iVar7 = *(int *)(param_1 + 0xf4);
    if ((iVar13 < iVar7) || (*(int *)(param_1 + 0xf8) < iVar13)) {
      if (iRam200c8568 << 1 < 0) {
        FUN_0c130d20(6,0x2cb2766c,iVar13);
      }
      FUN_0c114418(0x2cb276a8,0x1e);
      iVar7 = *(int *)(param_1 + 0xf4);
    }
    puVar11 = (ushort *)(*(int *)(param_1 + 0x13c) + (iVar13 - iVar7) * 8);
    bVar15 = (byte)puVar11[1] & 0xf0;
    bVar6 = bVar15;
    if (iRam200c8568 << 0x17 < 0) {
      FUN_0c130d20(6,0x2cb28044,iVar13,
                   (*(int *)(*(int *)(param_1 + 0x13c) + (iVar13 - iVar7) * 8) << 0xc) >> 0x16,
                   *(byte *)((int)puVar11 + 3) >> 7,iVar2);
      bVar6 = (byte)puVar11[1] & 0xf0;
    }
    if (bVar6 == 0x50) {
      *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf | 0x80;
    }
    *(byte *)((int)puVar11 + 3) = *(byte *)((int)puVar11 + 3) & 0x7f;
    *(undefined4 *)(param_1 + 0xd80) = 1;
    FUN_0c11d3b0(param_1,iVar13);
    if ((bVar15 == 0x70) || (iVar7 = Fth(param_1,iVar13), iVar7 == 0)) {
      if (iRam200c8568 << 0x17 < 0) {
        FUN_0c130d20(6,0x2cb28088,iVar13);
      }
      FUN_0c1171f8(param_1,iVar13);
    }
    else {
      iVar7 = *(int *)(param_1 + 0xe10) + 1;
      *(int *)(param_1 + 0xe10) = iVar7;
      if (*(int *)(param_1 + 0xe0c) < iVar7) {
        *(int *)(param_1 + 0xe0c) = iVar7;
      }
      iVar7 = *(int *)(param_1 + 0xde0);
      if (iVar7 == 0) {
LAB_0c119716:
        iVar7 = param_1 + iVar7 * 8;
        *(undefined4 *)(iVar7 + 0xde0) = 1;
        iStack_84 = *(int *)(iVar7 + 0xddc);
      }
      else {
        if (*(int *)(param_1 + 0xde8) == 0) {
          iVar7 = 1;
          goto LAB_0c119716;
        }
        if (*(int *)(param_1 + 0xdf0) == 0) {
          iVar7 = 2;
          goto LAB_0c119716;
        }
        if (*(int *)(param_1 + 0xdf8) == 0) {
          iVar7 = 3;
          goto LAB_0c119716;
        }
        if (*(int *)(param_1 + 0xe00) == 0) {
          iVar7 = 4;
          goto LAB_0c119716;
        }
        if (*(int *)(param_1 + 0xe08) == 0) {
          iVar7 = 5;
          goto LAB_0c119716;
        }
        if (iRam200c8568 << 0x15 < 0) {
          FUN_0c130d20(6,0x2cb27964);
        }
        *(int *)(param_1 + 0xe14) = *(int *)(param_1 + 0xe14) + 1;
        iStack_84 = get_softbus_features(*(undefined4 *)(param_1 + 0xc0));
      }
      FUN_0c11df98(param_1,puVar11,iVar13);
      if (iVar2 == 0) {
        uVar14 = *(uint *)(param_1 + 0xc);
        uVar16 = 5;
      }
      else {
        uVar14 = *(uint *)(param_1 + 0xc);
        uVar16 = uVar14;
      }
      uVar3 = *(uint *)(param_1 + 0xd98);
      iVar2 = uVar14 * iVar13 + uVar3;
      while (((uVar3 < uVar14 && ((puVar11[1] & 0xf0) == 0x80)) && (0 < (int)uVar16))) {
        iVar7 = FUN_0c114924(param_1,iVar13);
        if (iVar7 != 0) {
          func_0x0c4c8980(auStack_70,0,0x48);
          FUN_0c11c8d0(param_1,iVar2,iStack_84,auStack_70);
          uVar16 = uVar16 - 1;
          iVar7 = param_1 + ((uStack_6c ^ (int)uStack_6c >> 0x1f) - ((int)uStack_6c >> 0x1f) & 0xff)
                            * 0xc;
          for (piVar9 = *(int **)(iVar7 + 0x16c); (int *)(iVar7 + 0x16c) != piVar9;
              piVar9 = (int *)*piVar9) {
            if (uStack_6c == piVar9[9]) {
              if (-1 < (int)((uint)*(byte *)((int)piVar9 + -0xb) << 0x1e)) {
                if (iRam200c8568 << 0x13 < 0) {
                  FUN_0c130d20(6,0x2cb281dc,*(undefined4 *)(param_1 + 0xd98),uStack_6c,iStack_68,
                               uStack_64);
                }
                iVar8 = (int)(piVar9 + -3);
                iVar7 = FUN_0c11df78(param_1);
                if (iVar7 == 0) {
                  if (iStack_68 == 0) {
                    iVar7 = piVar9[7];
LAB_0c1192e2:
                    if ((iVar2 != iVar7) && (iRam200c8568 << 1 < 0)) {
                      FUN_0c130d20(6,0x2cb280c0,iVar2,iVar7,uStack_6c,iStack_68);
                    }
                    goto LAB_0c1192f0;
                  }
                  if ((*(byte *)(piVar9 + -3) & 2) == 0) {
                    iVar7 = FUN_0c116a74(iVar8);
                    goto LAB_0c1192e2;
                  }
                  if ((*(byte *)(piVar9 + -3) & 3) == 3) goto LAB_0c1196d6;
                  *(int *)(param_1 + 0xe54) = *(int *)(param_1 + 0xe54) + 1;
                  iVar7 = iStack_54 + 1;
                }
                else {
LAB_0c1192f0:
                  if ((*(byte *)(piVar9 + -3) & 3) == 3) {
                    if (iStack_68 != 0) {
LAB_0c1196d6:
                      *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + -1;
                      *puVar11 = *puVar11 & 0xfc00 | *puVar11 + 0x3ff & 0x3ff;
                      iVar7 = piVar9[8];
                      piVar9[8] = iVar7 + -1;
                      if (iVar7 + -1 < 1) {
                        *(uint *)(*(int *)(param_1 + 0xd74) + *(int *)(param_1 + 0xd78) * 4) =
                             uStack_6c;
                        *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + 1;
                      }
                      uVar5 = 0;
                      goto LAB_0c11935c;
                    }
                    *(int *)(param_1 + 0xe54) = *(int *)(param_1 + 0xe54) + 1;
                  }
                  else {
                    *(int *)(param_1 + 0xe54) = *(int *)(param_1 + 0xe54) + 1;
                    iVar7 = iStack_54 + 1;
                    if (iStack_68 != 0) goto LAB_0c119336;
                  }
                  iStack_54 = iStack_54 + 1;
                  uStack_44 = 0;
                  uStack_40 = 0;
                  *(undefined4 *)(iStack_84 + 0x1f8) = 0;
                  *(undefined4 *)(iStack_84 + 0x1fc) = 0;
                  *(undefined4 *)(iStack_84 + 0x1e8) = 0;
                  if (piVar9[0x1b] == 1) {
                    uVar5 = piVar9[0x20];
                    *(int *)(iStack_84 + 0x124) = piVar9[0x1f];
                    *(undefined4 *)(iStack_84 + 0x1f0) = uVar5;
                    FUN_0c115bc0(param_1,iStack_84 + 0x124);
                    FUN_0c115bc0(param_1,iStack_84 + 0x1f0);
                    uStack_38 = piVar9[0x1f];
                    uStack_34 = piVar9[0x20];
                  }
                  FUN_0c11e540(iVar8,iStack_84,auStack_70,1);
                  iVar7 = iStack_54;
                }
LAB_0c119336:
                iStack_54 = iVar7;
                iVar7 = FUN_0c117904(param_1,iStack_84,auStack_70,1);
                if (iVar7 < 0) {
                  *(int *)(param_1 + 0xd98) = *(int *)(param_1 + 0xd98) + 1;
                  goto LAB_0c1195e4;
                }
                if (iStack_68 == 0) {
                  piVar9[7] = iVar7;
                  *(char *)((int)piVar9 + -10) = (char)iStack_54;
                }
                else {
                  FUN_0c117774(iVar8,iStack_68,iVar7,0);
                }
                goto LAB_0c11935a;
              }
              break;
            }
          }
          if (iRam200c8568 << 0x13 < 0) {
            FUN_0c130d20(6,0x2cb281dc,*(undefined4 *)(param_1 + 0xd98),uStack_6c,iStack_68,uStack_64
                        );
          }
          if (iRam200c8568 << 1 < 0) {
            FUN_0c130d20(6,0x2cb280f0,iVar2,uStack_6c,iStack_68,uStack_64);
          }
LAB_0c11935a:
          uVar5 = 1;
LAB_0c11935c:
          if (0 < iVar2) {
            FUN_0c117600(param_1,iVar2,uVar5,0x933);
          }
        }
        uVar14 = *(uint *)(param_1 + 0xc);
        uVar3 = *(int *)(param_1 + 0xd98) + 1;
        iVar2 = iVar2 + 1;
        *(uint *)(param_1 + 0xd98) = uVar3;
      }
LAB_0c1195e4:
      *(int *)(param_1 + 0xe10) = *(int *)(param_1 + 0xe10) + -1;
      if (*(int *)(param_1 + 0xddc) == iStack_84) {
        iVar2 = 0;
      }
      else if (*(int *)(param_1 + 0xde4) == iStack_84) {
        iVar2 = 1;
      }
      else if (*(int *)(param_1 + 0xdec) == iStack_84) {
        iVar2 = 2;
      }
      else if (iStack_84 == *(int *)(param_1 + 0xdf4)) {
        iVar2 = 3;
      }
      else if (iStack_84 == *(int *)(param_1 + 0xdfc)) {
        iVar2 = 4;
      }
      else {
        if (*(int *)(param_1 + 0xe04) != iStack_84) {
          if (iStack_84 != 0) {
            if (iRam200c8568 << 0x15 < 0) {
              FUN_0c130d20(6,0x2cb2799c);
            }
            mock_device_basic_info(iStack_84);
            *(int *)(param_1 + 0xe18) = *(int *)(param_1 + 0xe18) + 1;
          }
          goto LAB_0c118e40;
        }
        iVar2 = 5;
      }
      *(undefined4 *)(param_1 + (iVar2 + 0x1bb) * 8 + 8) = 0;
    }
LAB_0c118e40:
    FUN_0c11e090(param_1,puVar11,iVar13);
    if (((byte)puVar11[1] & 0xf0) == 0x80) {
      *(byte *)(puVar11 + 1) = (byte)puVar11[1] & 0xf | 0x50;
      iVar2 = *(int *)(param_1 + 0x14c);
    }
    else {
      uVar16 = *(uint *)(param_1 + 0xd78);
      if (uVar16 != 0) {
        uVar14 = 0;
        do {
          uVar3 = *(uint *)(*(int *)(param_1 + 0xd74) + uVar14 * 4);
          iVar2 = param_1 + ((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) & 0xff) * 0xc;
          for (piVar9 = *(int **)(iVar2 + 0x16c); piVar9 != (int *)(iVar2 + 0x16c);
              piVar9 = (int *)*piVar9) {
            if (uVar3 == piVar9[9]) {
              uVar3 = *(byte *)((int)piVar9 + -0xb) & 2;
              if ((*(byte *)((int)piVar9 + -0xb) & 2) == 0) {
                FUN_0c114520(param_1,piVar9[0x24]);
                *(uint *)(param_1 + 0x138) = uVar3;
                *(int *)(param_1 + 0x164) = *(int *)(param_1 + 0x164) + -1;
                iVar2 = iRam200c8568;
                piVar9[0x24] = uVar3;
                if (iVar2 << 0x19 < 0) {
                  FUN_0c130d20(6,0x2cb28120,piVar9[9]);
                }
                FUN_0c118b88(piVar9 + -3);
                *(int *)(piVar9[-1] + 0xdd0) = *(int *)(piVar9[-1] + 0xdd0) + -1;
                uVar16 = *(uint *)(param_1 + 0xd78);
              }
              break;
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar16);
      }
      iVar2 = *(int *)(param_1 + 0x14c);
      iVar13 = *(int *)(param_1 + 0xc) * iVar2;
      if (0 < *(int *)(param_1 + 0x150)) {
        iVar13 = iVar13 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x154));
      }
      if ((iVar13 <= iStack_80) && (iRam200c8568 << 0x19 < 0)) {
        FUN_0c130d20(6,0x2cb28154,iStack_80);
        iVar2 = *(int *)(param_1 + 0x14c);
      }
      *(undefined4 *)(param_1 + 0xd94) = 0;
      *(undefined4 *)(param_1 + 0xd98) = 0;
      *(undefined4 *)(param_1 + 0xd78) = 0;
    }
    *(undefined4 *)(param_1 + 0xd80) = 0;
    if (*(int *)(param_1 + 0x1c) <= iVar2) {
      return;
    }
    if (*(int *)(param_1 + 0xd94) == 0) {
      return;
    }
    if (iRam200c8568 << 0x19 < 0) {
      FUN_0c130d20(6,0x2cb28190,iVar2,iStack_74 + 1,*(int *)(param_1 + 0xd94));
      if (*(int *)(param_1 + 0x1c) <= *(int *)(param_1 + 0x14c)) {
        return;
      }
      if (*(int *)(param_1 + 0xd94) == 0) {
        return;
      }
    }
    iStack_74 = 1;
    if (iStack_7c == 1) {
      return;
    }
    iStack_7c = 1;
  } while( true );
LAB_0c11944a:
  iVar13 = FUN_0c11f664(param_1);
  if (iVar13 == 0) {
    uVar14 = *(uint *)(param_1 + 0xd88);
  }
  else {
    uVar14 = *(uint *)(param_1 + 0xd84);
    *(uint *)(param_1 + 0xd8c) = uVar4;
    *(uint *)(param_1 + 0xd88) = uVar14;
  }
LAB_0c118fda:
  uVar10 = uVar10 + 1;
  if (uVar10 == uVar3) goto LAB_0c118fe2;
  goto LAB_0c118f78;
}


