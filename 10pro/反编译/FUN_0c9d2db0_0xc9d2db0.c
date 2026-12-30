// FUN_0c9d2db0 @ 0xc9d2db0  (thumb)

uint * FUN_0c9d2db0(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined2 uVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  ushort uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  undefined2 *puVar18;
  bool bVar19;
  undefined2 *puStack_38;
  uint uStack_30;
  int *piStack_2c;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe67c);
    return (uint *)0x0;
  }
  if ((param_3 & 0xf000000) != 0x9000000) {
    FUN_0c130d20(3,0x2ccb37cc,0x2cb8991c,0x2cdbe67c,param_3);
    return (uint *)0x0;
  }
  puVar17 = &uStack_30;
  piStack_2c = (int *)0x0;
  uVar4 = FUN_0c9d0e78();
  piVar1 = piStack_2c;
  if (((int)uVar4 < 1) || (piStack_2c == (int *)0x0)) goto LAB_0c9d304c;
  if (uVar4 < 0x2c) {
    piVar5 = (int *)screen_init(0x2c);
    func_0x0ca01220(piVar5,piVar1,uVar4);
    FUN_0c9d099c(piVar1);
    piStack_2c = piVar5;
    if ((char)piVar5[10] == '\0') {
      uVar14 = 0;
      iVar10 = 0x2c;
LAB_0c9d2e1e:
      piVar5 = piStack_2c;
      uVar13 = (uint)*(ushort *)((int)piStack_2c + 0x2a);
      if ((int)(uVar13 << 0x1d) < 0) {
        iVar10 = iVar10 + 4;
      }
      if ((int)(uVar13 << 0x1c) < 0) {
        iVar10 = iVar10 + 4;
      }
      if ((int)(uVar13 << 0x13) < 0) {
        iVar10 = iVar10 + 4;
      }
      if ((int)(uVar13 << 0x12) < 0) {
        iVar10 = iVar10 + 4;
      }
      if ((int)(uVar13 << 0x11) < 0) {
        iVar10 = iVar10 + 4;
      }
      if ((short)*(ushort *)((int)piStack_2c + 0x2a) < 0) {
        piVar1 = (int *)((int)piStack_2c + iVar10);
        if (*piVar1 << 0x1f < 0) {
          iVar10 = iVar10 + 8;
        }
        else {
          iVar10 = iVar10 + 4;
        }
        if (*piVar1 << 0x1e < 0) {
          iVar10 = iVar10 + 4;
        }
      }
      if (iVar10 <= (int)uVar4) {
        puVar16 = (uint *)(piStack_2c + 0xb);
        if (uVar14 == 0) {
          puVar6 = (uint *)SQRT1_2(100);
          if (puVar6 != (uint *)0x0) {
            puStack_38 = (undefined2 *)0x0;
LAB_0c9d2e76:
            uVar7 = func_0x0ca00c08(puVar6 + 2,0,0x5c);
            *puVar6 = param_3;
            puVar6[1] = uStack_30;
            if (*piVar5 == -1) {
              *(byte *)((int)puVar6 + 0x45) = *(byte *)((int)puVar6 + 0x45) | 0x80;
              uVar4 = FUN_0c9d0ef8(param_1,param_2,piVar5[1]);
              puVar6[2] = uVar4;
            }
            else {
              FUN_0c12a8bc(uVar7,0x20,0x2cb417c4,piVar5);
            }
            puVar6[10] = piVar5[8];
            puVar6[0xd] = piVar5[9];
            bVar12 = *(byte *)((int)piVar5 + 0x29);
            if (0x12 < bVar12) {
              bVar12 = 0;
            }
            *(byte *)(puVar6 + 0xb) = bVar12;
            *(byte *)(puVar6 + 0x11) =
                 (byte)puVar6[0x11] & 0xfe | (byte)*(undefined2 *)((int)piVar5 + 0x2a) & 1;
            bVar12 = (byte)puVar6[0x11];
            bVar3 = (byte)((*(ushort *)((int)piVar5 + 0x2a) >> 1 & 1) << 1);
            *(byte *)(puVar6 + 0x11) = bVar12 & 0xfd | bVar3;
            bVar9 = (byte)((*(ushort *)((int)piVar5 + 0x2a) >> 2 & 1) << 2);
            *(byte *)(puVar6 + 0x11) = bVar12 & 0xf9 | bVar3 | bVar9;
            *(byte *)(puVar6 + 0x11) =
                 bVar12 & 0xf1 | bVar3 | bVar9 |
                 (byte)((*(ushort *)((int)piVar5 + 0x2a) >> 3 & 1) << 3);
            *(ushort *)(puVar6 + 0x11) =
                 (ushort)puVar6[0x11] & 0x807f |
                 (ushort)((*(ushort *)((int)piVar5 + 0x2a) >> 4 & 0xff) << 7);
            bVar12 = (byte)puVar6[0x11];
            bVar3 = (byte)((*(ushort *)((int)piVar5 + 0x2a) >> 0xc & 1) << 4);
            *(byte *)(puVar6 + 0x11) = bVar12 & 0xef | bVar3;
            bVar9 = (byte)((*(ushort *)((int)piVar5 + 0x2a) >> 0xd & 1) << 5);
            *(byte *)(puVar6 + 0x11) = bVar12 & 0xcf | bVar3 | bVar9;
            bVar12 = bVar12 & 0x8f | bVar3 | bVar9 |
                     (byte)((*(ushort *)((int)piVar5 + 0x2a) >> 0xe & 1) << 6);
            *(byte *)(puVar6 + 0x11) = bVar12;
            *(ushort *)(puVar6 + 0x14) = (ushort)*(byte *)(piVar5 + 10);
            puVar6[0x18] = (uint)puStack_38;
            uVar14 = (uint)bVar12;
            uVar4 = uVar14 << 0x1d;
            bVar19 = (int)uVar4 < 0;
            puVar17 = puVar16;
            if (bVar19) {
              puVar17 = puVar16 + 1;
              uVar4 = *puVar16;
            }
            if (bVar19) {
              puVar6[0xe] = uVar4;
            }
            bVar19 = (int)(uVar14 << 0x1c) < 0;
            puVar16 = puVar17;
            if (bVar19) {
              puVar16 = puVar17 + 1;
              uVar4 = *puVar17;
            }
            if (bVar19) {
              puVar6[0xf] = uVar4;
            }
            puVar17 = puVar16;
            if ((int)(uVar14 << 0x1b) < 0) {
              puVar17 = puVar16 + 1;
              uVar4 = *puVar16;
              *(short *)((int)puVar6 + 0x4e) = (short)uVar4;
              *(short *)(puVar6 + 0x13) = (short)(uVar4 >> 0x10);
            }
            uVar4 = uVar14 << 0x1a;
            bVar19 = (int)uVar4 < 0;
            puVar16 = puVar17;
            if (bVar19) {
              puVar16 = puVar17 + 1;
              uVar4 = *puVar17;
            }
            if (bVar19) {
              puVar6[0x15] = uVar4;
            }
            if ((int)(uVar14 << 0x19) < 0) {
              uVar4 = *puVar16;
              uVar14 = (uVar4 << 0x1b) >> 0x1d;
              bVar12 = (byte)((uVar4 << 0x1b) >> 0x1d);
              if ((uVar4 & 0x1c) != 0) {
                if (uVar14 == 1) {
                  bVar12 = 2;
                }
                else {
                  bVar12 = uVar14 == 2;
                }
              }
              uVar14 = (uVar4 << 0x18) >> 0x1d;
              bVar3 = (byte)uVar4 >> 5;
              if ((uVar4 & 0xe0) != 0) {
                if (uVar14 == 1) {
                  bVar3 = 2;
                }
                else {
                  bVar3 = uVar14 == 2;
                }
              }
              uVar14 = (uVar4 << 0x15) >> 0x1d;
              bVar9 = (byte)((uVar4 << 0x15) >> 0x1d);
              if ((uVar4 & 0x700) != 0) {
                if (uVar14 == 1) {
                  bVar9 = 2;
                }
                else {
                  bVar9 = uVar14 == 2;
                }
              }
              uVar11 = (ushort)((uVar4 << 5) >> 0x10);
              if ((uVar4 & 0x100000) == 0) {
                uVar11 = uVar11 & 0x3ff;
              }
              else {
                uVar11 = -(uVar11 & 0x1ff);
              }
              *(byte *)((int)puVar6 + 0x5b) = bVar12;
              *(byte *)(puVar6 + 0x17) = bVar3;
              *(byte *)((int)puVar6 + 0x5d) = bVar9;
              *(ushort *)((int)puVar6 + 0x5e) = uVar11;
              *(byte *)((int)puVar6 + 0x5a) = (byte)uVar4 & 3;
              puVar16 = puVar16 + 1;
            }
            uVar4 = (uint)(*(ushort *)((int)piVar5 + 0x2a) >> 0xf);
            if (uVar4 != 0) {
              uVar14 = *puVar16;
              if ((uVar14 & 1) == 0) {
                puVar17 = puVar16 + 1;
              }
              else {
                uVar13 = FUN_0c9d0ef8(param_1,param_2,puVar16[1]);
                puVar17 = puVar16 + 2;
                puVar6[0xc] = uVar13;
              }
              bVar19 = (uVar14 & 2) != 0;
              puVar16 = puVar17;
              if (bVar19) {
                puVar16 = puVar17 + 1;
                uVar4 = *puVar17;
              }
              if (bVar19) {
                puVar6[0x10] = uVar4;
              }
              if ((uVar14 & 4) != 0) {
                *(undefined1 *)(puVar6 + 0x16) = 1;
              }
            }
            if ((puVar6[0x11] & 0x7f80) == 0x7f80) {
              uVar14 = *puVar16;
              uVar4 = SQRT1_2(uVar14 + 1);
              puVar6[0x12] = uVar4;
              FUN_0c130ab8(uVar4,puVar16 + 1,uVar14 + 1);
            }
            aod_alarm_cb(piVar5);
            return puVar6;
          }
          FUN_0c130d20(3,0x2ccb3fb8,0x2cb8991c,0x2cdbe67c,puVar17);
        }
        else {
          puStack_38 = (undefined2 *)SQRT1_2(uVar14 << 4);
          if (puStack_38 != (undefined2 *)0x0) {
            func_0x0ca00c08(puStack_38,0,uVar14 << 4);
            if ((char)piVar5[10] != '\0') {
              iVar10 = 0;
              puVar18 = puStack_38;
              do {
                uVar4 = puVar16[2];
                if (10 < uVar4) {
                  FUN_0c130d20(3,0x2ccb3f54,0x2cb8991c,0x2cdbe67c,uVar4);
                  goto LAB_0c9d31b6;
                }
                *(uint *)(puVar18 + 2) = puVar16[1];
                *(uint *)(puVar18 + 4) = puVar16[2];
                *puVar18 = (short)*puVar16;
                uVar2 = *(undefined2 *)((int)puVar16 + 2);
                *(undefined4 *)(puVar18 + 6) = 0;
                puVar18[1] = uVar2;
                uVar14 = puVar16[2];
                if (uVar14 != 0) {
                  iVar8 = SQRT1_2(uVar4 << 2);
                  *(int *)(puVar18 + 6) = iVar8;
                  if (iVar8 == 0) {
                    FUN_0c130d20(3,0x2ccb3f80,0x2cb8991c,0x2cdbe67c);
                    goto LAB_0c9d31b6;
                  }
                  func_0x0ca01220(iVar8,puVar16 + 3,uVar4 << 2);
                  uVar14 = puVar16[2];
                }
                iVar10 = iVar10 + 1;
                puVar16 = puVar16 + uVar14 + 3;
                puVar18 = puVar18 + 8;
              } while (iVar10 < (int)(uint)*(byte *)(piVar5 + 10));
            }
            puVar6 = (uint *)SQRT1_2(100);
            if (puVar6 == (uint *)0x0) {
              FUN_0c130d20(3,0x2ccb3fb8,0x2cb8991c,0x2cdbe67c);
LAB_0c9d31b6:
              uVar4 = (uint)*(byte *)(piVar5 + 10);
              if (uVar4 != 0) {
                iVar10 = 0;
                puVar18 = puStack_38;
                do {
                  while (*(int *)(puVar18 + 6) != 0) {
                    aod_alarm_cb();
                    *(undefined4 *)(puVar18 + 6) = 0;
                    uVar4 = (uint)*(byte *)(piVar5 + 10);
                    iVar10 = iVar10 + 1;
                    puVar18 = puVar18 + 8;
                    if ((int)uVar4 <= iVar10) goto LAB_0c9d31dc;
                  }
                  iVar10 = iVar10 + 1;
                  puVar18 = puVar18 + 8;
                } while (iVar10 < (int)uVar4);
              }
LAB_0c9d31dc:
              aod_alarm_cb(piVar5);
              aod_alarm_cb(puStack_38);
              return (uint *)0x0;
            }
            goto LAB_0c9d2e76;
          }
          FUN_0c130d20(3,0x2ccb3f2c,0x2cb8991c,0x2cdbe67c,puVar17);
        }
        aod_alarm_cb(piVar5);
        return (uint *)0x0;
      }
      FUN_0c130d20(3,0x2ccb3ef4,0x2cb8991c,0x2cdbe92c,puVar17);
    }
  }
  else {
    bVar12 = *(byte *)(piStack_2c + 10);
    uVar14 = (uint)bVar12;
    iVar8 = (short)(ushort)bVar12 * 0xc + 0x2c;
    iVar10 = 0x2c;
    if (uVar14 == 0) goto LAB_0c9d2e1e;
    piVar5 = piStack_2c;
    if (iVar8 <= (int)uVar4) {
      iVar15 = 0;
      do {
        if (piStack_2c[iVar15 + 0xd] != 0) {
          iVar8 = iVar8 + piStack_2c[iVar15 + 0xd] * 4;
        }
        bVar19 = iVar15 == (short)(ushort)bVar12 * 3 + -3;
        iVar15 = iVar15 + 3;
        iVar10 = iVar8;
        if (bVar19) goto LAB_0c9d2e1e;
      } while (iVar8 <= (int)uVar4);
    }
  }
  FUN_0c9d099c(piVar5);
LAB_0c9d304c:
  FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe67c,puVar17);
  return (uint *)0x0;
}


