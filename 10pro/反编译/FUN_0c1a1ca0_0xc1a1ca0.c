// FUN_0c1a1ca0 @ 0xc1a1ca0  (thumb)

int FUN_0c1a1ca0(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort *puVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  int *unaff_r4;
  ushort *puVar12;
  ushort *puVar13;
  int unaff_r6;
  int unaff_r7;
  int iVar14;
  ushort *puVar15;
  int iVar16;
  ushort *puVar17;
  uint uVar18;
  int *piVar19;
  ushort *puVar20;
  
  if (param_2 != 0) {
    *(undefined4 *)(unaff_r6 + 0x14) = 0;
  }
  iVar2 = FUN_0c1a2b3c();
  if (iVar2 != 0) {
    return iVar2;
  }
  puVar13 = *(ushort **)(unaff_r7 + 0x1c);
  iVar2 = *(int *)(unaff_r7 + 0x20);
  iVar16 = unaff_r4[0x10];
  puVar15 = (ushort *)((int)puVar13 + iVar2);
  if (*(ushort *)(iVar16 + 6) < 0x304) {
    bVar1 = 0x302 < *(ushort *)(unaff_r4 + 4);
  }
  else {
    bVar1 = false;
  }
  if ((((puVar13 <= puVar15) && (1 < iVar2)) &&
      (FUN_0c1a53c8(puVar13,*(undefined1 *)(*unaff_r4 + 5),0x303), puVar13 + 1 <= puVar15)) &&
     (0x21 < iVar2)) {
    uVar3 = *(undefined4 *)(iVar16 + 0x2c8);
    uVar6 = *(undefined4 *)(iVar16 + 0x2cc);
    uVar8 = *(undefined4 *)(iVar16 + 0x2d0);
    *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(iVar16 + 0x2c4);
    *(undefined4 *)(puVar13 + 3) = uVar3;
    *(undefined4 *)(puVar13 + 5) = uVar6;
    *(undefined4 *)(puVar13 + 7) = uVar8;
    uVar8 = *(undefined4 *)(iVar16 + 0x2e0);
    uVar3 = *(undefined4 *)(iVar16 + 0x2d8);
    uVar6 = *(undefined4 *)(iVar16 + 0x2dc);
    *(undefined4 *)(puVar13 + 9) = *(undefined4 *)(iVar16 + 0x2d4);
    *(undefined4 *)(puVar13 + 0xb) = uVar3;
    *(undefined4 *)(puVar13 + 0xd) = uVar6;
    *(undefined4 *)(puVar13 + 0xf) = uVar8;
    if ((puVar13 + 0x11 <= puVar15) && (*(int *)(unaff_r4[0xf] + 0x14) + 1U <= iVar2 - 0x22U)) {
      *(char *)(puVar13 + 0x11) = (char)*(int *)(unaff_r4[0xf] + 0x14);
      iVar14 = (int)puVar13 + 0x23;
      func_0x0c4c8db0(iVar14,unaff_r4[0xf] + 0x18,*(undefined4 *)(unaff_r4[0xf] + 0x14));
      iVar2 = *unaff_r4;
      puVar11 = (ushort *)(iVar14 + *(int *)(unaff_r4[0xf] + 0x14));
      if (*(char *)(iVar2 + 5) == '\x01') {
        if (*(int *)(iVar16 + 0x20c) == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = (uint)*(byte *)(iVar16 + 0x210);
        }
        if (puVar15 < puVar11) {
          return -0x6a00;
        }
        if ((uint)((int)puVar15 - (int)puVar11) < uVar18 + 1) {
          return -0x6a00;
        }
        *(char *)(iVar14 + *(int *)(unaff_r4[0xf] + 0x14)) = (char)uVar18;
        puVar11 = (ushort *)((int)puVar11 + 1);
        if (uVar18 != 0) {
          iVar2 = func_0x0c4c8db0(puVar11,*(undefined4 *)(iVar16 + 0x20c),uVar18);
          puVar11 = (ushort *)(iVar2 + uVar18);
        }
        iVar2 = *unaff_r4;
      }
      puVar4 = *(uint **)(iVar2 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      if ((puVar11 <= puVar15) && (1 < (int)puVar15 - (int)puVar11)) {
        uVar18 = *puVar4;
        puVar7 = puVar11 + 1;
        *(uint *)(unaff_r7 + 0x14) = uVar18;
        puVar20 = puVar7;
        if (uVar18 != 0) {
          *(ushort **)(unaff_r7 + 0x10) = puVar13;
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          *(ushort **)(unaff_r7 + 0xc) = puVar11;
          puVar13 = puVar7;
          do {
            uVar3 = FUN_0c1a1914(uVar18);
            *(undefined4 *)(unaff_r7 + 8) = uVar3;
            iVar2 = FUN_0c1a7f5c();
            puVar20 = puVar13;
            if (iVar2 == 0) {
              uVar5 = FUN_0c1a19e0(*(undefined4 *)(unaff_r7 + 8));
              if (puVar15 < puVar13) {
                return -0x6a00;
              }
              if ((int)puVar15 - (int)puVar13 < 2) {
                return -0x6a00;
              }
              uVar9 = *(uint *)(unaff_r7 + 0x14);
              puVar20 = puVar13 + 1;
              *puVar13 = (ushort)((uVar18 & 0xff) << 8) | (ushort)(uVar18 >> 8) & 0xff;
              *(uint *)(unaff_r7 + 0x14) = uVar9 | uVar5;
            }
            puVar4 = puVar4 + 1;
            uVar18 = *puVar4;
            puVar13 = puVar20;
          } while (uVar18 != 0);
          puVar11 = *(ushort **)(unaff_r7 + 0xc);
          puVar13 = *(ushort **)(unaff_r7 + 0x10);
        }
        puVar17 = puVar20;
        if (unaff_r4[2] == 0) {
          if (puVar15 < puVar20) {
            return -0x6a00;
          }
          if ((int)puVar15 - (int)puVar20 < 2) {
            return -0x6a00;
          }
          puVar17 = puVar20 + 1;
          *puVar20 = 0xff00;
        }
        *puVar11 = (ushort)(((int)puVar17 - (int)puVar7 & 0xffU) << 8) |
                   (ushort)((uint)((int)puVar17 - (int)puVar7) >> 8) & 0xff;
        if ((puVar17 <= puVar15) && (1 < (int)puVar15 - (int)puVar17)) {
          puVar11 = puVar17 + 1;
          *puVar17 = 1;
          if ((puVar11 <= puVar15) && (1 < (int)puVar15 - (int)puVar11)) {
            iVar2 = unaff_r4[0x3d];
            puVar20 = puVar17 + 2;
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
            if (iVar2 != 0) {
              uVar18 = func_0x0c4c85b0();
              if (puVar15 < puVar20) {
                return -0x6a00;
              }
              *(uint *)(unaff_r7 + 0x10) = uVar18 + 9;
              if ((uint)((int)puVar15 - (int)puVar20) < uVar18 + 9) {
                return -0x6a00;
              }
              puVar17[2] = 0;
              *(undefined1 *)(puVar17 + 5) = 0;
              uVar5 = uVar18 & 0xffff;
              puVar17[3] = (ushort)((uVar5 + 5 & 0xff) << 8) | (ushort)(uVar5 + 5 >> 8) & 0xff;
              puVar17[4] = (ushort)((uVar5 + 3 & 0xff) << 8) | (ushort)(uVar5 + 3 >> 8) & 0xff;
              *(ushort *)((int)puVar17 + 0xb) =
                   (ushort)((uVar18 & 0xff) << 8) | (ushort)(uVar5 >> 8);
              func_0x0c4c8db0((int)puVar17 + 0xd,unaff_r4[0x3d]);
              *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x10);
            }
            iVar16 = *(int *)(unaff_r7 + 0x24);
            puVar7 = (ushort *)((int)puVar20 + iVar16);
            iVar2 = *(int *)(*unaff_r4 + 0xb0);
            iVar14 = 0;
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
            if (iVar2 != 0) {
              if (puVar15 < puVar7) {
                return -0x6a00;
              }
              if ((int)puVar15 - (int)puVar7 < 6) {
                return -0x6a00;
              }
              *(ushort **)(unaff_r7 + 0x10) = puVar13;
              *(undefined2 *)((int)puVar20 + iVar16) = 0x1000;
              piVar19 = (int *)(*(int *)(*unaff_r4 + 0xb0) + -4);
              puVar13 = puVar7 + 3;
              while (piVar19 = piVar19 + 1, *piVar19 != 0) {
                *(ushort **)(unaff_r7 + 0xc) = puVar13;
                iVar2 = func_0x0c4c85b0();
                puVar13 = *(ushort **)(unaff_r7 + 0xc);
                if (puVar15 < puVar13) {
                  return -0x6a00;
                }
                if ((uint)((int)puVar15 - (int)puVar13) < iVar2 + 1U) {
                  return -0x6a00;
                }
                *(char *)puVar13 = (char)iVar2;
                iVar16 = *piVar19;
                *(int *)(unaff_r7 + 0xc) = iVar2;
                iVar2 = func_0x0c4c8db0((int)puVar13 + 1,iVar16);
                puVar13 = (ushort *)(iVar2 + *(int *)(unaff_r7 + 0xc));
              }
              *(int *)(unaff_r7 + 0x24) = (int)puVar13 - (int)puVar7;
              uVar5 = (int)puVar13 - (int)puVar7 & 0xffff;
              uVar18 = uVar5 - 4;
              uVar5 = uVar5 - 6;
              puVar7[1] = (ushort)((uVar18 & 0xff) << 8) | (ushort)(uVar18 >> 8) & 0xff;
              puVar7[2] = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
              puVar13 = *(ushort **)(unaff_r7 + 0x10);
              iVar14 = *(int *)(unaff_r7 + 0x24);
            }
            puVar20 = (ushort *)((int)puVar7 + iVar14);
            if (bVar1) {
              puVar12 = puVar20;
              if (*(int *)(unaff_r7 + 0x14) != 0) {
                if ((unaff_r4[0x10] == 0) || (iVar2 = *(int *)(unaff_r4[0x10] + 0x48), iVar2 == 0))
                {
                  iVar2 = *(int *)(*unaff_r4 + 0x84);
                }
                *(undefined4 *)(unaff_r7 + 0x24) = 0;
                if (puVar15 < puVar20) {
                  return -0x6a00;
                }
                if ((int)puVar15 - (int)puVar20 < 6) {
                  return -0x6a00;
                }
                puVar10 = puVar20 + 3;
                if (iVar2 == 0) {
                  return -0x5e80;
                }
                *(ushort **)(unaff_r7 + 0xc) = puVar17;
                *(int *)(unaff_r7 + 0x10) = iVar2 + -2;
                *(int *)(unaff_r7 + 8) = iVar14;
                puVar12 = puVar10;
                while( true ) {
                  puVar17 = (ushort *)(*(int *)(unaff_r7 + 0x10) + 2);
                  uVar18 = (uint)*puVar17;
                  *(ushort **)(unaff_r7 + 0x10) = puVar17;
                  if (uVar18 == 0) break;
                  if (((((ushort *)*unaff_r4)[1] < 0x304) && (0x302 < *(ushort *)*unaff_r4)) &&
                     (uVar18 - 0x12 < 0xd)) {
                    *(ushort **)(unaff_r7 + 4) = puVar10;
                    iVar2 = FUN_0c1a6f10();
                    puVar10 = *(ushort **)(unaff_r7 + 4);
                    if (iVar2 != 0) {
                      if (puVar15 < puVar12) {
                        return -0x6a00;
                      }
                      if ((int)puVar15 - (int)puVar12 < 2) {
                        return -0x6a00;
                      }
                      *puVar12 = (ushort)((**(ushort **)(unaff_r7 + 0x10) & 0xff) << 8) |
                                 **(ushort **)(unaff_r7 + 0x10) >> 8;
                      puVar12 = puVar12 + 1;
                    }
                  }
                }
                uVar18 = (int)puVar12 - (int)puVar10;
                puVar17 = *(ushort **)(unaff_r7 + 0xc);
                if (uVar18 == 0) {
                  return -0x6c00;
                }
                *(undefined2 *)((int)puVar7 + *(int *)(unaff_r7 + 8)) = 0xa00;
                uVar5 = (uVar18 & 0xffff) + 2;
                puVar20[1] = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
                puVar20[2] = (ushort)((uVar18 & 0xff) << 8) | (ushort)((uVar18 & 0xffff) >> 8);
                *(int *)(unaff_r7 + 0x24) = (int)puVar12 - (int)puVar20;
              }
              iVar2 = FUN_0c1a7fa8();
              if (iVar2 != 0) {
                return iVar2;
              }
              iVar16 = *(int *)(unaff_r7 + 0x24);
              iVar2 = FUN_0c1a82f8();
              if (iVar2 != 0) {
                return iVar2;
              }
              puVar20 = (ushort *)((int)puVar12 + *(int *)(unaff_r7 + 0x24) + iVar16);
            }
            uVar18 = (int)puVar20 + (-2 - (int)puVar11);
            if (uVar18 != 0) {
              puVar17[1] = (ushort)((uVar18 & 0xff) << 8) | (ushort)(uVar18 >> 8) & 0xff;
              puVar11 = puVar20;
            }
            if (*(char *)(*unaff_r4 + 5) == '\x01') {
              unaff_r4[0x38] = (int)puVar11 + (4 - (int)puVar13);
              FUN_0c1a2af8();
              unaff_r4[1] = 2;
              iVar2 = FUN_0c1a32f8();
              if (iVar2 == 0) {
                iVar2 = FUN_0c1a2eb4();
                return iVar2;
              }
              return iVar2;
            }
            iVar2 = FUN_0c1a5d7c();
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = (**(code **)(unaff_r4[0x10] + 0x10))();
            if (iVar2 == 0) {
              iVar2 = FUN_0c1a3508();
              if (iVar2 == 0) {
                unaff_r4[1] = 2;
                return 0;
              }
              return iVar2;
            }
            return iVar2;
          }
        }
      }
    }
  }
  return -0x6a00;
}


