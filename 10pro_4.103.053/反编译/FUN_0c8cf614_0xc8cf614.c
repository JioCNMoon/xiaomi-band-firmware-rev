// FUN_0c8cf614 @ 0xc8cf614  (thumb)

uint * FUN_0c8cf614(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  undefined2 *puVar17;
  uint *puVar18;
  uint *puVar19;
  undefined2 *puVar20;
  byte bVar21;
  bool bVar22;
  uint *puVar23;
  char cStack_51;
  uint uStack_50;
  int *piStack_4c;
  undefined2 *puStack_48;
  uint auStack_44 [2];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccafb4,0x2cc66bd0,0x2cdff200);
    return (uint *)0x0;
  }
  if ((param_3 & 0xf000000) != 0x9000000) {
    FUN_0ca4ef40(3,0,0x2cccafd4,0x2cc66bd0,0x2cdff200,param_3);
    return (uint *)0x0;
  }
  puVar23 = &uStack_50;
  piStack_4c = (int *)0x0;
  uVar5 = FUN_0c8cd3a4();
  piVar1 = piStack_4c;
  if (((int)uVar5 < 1) || (piStack_4c == (int *)0x0)) goto LAB_0c8cf75e;
  if (uVar5 < 0x2c) {
    piVar6 = (int *)FUN_0ca58054(0x2c);
    func_0x0c595e30(piVar6,piVar1,uVar5);
    FUN_0c8ccdac(piVar1);
    piStack_4c = piVar6;
    if ((char)piVar6[10] == '\0') {
      uVar16 = 0;
      iVar13 = 0x2c;
LAB_0c8cf686:
      piVar6 = piStack_4c;
      uVar15 = (uint)*(ushort *)((int)piStack_4c + 0x2a);
      if ((int)(uVar15 << 0x1d) < 0) {
        iVar13 = iVar13 + 4;
      }
      if ((int)(uVar15 << 0x1c) < 0) {
        iVar13 = iVar13 + 4;
      }
      if ((int)(uVar15 << 0x13) < 0) {
        iVar13 = iVar13 + 4;
      }
      if ((int)(uVar15 << 0x12) < 0) {
        iVar13 = iVar13 + 4;
      }
      if ((int)(uVar15 << 0x11) < 0) {
        iVar13 = iVar13 + 4;
      }
      if ((short)*(ushort *)((int)piStack_4c + 0x2a) < 0) {
        piVar1 = (int *)((int)piStack_4c + iVar13);
        if (*piVar1 << 0x1f < 0) {
          iVar13 = iVar13 + 8;
        }
        else {
          iVar13 = iVar13 + 4;
        }
        if (*piVar1 << 0x1e < 0) {
          iVar13 = iVar13 + 4;
        }
      }
      if (iVar13 <= (int)uVar5) {
        puVar7 = (undefined2 *)FUN_0c8fd198(uVar16 << 4);
        if (puVar7 == (undefined2 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cccb7bc,0x2cc66bd0,0x2cdff200);
          FUN_0ca57f88(piVar6);
          return (uint *)0x0;
        }
        func_0x0c596e18(puVar7,0,uVar16 << 4);
        puVar19 = (uint *)(piVar6 + 0xb);
        if ((char)piVar6[10] != '\0') {
          iVar13 = 0;
          puVar20 = puVar7;
          do {
            uVar5 = puVar19[2];
            if (10 < uVar5) {
              FUN_0ca4ef40(3,0,0x2cccb7e4,0x2cc66bd0,0x2cdff200,uVar5);
              goto LAB_0c8cfa4c;
            }
            *(uint *)(puVar20 + 2) = puVar19[1];
            *(uint *)(puVar20 + 4) = puVar19[2];
            *puVar20 = (short)*puVar19;
            uVar2 = *(undefined2 *)((int)puVar19 + 2);
            *(undefined4 *)(puVar20 + 6) = 0;
            puVar20[1] = uVar2;
            uVar16 = puVar19[2];
            if (uVar16 != 0) {
              iVar8 = FUN_0c8fd198(uVar5 << 2);
              *(int *)(puVar20 + 6) = iVar8;
              if (iVar8 == 0) {
                FUN_0ca4ef40(3,0,0x2cccb810,0x2cc66bd0,0x2cdff200);
                goto LAB_0c8cfa4c;
              }
              func_0x0c595e30(iVar8,puVar19 + 3,uVar5 << 2);
              uVar16 = puVar19[2];
            }
            iVar13 = iVar13 + 1;
            puVar19 = puVar19 + uVar16 + 3;
            puVar20 = puVar20 + 8;
          } while (iVar13 < (int)(uint)*(byte *)(piVar6 + 10));
        }
        puVar9 = (uint *)FUN_0c8fd198(100);
        if (puVar9 == (uint *)0x0) {
          FUN_0ca4ef40(3,0,0x2cccb848,0x2cc66bd0,0x2cdff200);
LAB_0c8cfa4c:
          uVar5 = (uint)*(byte *)(piVar6 + 10);
          if (uVar5 == 0) {
            FUN_0ca57f88(piVar6);
            FUN_0ca57f88(puVar7);
            return (uint *)0x0;
          }
          iVar13 = 0;
          puVar9 = (uint *)0x0;
        }
        else {
          uVar10 = func_0x0c596e18(puVar9 + 2,0,0x5c);
          *puVar9 = param_3;
          puVar9[1] = uStack_50;
          if (*piVar6 == -1) {
            *(byte *)((int)puVar9 + 0x45) = *(byte *)((int)puVar9 + 0x45) | 0x80;
            uVar5 = FUN_0c8cd434(param_1,param_2,piVar6[1]);
            puVar9[2] = uVar5;
          }
          else {
            FUN_0ca46938(uVar10,0x20,0x2cbe8de4,piVar6);
          }
          puStack_48 = (undefined2 *)0x0;
          puVar9[10] = piVar6[8];
          puVar9[0xd] = piVar6[9];
          if ((char)piVar6[10] != '\0') {
            iVar13 = 0;
            puVar20 = puVar7;
            do {
              iVar8 = FUN_0c8cd7e0(*(undefined4 *)(puVar20 + 2),&cStack_51);
              if (-1 < iVar8) {
                if (cStack_51 == '\x05') {
                  puVar23 = auStack_44;
                  iVar13 = FUN_0c8cd3a4(param_1,param_2);
                  puVar20 = puStack_48;
                  if (iVar13 < 0) {
LAB_0c8cfb84:
                    iVar13 = 0;
                    uVar4 = 0;
                  }
                  else {
                    if ((*(byte *)((int)puStack_48 + 3) >> 4 == 0) &&
                       ((*(byte *)((int)puStack_48 + 0x2d) & 0xf) != 0)) {
                      if ((int)((uint)*(byte *)((int)puStack_48 + 0xf) << 0x1d) < 0) {
                        puVar17 = puStack_48 + 0x1a;
                      }
                      else {
                        puVar17 = (undefined2 *)
                                  ((int)puStack_48 + *(byte *)(puStack_48 + 0x16) + 0x30);
                      }
                      uVar2 = *puVar17;
                    }
                    else {
                      uVar2 = *puStack_48;
                    }
                    FUN_0c8c1ba4(uVar2);
                    FUN_0ca57f88(puVar20);
                    uVar4 = FUN_0c8c1b1c(uVar2);
                    iVar13 = 0;
                  }
                }
                else {
                  if (cStack_51 != '\a') goto LAB_0c8cfad0;
                  iVar8 = FUN_0c8cf61c(param_1,param_2);
                  if (iVar8 == 0) goto LAB_0c8cfb84;
                  if (*(int *)(iVar8 + 0x48) == 0) {
LAB_0c8cf878:
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = func_0x0c597140(*(int *)(iVar8 + 0x48),0x2cc1de14);
                    if (iVar13 == 0) {
                      *(undefined1 *)(iVar8 + 0x2c) = 0x10;
                    }
                    if (((*(ushort *)(iVar8 + 0x44) & 0x7f82) == 0) || (*(int *)(iVar8 + 0x48) == 0)
                       ) goto LAB_0c8cf878;
                    iVar11 = func_0x0c5975d8();
                    iVar13 = FUN_0c8fd198(iVar11 + 1);
                    if (iVar13 != 0) {
                      FUN_0ca4ecfc(iVar13,*(undefined4 *)(iVar8 + 0x48),iVar11 + 1);
                    }
                  }
                  uVar4 = *(undefined1 *)(iVar8 + 0x2c);
                  FUN_0c8cbbb0(7,iVar8);
                }
                goto LAB_0c8cf888;
              }
              puVar23 = (uint *)0x2cdff1e4;
              FUN_0ca4ef40(3,0,0x2ccc9ca8,0x2cc66bd0,0x2cdff1e4);
LAB_0c8cfad0:
              iVar13 = iVar13 + 1;
              puVar20 = puVar20 + 8;
            } while (iVar13 < (int)(uint)*(byte *)(piVar6 + 10));
          }
          iVar13 = 0;
          uVar4 = FUN_0c8c1b54(((uint)*(ushort *)((int)piVar6 + 0x2a) << 0x14) >> 0x18);
LAB_0c8cf888:
          *(undefined1 *)(puVar9 + 0xb) = uVar4;
          *(byte *)(puVar9 + 0x11) =
               (byte)puVar9[0x11] & 0xfe | (byte)*(undefined2 *)((int)piVar6 + 0x2a) & 1;
          bVar21 = (byte)puVar9[0x11];
          bVar3 = (byte)((*(ushort *)((int)piVar6 + 0x2a) >> 1 & 1) << 1);
          *(byte *)(puVar9 + 0x11) = bVar21 & 0xfd | bVar3;
          bVar12 = (byte)((*(ushort *)((int)piVar6 + 0x2a) >> 2 & 1) << 2);
          *(byte *)(puVar9 + 0x11) = bVar21 & 0xf9 | bVar3 | bVar12;
          *(byte *)(puVar9 + 0x11) =
               bVar21 & 0xf1 | bVar3 | bVar12 |
               (byte)((*(ushort *)((int)piVar6 + 0x2a) >> 3 & 1) << 3);
          *(ushort *)(puVar9 + 0x11) =
               (ushort)puVar9[0x11] & 0x807f |
               (ushort)((*(ushort *)((int)piVar6 + 0x2a) >> 4 & 0xff) << 7);
          bVar21 = (byte)puVar9[0x11];
          bVar3 = (byte)((*(ushort *)((int)piVar6 + 0x2a) >> 0xc & 1) << 4);
          *(byte *)(puVar9 + 0x11) = bVar21 & 0xef | bVar3;
          bVar12 = (byte)((*(ushort *)((int)piVar6 + 0x2a) >> 0xd & 1) << 5);
          *(byte *)(puVar9 + 0x11) = bVar21 & 0xcf | bVar3 | bVar12;
          bVar21 = bVar21 & 0x8f | bVar3 | bVar12 |
                   (byte)((*(ushort *)((int)piVar6 + 0x2a) >> 0xe & 1) << 6);
          *(byte *)(puVar9 + 0x11) = bVar21;
          *(ushort *)(puVar9 + 0x14) = (ushort)*(byte *)(piVar6 + 10);
          puVar9[0x18] = (uint)puVar7;
          uVar16 = (uint)bVar21;
          uVar5 = uVar16 << 0x1d;
          bVar22 = (int)uVar5 < 0;
          puVar18 = puVar19;
          if (bVar22) {
            puVar18 = puVar19 + 1;
            uVar5 = *puVar19;
          }
          if (bVar22) {
            puVar9[0xe] = uVar5;
          }
          bVar22 = (int)(uVar16 << 0x1c) < 0;
          puVar19 = puVar18;
          if (bVar22) {
            puVar19 = puVar18 + 1;
            uVar5 = *puVar18;
          }
          if (bVar22) {
            puVar9[0xf] = uVar5;
          }
          puVar18 = puVar19;
          if ((int)(uVar16 << 0x1b) < 0) {
            puVar18 = puVar19 + 1;
            uVar5 = *puVar19;
            *(short *)((int)puVar9 + 0x4e) = (short)uVar5;
            *(short *)(puVar9 + 0x13) = (short)(uVar5 >> 0x10);
          }
          uVar5 = uVar16 << 0x1a;
          bVar22 = (int)uVar5 < 0;
          puVar19 = puVar18;
          if (bVar22) {
            puVar19 = puVar18 + 1;
            uVar5 = *puVar18;
          }
          if (bVar22) {
            puVar9[0x15] = uVar5;
          }
          if ((int)(uVar16 << 0x19) < 0) {
            uVar5 = *puVar19;
            uVar16 = (uVar5 << 0x1b) >> 0x1d;
            bVar21 = (byte)((uVar5 << 0x1b) >> 0x1d);
            if ((uVar5 & 0x1c) != 0) {
              if (uVar16 == 1) {
                bVar21 = 2;
              }
              else {
                bVar21 = uVar16 == 2;
              }
            }
            uVar16 = (uVar5 << 0x18) >> 0x1d;
            bVar3 = (byte)uVar5 >> 5;
            if ((uVar5 & 0xe0) != 0) {
              if (uVar16 == 1) {
                bVar3 = 2;
              }
              else {
                bVar3 = uVar16 == 2;
              }
            }
            uVar16 = (uVar5 << 0x15) >> 0x1d;
            bVar12 = (byte)((uVar5 << 0x15) >> 0x1d);
            if ((uVar5 & 0x700) != 0) {
              if (uVar16 == 1) {
                bVar12 = 2;
              }
              else {
                bVar12 = uVar16 == 2;
              }
            }
            uVar14 = (ushort)((uVar5 << 5) >> 0x10);
            if ((uVar5 & 0x100000) == 0) {
              uVar14 = uVar14 & 0x3ff;
            }
            else {
              uVar14 = -(uVar14 & 0x1ff);
            }
            *(byte *)((int)puVar9 + 0x5b) = bVar21;
            *(byte *)(puVar9 + 0x17) = bVar3;
            *(byte *)((int)puVar9 + 0x5d) = bVar12;
            *(ushort *)((int)puVar9 + 0x5e) = uVar14;
            *(byte *)((int)puVar9 + 0x5a) = (byte)uVar5 & 3;
            puVar19 = puVar19 + 1;
          }
          uVar5 = (uint)(*(ushort *)((int)piVar6 + 0x2a) >> 0xf);
          if (uVar5 != 0) {
            uVar16 = *puVar19;
            if ((uVar16 & 1) == 0) {
              puVar23 = puVar19 + 1;
            }
            else {
              uVar15 = FUN_0c8cd434(param_1,param_2,puVar19[1],uVar5,puVar23);
              puVar23 = puVar19 + 2;
              puVar9[0xc] = uVar15;
            }
            bVar22 = (uVar16 & 2) != 0;
            puVar19 = puVar23;
            if (bVar22) {
              puVar19 = puVar23 + 1;
              uVar5 = *puVar23;
            }
            if (bVar22) {
              puVar9[0x10] = uVar5;
            }
            if ((uVar16 & 4) != 0) {
              *(undefined1 *)(puVar9 + 0x16) = 1;
            }
          }
          if ((puVar9[0x11] & 0x7f80) != 0x7f80) {
LAB_0c8cfa02:
            if (iVar13 != 0) {
              FUN_0ca57f88(iVar13);
            }
            FUN_0ca57f88(piVar6);
            return puVar9;
          }
          uVar16 = *puVar19;
          uVar5 = FUN_0c8fd198(uVar16 + 1);
          puVar9[0x12] = uVar5;
          if (uVar5 != 0) {
            FUN_0ca4ecfc(uVar5,puVar19 + 1,uVar16 + 1);
            if ((char)puVar9[0xb] == '\0') {
              uVar4 = FUN_0c8c1b8c(puVar9[0x12]);
              *(undefined1 *)(puVar9 + 0xb) = uVar4;
            }
            goto LAB_0c8cfa02;
          }
          FUN_0ca4ef40(3,0,0x2cccb86c,0x2cc66bd0,0x2cdff200);
          uVar5 = (uint)*(byte *)(piVar6 + 10);
          if (uVar5 == 0) {
            if (iVar13 == 0) {
              FUN_0ca57f88(piVar6);
              FUN_0ca57f88(puVar7);
            }
            else {
              FUN_0ca57f88(iVar13);
              FUN_0ca57f88(piVar6);
              FUN_0ca57f88(puVar7);
            }
            goto LAB_0c8cfaa2;
          }
        }
        iVar8 = 0;
        puVar20 = puVar7;
        do {
          while (*(int *)(puVar20 + 6) == 0) {
            iVar8 = iVar8 + 1;
            puVar20 = puVar20 + 8;
            if ((int)uVar5 <= iVar8) goto LAB_0c8cfa80;
          }
          FUN_0ca57f88();
          *(undefined4 *)(puVar20 + 6) = 0;
          uVar5 = (uint)*(byte *)(piVar6 + 10);
          iVar8 = iVar8 + 1;
          puVar20 = puVar20 + 8;
        } while (iVar8 < (int)uVar5);
LAB_0c8cfa80:
        if (iVar13 != 0) {
          FUN_0ca57f88(iVar13);
        }
        FUN_0ca57f88(piVar6);
        piStack_4c = (int *)0x0;
        FUN_0ca57f88(puVar7);
        if (puVar9 == (uint *)0x0) {
          return (uint *)0x0;
        }
LAB_0c8cfaa2:
        if (puVar9[0x12] != 0) {
          FUN_0ca57f88();
        }
        FUN_0ca57f88(puVar9);
        return (uint *)0x0;
      }
      FUN_0ca4ef40(3,0,0x2cccb784,0x2cc66bd0,0x2cdff4dc);
    }
  }
  else {
    bVar21 = *(byte *)(piStack_4c + 10);
    uVar16 = (uint)bVar21;
    iVar8 = (short)(ushort)bVar21 * 0xc + 0x2c;
    iVar13 = 0x2c;
    if (uVar16 == 0) goto LAB_0c8cf686;
    piVar6 = piStack_4c;
    if (iVar8 <= (int)uVar5) {
      iVar11 = 0;
      do {
        if (piStack_4c[iVar11 + 0xd] != 0) {
          iVar8 = iVar8 + piStack_4c[iVar11 + 0xd] * 4;
        }
        bVar22 = iVar11 == (short)(ushort)bVar21 * 3 + -3;
        iVar11 = iVar11 + 3;
        iVar13 = iVar8;
        if (bVar22) goto LAB_0c8cf686;
      } while (iVar8 <= (int)uVar5);
    }
  }
  FUN_0c8ccdac(piVar6);
LAB_0c8cf75e:
  FUN_0ca4ef40(3,0,0x2cccafec,0x2cc66bd0,0x2cdff200);
  return (uint *)0x0;
}


