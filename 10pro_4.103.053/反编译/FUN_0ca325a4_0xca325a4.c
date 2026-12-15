// FUN_0ca325a4 @ 0xca325a4  (thumb)

void FUN_0ca325a4(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  ushort *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uStack_88;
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
  
  if (((*(code **)(param_1 + 100) != (code *)0x0) &&
      (iVar2 = (**(code **)(param_1 + 100))(), -1 < iVar2 << 0x1f)) ||
     (*(int *)(param_1 + 0xd8c) != 0)) {
    return;
  }
  iStack_7c = 2;
  iStack_74 = 0;
  do {
    iVar2 = FUN_0ca38f90(param_1);
    uVar11 = *(uint *)(param_1 + 0xc);
    iStack_84 = *(int *)(param_1 + 0x154);
    if (iStack_84 < iVar2 + *(int *)(param_1 + 0x1c) + 1) {
      *(undefined4 *)(param_1 + 0xda8) = 5;
      if (*(int *)(param_1 + 0xda0) == 0) {
        uVar3 = (*(int *)(param_1 + 0x100) + 1) - *(int *)(param_1 + 0xfc);
        iStack_80 = 1;
        uVar15 = *(uint *)(param_1 + 0xd94);
        uStack_88 = 0;
LAB_0ca327d4:
        if (uVar3 != 0) {
          uVar16 = 0;
LAB_0ca327ec:
          if (uVar15 != 0) {
            uVar13 = *(uint *)(param_1 + 0xd98);
            goto LAB_0ca32c2a;
          }
          do {
            uVar5 = *(uint *)(param_1 + 0xfc);
            uVar13 = *(int *)(param_1 + 0xd90) + 1;
            *(uint *)(param_1 + 0xd90) = uVar13;
            if ((uVar13 < uVar5) || (*(uint *)(param_1 + 0x100) < uVar13)) {
              *(uint *)(param_1 + 0xd90) = uVar5;
              uVar13 = uVar5;
            }
            if (((int)uVar13 < (int)uVar5) || (*(int *)(param_1 + 0x100) < (int)uVar13)) {
              if (iRam200ee68c << 1 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar13);
              }
              FUN_0ca2d04c(0x2ccfa4f8,0x1e);
              uVar5 = *(uint *)(param_1 + 0xfc);
              uVar15 = *(uint *)(param_1 + 0xd94);
            }
            iVar8 = *(int *)(param_1 + 0x144);
            iVar2 = uVar13 - uVar5;
            iVar17 = iVar8 + iVar2 * 8;
            if (((*(byte *)(iVar17 + 2) & 0xf0) != 0x50) ||
               (uVar5 = ((*(int *)(iVar8 + iVar2 * 8) << 0xc) >> 0x16) -
                        ((int)((uint)*(ushort *)(iVar8 + iVar2 * 8) << 0x16) >> 0x16),
               *(uint *)(param_1 + 0xc) <= uVar5)) goto LAB_0ca3284e;
            if ((uVar15 == 0) || (uVar13 = *(uint *)(param_1 + 0xd98), uVar5 < uVar13))
            goto LAB_0ca32cd8;
            uVar16 = uVar16 + 1;
            if (uVar3 == uVar16) goto LAB_0ca32858;
LAB_0ca32c2a:
          } while (2 < uVar13);
          goto LAB_0ca32c34;
        }
LAB_0ca32858:
        if (uVar15 != 0) {
          uVar13 = *(uint *)(param_1 + 0xd98);
LAB_0ca32c34:
          if (uVar13 <= uVar11) goto LAB_0ca32c3a;
        }
        if (*(int *)(param_1 + 0x3c) != 0) {
          if (param_2 == 0) {
            uVar15 = 0x14;
          }
          else {
            uVar15 = 10;
          }
          if (uVar15 <= *(uint *)(param_1 + 0xd9c)) {
            FUN_0ca38d94(param_1);
            uVar15 = *(uint *)(param_1 + 0xe30);
            if (uVar15 == 0) {
              iVar2 = 1;
              goto LAB_0ca3287e;
            }
            *(uint *)(param_1 + 0xd94) = uVar15;
            *(int *)(param_1 + 0xe6c) = *(int *)(param_1 + 0xe6c) + 1;
            iVar2 = *(int *)(param_1 + 0xfc);
            if (((int)uVar15 < iVar2) || (*(int *)(param_1 + 0x100) < (int)uVar15)) {
              if (iRam200ee68c << 1 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa4bc);
              }
              FUN_0ca2d04c(0x2ccfa4f8,0x1e);
              iVar2 = *(int *)(param_1 + 0xfc);
            }
            *(int *)(param_1 + 0xd98) =
                 ((*(int *)(*(int *)(param_1 + 0x144) + (uVar15 - iVar2) * 8) << 0xc) >> 0x16) -
                 ((int)((uint)*(ushort *)(*(int *)(param_1 + 0x144) + (uVar15 - iVar2) * 8) << 0x16)
                 >> 0x16);
            goto LAB_0ca32c3a;
          }
        }
        iVar2 = *(uint *)(param_1 + 0xd9c) + 1;
LAB_0ca3287e:
        iVar8 = iRam200ee68c;
        *(int *)(param_1 + 0xd9c) = iVar2;
        if (iVar8 << 0x19 < 0) {
          uVar6 = 0x2ccef414;
          if (param_2 != 0) {
            uVar6 = 0x2ccfadcc;
          }
          FUN_0ca4ef40(6,0,0x2ccfae0c,*(undefined4 *)(param_1 + 0xd90),iVar2,uVar11,
                       *(undefined4 *)(param_1 + 0xd94),*(undefined4 *)(param_1 + 0xd98),
                       *(undefined4 *)(param_1 + 0xe30),uVar6);
        }
        *(undefined4 *)(param_1 + 0xda0) = 0;
        *(undefined4 *)(param_1 + 0xda4) = 0;
        *(undefined4 *)(param_1 + 0xd84) = 0;
        return;
      }
      *(int *)(param_1 + 0xe64) = *(int *)(param_1 + 0xe64) + 1;
      iStack_80 = 1;
    }
    else {
      iVar8 = iStack_84 * uVar11;
      iVar2 = *(int *)(param_1 + 0xd78);
      if (param_2 == 0) {
        iVar17 = iVar2;
        if (iVar2 < 0) {
          iVar17 = iVar2 + 3;
        }
        if (iVar8 - (iVar17 >> 2) != 0 && iVar17 >> 2 <= iVar8) {
          return;
        }
      }
      uVar11 = *(uint *)(param_1 + 0xda8);
      if (uVar11 < 0x15) {
        if ((iVar2 / 2 <= iVar8) && (uVar11 != 0)) goto LAB_0ca32980;
      }
      else {
        uVar11 = 0x14;
        *(undefined4 *)(param_1 + 0xda8) = 0x14;
        if (iVar2 / 2 <= iVar8) {
LAB_0ca32980:
          if (param_2 == 0) {
            *(uint *)(param_1 + 0xda8) = uVar11 - 1;
            return;
          }
        }
      }
      *(undefined4 *)(param_1 + 0xda8) = 5;
      if (*(int *)(param_1 + 0xda0) == 0) {
        iVar2 = FUN_0ca38ef4(param_1);
        *(int *)(param_1 + 0xda0) = iVar2;
        *(undefined4 *)(param_1 + 0xda4) = 0;
        *(undefined4 *)(param_1 + 0xd84) = 0;
        if (iVar2 == 0) {
          uVar11 = *(uint *)(param_1 + 0xfc);
          uVar3 = *(uint *)(param_1 + 0x100);
          if (*(int *)(param_1 + 0xd88) == 0) {
            iVar2 = (uVar3 + 1) - uVar11;
            uVar15 = *(uint *)(param_1 + 0xd94);
            uStack_88 = 0;
LAB_0ca32d8a:
            if (param_2 == 0) {
              uVar11 = 4;
            }
            else {
              uVar11 = (*(int *)(param_1 + 0xd9c) + 2) * 2;
              uVar3 = *(uint *)(param_1 + 0xc) >> 1;
              if (uVar11 < 4) {
                uVar11 = 4;
              }
              if (uVar3 < 4) {
                uVar3 = 4;
              }
              if (uVar3 <= uVar11) {
                uVar11 = uVar3;
              }
            }
            if (iVar2 < 0) {
              iVar2 = iVar2 + 0xf;
            }
            uVar3 = (iVar2 >> 4) + 1;
            if (99 < uVar3) {
              uVar3 = 100;
            }
            iStack_80 = 0;
            goto LAB_0ca327d4;
          }
          iVar2 = *(int *)(param_1 + 0x144);
          *(undefined4 *)(param_1 + 0xd94) = 0;
          uStack_88 = 0;
          if (uVar3 < uVar11) {
            *(undefined4 *)(param_1 + 0xd88) = 0;
            uVar15 = 0;
LAB_0ca32d86:
            iVar2 = (uVar3 + 1) - uVar11;
            goto LAB_0ca32d8a;
          }
          bVar1 = false;
          uVar15 = uVar11;
LAB_0ca329f2:
          do {
            if ((int)((uint)*(byte *)(iVar2 + 3) << 0x1d) < 0) {
              if ((*(byte *)(iVar2 + 2) & 0xf0) == 0x50) {
                iVar8 = FUN_0ca38e6c(param_1,iVar2);
                if (iVar8 != 0) {
                  uVar3 = *(uint *)(param_1 + 0x100);
                  if (uVar3 < uVar15 + 1) {
                    if (uVar15 == 0) {
                      uStack_88 = 1;
                      goto LAB_0ca32d74;
                    }
                  }
                  else if (uVar15 == 0) {
                    bVar1 = true;
                    iVar2 = iVar2 + 8;
                    uVar15 = 1;
                    uStack_88 = 1;
                    goto LAB_0ca329f2;
                  }
                  iStack_80 = 0;
                  uStack_88 = 1;
                  goto LAB_0ca32c3a;
                }
                uVar3 = *(uint *)(param_1 + 0x100);
                if (uVar3 < uVar15 + 1) goto LAB_0ca32d74;
              }
              else if (uVar3 < uVar15 + 1) goto LAB_0ca32d74;
              iVar2 = iVar2 + 8;
              uVar15 = uVar15 + 1;
              bVar1 = true;
              goto LAB_0ca329f2;
            }
            uVar15 = uVar15 + 1;
            iVar2 = iVar2 + 8;
          } while (uVar15 <= uVar3);
          if (!bVar1) {
            *(undefined4 *)(param_1 + 0xd88) = 0;
LAB_0ca32d7e:
            uVar11 = *(uint *)(param_1 + 0xfc);
            uVar15 = *(uint *)(param_1 + 0xd94);
            goto LAB_0ca32d86;
          }
LAB_0ca32d74:
          uVar15 = *(uint *)(param_1 + 0xe30);
          if (uVar15 == 0) goto LAB_0ca32d7e;
          iStack_80 = 0;
LAB_0ca32c3a:
          if (iRam200ee68c << 0x19 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfadd0,uVar15,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0xd98),
                         uStack_88);
          }
          *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + 1;
          if (param_2 != 0) {
            *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
          }
          *(undefined4 *)(param_1 + 0xd94) = 0;
          *(undefined4 *)(param_1 + 0xd98) = 0;
          *(undefined4 *)(param_1 + 0xd9c) = 0;
          iVar8 = *(int *)(param_1 + 0xe34);
          *(uint *)(param_1 + 0xda0) = uVar15;
          iVar2 = iVar8;
          if (0 < iVar8) {
            iVar2 = iVar8 + -1;
          }
          if (0 < iVar8) {
            *(int *)(param_1 + 0xe34) = iVar2;
          }
          *(undefined4 *)(param_1 + 0xda4) = 0;
          *(undefined4 *)(param_1 + 0xd84) = 0;
          *(int *)(param_1 + 0xe64) = *(int *)(param_1 + 0xe64) + 1;
          iStack_84 = *(int *)(param_1 + 0x154);
          if (iStack_80 != 0) goto joined_r0x0ca32914;
        }
        else {
          *(int *)(param_1 + 0xe64) = *(int *)(param_1 + 0xe64) + 1;
          iStack_84 = *(int *)(param_1 + 0x154);
        }
      }
      else {
        *(int *)(param_1 + 0xe64) = *(int *)(param_1 + 0xe64) + 1;
      }
      iStack_80 = 0;
      *(int *)(param_1 + 0xe68) = *(int *)(param_1 + 0xe68) + 1;
    }
joined_r0x0ca32914:
    if (iRam200ee68c << 0x19 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfae60,iStack_84,iStack_80);
      iStack_84 = *(int *)(param_1 + 0x154);
    }
    iVar2 = *(int *)(param_1 + 0xda0);
    iStack_84 = *(int *)(param_1 + 0xc) * iStack_84;
    if (0 < *(int *)(param_1 + 0x158)) {
      iStack_84 = iStack_84 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x15c));
    }
    iVar8 = *(int *)(param_1 + 0xfc);
    if ((iVar2 < iVar8) || (*(int *)(param_1 + 0x100) < iVar2)) {
      if (iRam200ee68c << 1 < 0) {
        FUN_0ca4ef40(6,0,0x2ccfa4bc,iVar2);
      }
      FUN_0ca2d04c(0x2ccfa4f8,0x1e);
      iVar8 = *(int *)(param_1 + 0xfc);
    }
    puVar14 = (ushort *)(*(int *)(param_1 + 0x144) + (iVar2 - iVar8) * 8);
    bVar10 = (byte)puVar14[1] & 0xf0;
    bVar7 = bVar10;
    if (iRam200ee68c << 0x17 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfae94,iVar2,
                   (*(int *)(*(int *)(param_1 + 0x144) + (iVar2 - iVar8) * 8) << 0xc) >> 0x16,
                   *(byte *)((int)puVar14 + 3) >> 7,iStack_80);
      bVar7 = (byte)puVar14[1] & 0xf0;
    }
    if (bVar7 == 0x50) {
      *(byte *)(puVar14 + 1) = (byte)puVar14[1] & 0xf | 0x80;
    }
    *(byte *)((int)puVar14 + 3) = *(byte *)((int)puVar14 + 3) & 0x7f;
    *(undefined4 *)(param_1 + 0xd8c) = 1;
    FUN_0ca36ad4(param_1,iVar2);
    if ((bVar10 == 0x70) || (iVar8 = FUN_0ca2e130(param_1,iVar2), iVar8 == 0)) {
      if (iRam200ee68c << 0x17 < 0) {
        FUN_0ca4ef40(6,0,0x2ccfaed8,iVar2);
      }
      FUN_0ca30a34(param_1,iVar2);
    }
    else {
      iVar8 = *(int *)(param_1 + 0xe1c) + 1;
      *(int *)(param_1 + 0xe1c) = iVar8;
      if (*(int *)(param_1 + 0xe18) < iVar8) {
        *(int *)(param_1 + 0xe18) = iVar8;
      }
      iVar8 = *(int *)(param_1 + 0xdec);
      if (iVar8 == 0) {
LAB_0ca32fca:
        iVar8 = param_1 + iVar8 * 8;
        *(undefined4 *)(iVar8 + 0xdec) = 1;
        iVar8 = *(int *)(iVar8 + 0xde8);
      }
      else {
        if (*(int *)(param_1 + 0xdf4) == 0) {
          iVar8 = 1;
          goto LAB_0ca32fca;
        }
        if (*(int *)(param_1 + 0xdfc) == 0) {
          iVar8 = 2;
          goto LAB_0ca32fca;
        }
        if (*(int *)(param_1 + 0xe04) == 0) {
          iVar8 = 3;
          goto LAB_0ca32fca;
        }
        if (*(int *)(param_1 + 0xe0c) == 0) {
          iVar8 = 4;
          goto LAB_0ca32fca;
        }
        if (*(int *)(param_1 + 0xe14) == 0) {
          iVar8 = 5;
          goto LAB_0ca32fca;
        }
        if (iRam200ee68c << 0x15 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa7b4);
        }
        *(int *)(param_1 + 0xe20) = *(int *)(param_1 + 0xe20) + 1;
        iVar8 = FUN_0ca2d01c(*(undefined4 *)(param_1 + 200));
      }
      FUN_0ca376a4(param_1,puVar14,iVar2);
      if (iStack_80 == 0) {
        uVar15 = 5;
        uVar11 = *(uint *)(param_1 + 0xc);
      }
      else {
        uVar15 = *(uint *)(param_1 + 0xc);
        uVar11 = uVar15;
      }
      uVar3 = *(uint *)(param_1 + 0xda4);
      iVar17 = uVar11 * iVar2 + uVar3;
      while (((uVar3 < uVar11 && ((puVar14[1] & 0xf0) == 0x80)) && (0 < (int)uVar15))) {
        iVar4 = FUN_0ca2e058(param_1,iVar2);
        if (iVar4 != 0) {
          func_0x0cbbb510(auStack_70,0,0x48);
          FUN_0ca35f84(param_1,iVar17,iVar8,auStack_70);
          uVar15 = uVar15 - 1;
          iVar4 = param_1 + ((uStack_6c ^ (int)uStack_6c >> 0x1f) - ((int)uStack_6c >> 0x1f) & 0xff)
                            * 0xc;
          for (piVar12 = *(int **)(iVar4 + 0x174); (int *)(iVar4 + 0x174) != piVar12;
              piVar12 = (int *)*piVar12) {
            if (uStack_6c == piVar12[9]) {
              if (-1 < (int)((uint)*(byte *)((int)piVar12 + -0xb) << 0x1e)) {
                if (iRam200ee68c << 0x13 < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfb02c,*(undefined4 *)(param_1 + 0xda4),uStack_6c,iStack_68,
                               uStack_64);
                }
                iVar9 = (int)(piVar12 + -3);
                iVar4 = FUN_0ca37684(param_1);
                if (iVar4 == 0) {
                  if (iStack_68 == 0) {
                    iVar4 = piVar12[7];
LAB_0ca32b5a:
                    if ((iVar17 != iVar4) && (iRam200ee68c << 1 < 0)) {
                      FUN_0ca4ef40(6,0,0x2ccfaf10,iVar17,iVar4,uStack_6c,iStack_68);
                    }
                    goto LAB_0ca32b68;
                  }
                  if ((*(byte *)(piVar12 + -3) & 2) == 0) {
                    iVar4 = FUN_0ca3028c(iVar9);
                    goto LAB_0ca32b5a;
                  }
                  if ((*(byte *)(piVar12 + -3) & 3) == 3) goto LAB_0ca32f8a;
                  *(int *)(param_1 + 0xe60) = *(int *)(param_1 + 0xe60) + 1;
                  iVar4 = iStack_54 + 1;
                }
                else {
LAB_0ca32b68:
                  if ((*(byte *)(piVar12 + -3) & 3) == 3) {
                    if (iStack_68 != 0) {
LAB_0ca32f8a:
                      *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + -1;
                      *puVar14 = *puVar14 & 0xfc00 | *puVar14 + 0x3ff & 0x3ff;
                      iVar4 = piVar12[8];
                      piVar12[8] = iVar4 + -1;
                      if (iVar4 + -1 < 1) {
                        *(uint *)(*(int *)(param_1 + 0xd80) + *(int *)(param_1 + 0xd84) * 4) =
                             uStack_6c;
                        *(int *)(param_1 + 0xd84) = *(int *)(param_1 + 0xd84) + 1;
                      }
                      uVar6 = 0;
                      goto LAB_0ca32bd2;
                    }
                    *(int *)(param_1 + 0xe60) = *(int *)(param_1 + 0xe60) + 1;
                  }
                  else {
                    *(int *)(param_1 + 0xe60) = *(int *)(param_1 + 0xe60) + 1;
                    iVar4 = iStack_54 + 1;
                    if (iStack_68 != 0) goto LAB_0ca32bac;
                  }
                  iStack_54 = iStack_54 + 1;
                  *(undefined4 *)(iVar8 + 0x1f8) = 0;
                  *(undefined4 *)(iVar8 + 0x1fc) = 0;
                  *(undefined4 *)(iVar8 + 0x1e8) = 0;
                  uStack_44 = 0;
                  uStack_40 = 0;
                  if (piVar12[0x1b] == 1) {
                    uVar6 = piVar12[0x20];
                    *(int *)(iVar8 + 0x124) = piVar12[0x1f];
                    *(undefined4 *)(iVar8 + 0x1f0) = uVar6;
                    FUN_0ca2f37c(param_1,iVar8 + 0x124);
                    FUN_0ca2f37c(param_1,iVar8 + 0x1f0);
                    uStack_38 = piVar12[0x1f];
                    uStack_34 = piVar12[0x20];
                  }
                  FUN_0ca37cc0(iVar9,iVar8,auStack_70,1);
                  iVar4 = iStack_54;
                }
LAB_0ca32bac:
                iStack_54 = iVar4;
                iVar4 = FUN_0ca31164(param_1,iVar8,auStack_70,1);
                if (iVar4 < 0) {
                  *(int *)(param_1 + 0xda4) = *(int *)(param_1 + 0xda4) + 1;
                  goto LAB_0ca32e88;
                }
                if (iStack_68 == 0) {
                  piVar12[7] = iVar4;
                  *(char *)((int)piVar12 + -10) = (char)iStack_54;
                }
                else {
                  FUN_0ca30fcc(iVar9,iStack_68,iVar4,0);
                }
                goto LAB_0ca32bd0;
              }
              break;
            }
          }
          if (iRam200ee68c << 0x13 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfb02c,*(undefined4 *)(param_1 + 0xda4),uStack_6c,iStack_68,
                         uStack_64);
          }
          if (iRam200ee68c << 1 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfaf40,iVar17,uStack_6c,iStack_68,uStack_64);
          }
LAB_0ca32bd0:
          uVar6 = 1;
LAB_0ca32bd2:
          if (0 < iVar17) {
            FUN_0ca30e50(param_1,iVar17,uVar6,0x93f);
          }
        }
        uVar11 = *(uint *)(param_1 + 0xc);
        uVar3 = *(int *)(param_1 + 0xda4) + 1;
        iVar17 = iVar17 + 1;
        *(uint *)(param_1 + 0xda4) = uVar3;
      }
LAB_0ca32e88:
      *(int *)(param_1 + 0xe1c) = *(int *)(param_1 + 0xe1c) + -1;
      if (*(int *)(param_1 + 0xde8) == iVar8) {
        iVar8 = 0;
      }
      else if (*(int *)(param_1 + 0xdf0) == iVar8) {
        iVar8 = 1;
      }
      else if (*(int *)(param_1 + 0xdf8) == iVar8) {
        iVar8 = 2;
      }
      else if (iVar8 == *(int *)(param_1 + 0xe00)) {
        iVar8 = 3;
      }
      else if (iVar8 == *(int *)(param_1 + 0xe08)) {
        iVar8 = 4;
      }
      else {
        if (*(int *)(param_1 + 0xe10) != iVar8) {
          if (iVar8 != 0) {
            if (iRam200ee68c << 0x15 < 0) {
              FUN_0ca4ef40(6,0,0x2ccfa7ec);
            }
            FUN_0ca2d02c(iVar8);
            *(int *)(param_1 + 0xe24) = *(int *)(param_1 + 0xe24) + 1;
          }
          goto LAB_0ca326a8;
        }
        iVar8 = 5;
      }
      *(undefined4 *)(param_1 + (iVar8 + 0x1bd) * 8 + 4) = 0;
    }
LAB_0ca326a8:
    FUN_0ca377ac(param_1,puVar14,iVar2);
    if (((byte)puVar14[1] & 0xf0) == 0x80) {
      *(byte *)(puVar14 + 1) = (byte)puVar14[1] & 0xf | 0x50;
      iVar2 = *(int *)(param_1 + 0x154);
    }
    else {
      uVar11 = *(uint *)(param_1 + 0xd84);
      if (uVar11 != 0) {
        uVar15 = 0;
        do {
          uVar3 = *(uint *)(*(int *)(param_1 + 0xd80) + uVar15 * 4);
          iVar2 = param_1 + ((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) & 0xff) * 0xc;
          for (piVar12 = *(int **)(iVar2 + 0x174); piVar12 != (int *)(iVar2 + 0x174);
              piVar12 = (int *)*piVar12) {
            if (uVar3 == piVar12[9]) {
              uVar3 = *(byte *)((int)piVar12 + -0xb) & 2;
              if ((*(byte *)((int)piVar12 + -0xb) & 2) == 0) {
                FUN_0ca2dc30(param_1,piVar12[0x24]);
                *(uint *)(param_1 + 0x140) = uVar3;
                *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + -1;
                iVar2 = iRam200ee68c;
                piVar12[0x24] = uVar3;
                if (iVar2 << 0x19 < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfaf70,piVar12[9]);
                }
                FUN_0ca323ec(piVar12 + -3);
                *(int *)(piVar12[-1] + 0xddc) = *(int *)(piVar12[-1] + 0xddc) + -1;
                uVar11 = *(uint *)(param_1 + 0xd84);
              }
              break;
            }
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar11);
      }
      iVar2 = *(int *)(param_1 + 0x154);
      iVar8 = *(int *)(param_1 + 0xc) * iVar2;
      if (0 < *(int *)(param_1 + 0x158)) {
        iVar8 = iVar8 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x15c));
      }
      if ((iVar8 <= iStack_84) && (iRam200ee68c << 0x19 < 0)) {
        FUN_0ca4ef40(6,0,0x2ccfafa4,iStack_84,iVar8);
        iVar2 = *(int *)(param_1 + 0x154);
      }
      *(undefined4 *)(param_1 + 0xda0) = 0;
      *(undefined4 *)(param_1 + 0xda4) = 0;
      *(undefined4 *)(param_1 + 0xd84) = 0;
    }
    *(undefined4 *)(param_1 + 0xd8c) = 0;
    if (*(int *)(param_1 + 0x1c) <= iVar2) {
      return;
    }
    if (*(int *)(param_1 + 0xda0) == 0) {
      return;
    }
    if (iRam200ee68c << 0x19 < 0) {
      FUN_0ca4ef40(6,0,0x2ccfafe0,iVar2,iStack_74 + 1,*(int *)(param_1 + 0xda0));
      if (*(int *)(param_1 + 0x1c) <= *(int *)(param_1 + 0x154)) {
        return;
      }
      if (*(int *)(param_1 + 0xda0) == 0) {
        return;
      }
    }
    iStack_74 = 1;
    if (iStack_7c == 1) {
      return;
    }
    iStack_7c = 1;
  } while( true );
LAB_0ca32cd8:
  iVar2 = FUN_0ca38e6c(param_1,iVar17);
  if (iVar2 == 0) {
    uVar15 = *(uint *)(param_1 + 0xd94);
  }
  else {
    uVar15 = *(uint *)(param_1 + 0xd90);
    *(uint *)(param_1 + 0xd98) = uVar5;
    *(uint *)(param_1 + 0xd94) = uVar15;
  }
LAB_0ca3284e:
  uVar16 = uVar16 + 1;
  if (uVar16 == uVar3) goto LAB_0ca32858;
  goto LAB_0ca327ec;
}


