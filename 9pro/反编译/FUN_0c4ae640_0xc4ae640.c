// FUN_0c4ae640 @ 0xc4ae640  (thumb)

void FUN_0c4ae640(void)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  undefined4 *puStack_4c;
  
  iVar18 = 0x200eaa98;
  uVar12 = 0;
  puStack_4c = (undefined4 *)0x2c7acda0;
  do {
    uVar17 = uVar12 & 0xff;
    if (-1 < *(char *)((int)puStack_4c + 10)) {
      iVar8 = ((uint)(int)*(char *)((int)puStack_4c + 10) >> 5) * 4;
      uVar6 = *(byte *)((int)puStack_4c + 10) & 0x1f;
      if (((int)((*(uint *)(iVar8 + -0x1fff1d00) >> uVar6) << 0x1f) < 0) &&
         (cVar2 = *(char *)(iVar18 + 0xc), cVar2 != '\0')) {
        uVar16 = (uint)*(byte *)(iVar18 + 0x71);
        puVar11 = (uint *)*puStack_4c;
        uVar13 = puVar11[0xb];
        uVar9 = puVar11[0x20];
        uVar10 = uVar13 & 0x40;
        if (uVar10 != 0) {
          uVar10 = puVar11[1];
          if ((uVar9 & 0x200) != 0) {
            *puVar11 = *puVar11 | 0x20;
            puVar11[1] = puVar11[1] & 0xfffff7ff;
            puVar11[1] = puVar11[1] & 0xfffffbff;
            puVar11[1] = uVar10;
          }
          uVar10 = 4;
        }
        if ((int)(uVar13 << 0x1c) < 0) {
          uVar10 = uVar10 | 0x10;
        }
        if ((int)(uVar13 << 0x1e) < 0) {
          uVar10 = uVar10 | 0x10;
        }
        if ((int)(uVar13 << 0x1f) < 0) {
          uVar10 = uVar10 | 0x10;
        }
        if (cVar2 == '\x02') {
          iVar14 = uVar16 * 0x30 + uVar12 * 0x78;
          iVar7 = *(int *)(iVar14 + 0x200eaac4);
          uVar10 = uVar10 | *(uint *)(iVar14 + 0x200eaac0);
          *(uint *)(iVar14 + 0x200eaac0) = uVar10;
          if ((uVar10 & 0x14) == 0) {
            if ((int)(uVar13 << 0x15) < 0) {
              *(uint *)(iVar14 + 0x200eaac0) = uVar10 | 1;
            }
            else {
              bVar20 = (int)(uVar13 << 0x16) < 0;
              if (bVar20) {
                uVar10 = uVar10 | 2;
              }
              if (bVar20) {
                *(uint *)(iVar14 + 0x200eaac0) = uVar10;
              }
              if ((int)(uVar13 << 0x17) < 0) {
                iVar14 = uVar16 * 0x30 + uVar12 * 0x78;
                *(uint *)(iVar14 + 0x200eaac0) = *(uint *)(iVar14 + 0x200eaac0) | 8;
              }
              if (iVar7 == 1) {
                uVar9 = (uint)*(byte *)(uVar12 * 0x78 + 0x200eaa99);
                uVar10 = (uVar9 << 0x1e) >> 0x1f;
                if ((-1 < (int)(uVar9 << 0x1e)) && ((int)(uVar13 << 0x1b) < 0)) {
                  iVar7 = uVar16 * 0x30 + uVar12 * 0x78;
                  uVar9 = (uint)*(ushort *)(iVar7 + 0x200eaab4) *
                          (uint)*(ushort *)(iVar7 + 0x200eaab0);
                  if ((puVar11[0x1d] & 0xff) < 8) {
                    uVar10 = 8 - (puVar11[0x1d] & 0xff) & 0xff;
                  }
                  iVar7 = uVar16 * 0x30 + uVar12 * 0x78;
                  uVar15 = (uint)*(ushort *)(uVar16 * 0x30 + uVar12 * 0x78 + 0x200eaab6);
                  for (uVar13 = uVar15;
                      (uVar13 <= uVar9 && uVar9 - uVar13 != 0 && ((uVar13 - uVar15 & 0xff) < uVar10)
                      ); uVar13 = uVar13 + 1) {
                    uVar19 = (uVar9 - 1) - uVar13;
                    bVar21 = uVar19 == 0;
                    bVar20 = *(short *)(iVar7 + 0x200eaab4) != 1;
                    uVar5 = uVar13;
                    if (bVar20) {
                      uVar19 = (uint)*(ushort *)(iVar7 + 0x200eaab0);
                      uVar5 = uVar13 / uVar19;
                    }
                    if (bVar20) {
                      uVar5 = uVar13 - uVar19 * uVar5;
                    }
                    if (uVar13 == 0) {
                      uVar19 = 0;
                    }
                    else if (*(char *)(iVar7 + 0x200eaabc) == '\0') {
                      uVar19 = 0;
                    }
                    else {
                      uVar19 = (uint)(uVar5 == 0) << 10;
                    }
                    puVar11[4] = (uint)*(byte *)(*(int *)(iVar7 + 0x200eaaa8) + uVar13) |
                                 (uint)bVar21 << 9 | uVar19;
                  }
                  *(short *)(uVar16 * 0x30 + uVar12 * 0x78 + 0x200eaab6) = (short)uVar13;
                  uVar13 = uVar13 & 0xffff;
                  bVar20 = uVar9 - uVar13 == 0;
                  if (bVar20) {
                    uVar13 = puVar11[0xc] & 0xffffffef;
                  }
                  if (bVar20) {
                    puVar11[0xc] = uVar13;
                  }
                }
                if (*(int *)(uVar16 * 0x30 + uVar12 * 0x78 + 0x200eaac0) << 0x1e < 0) {
LAB_0c4ae848:
                  FUN_0c4adf80(uVar17);
                  FUN_0c4ade94(uVar17);
                }
              }
              else if (iVar7 == 2) {
                if (-1 < (int)((uint)*(byte *)(uVar12 * 0x78 + 0x200eaa99) << 0x1e)) {
                  if (*(char *)(iVar18 + 0x73) != '\0') {
                    iVar7 = FUN_0c4b2024(*(undefined4 *)(iVar18 + 0x74));
                    if (iVar7 != 0) {
                      func_0x0c434630(0x42,0x2c7aca8e,uVar12,iVar7);
                    }
                    *(undefined1 *)(iVar18 + 0x73) = 0;
                    puVar11[0xc] = puVar11[0xc] | 0x10;
                  }
                  if ((int)(uVar13 << 0x1d) < 0) {
                    iVar7 = uVar16 * 0x30 + uVar12 * 0x78;
                    uVar15 = puVar11[0x1e];
                    uVar3 = *(ushort *)(iVar7 + 0x200eaab8);
                    uVar10 = (uint)*(ushort *)(iVar7 + 0x200eaab4) *
                             (uint)*(ushort *)(iVar7 + 0x200eaab2);
                    for (uVar9 = (uint)uVar3;
                        (uVar9 <= uVar10 && uVar10 - uVar9 != 0 &&
                        ((uVar9 - uVar3 & 0xff) < (uVar15 & 0xff))); uVar9 = uVar9 + 1) {
                      *(char *)(*(int *)(iVar7 + 0x200eaaac) + uVar9) = (char)puVar11[4];
                    }
                    iVar7 = uVar16 * 0x30 + uVar12 * 0x78;
                    uVar15 = iVar7 + 0x200eaa98;
                    *(short *)(iVar7 + 0x200eaab8) = (short)uVar9;
                    bVar20 = uVar10 - uVar9 == 0;
                    if (uVar10 < uVar9 || bVar20) {
                      uVar15 = puVar11[0xc] & 0xfffffffb;
                    }
                    if (uVar10 < uVar9 || bVar20) {
                      puVar11[0xc] = uVar15;
                    }
                  }
                  uVar9 = puVar11[0x1d] & 0xff;
                  if ((uVar13 & 0x10) == 0) {
                    if (7 < uVar9) goto LAB_0c4ae94c;
LAB_0c4ae9a2:
                    uVar9 = 8 - uVar9 & 0xff;
                  }
                  else {
                    if (uVar9 < 8) goto LAB_0c4ae9a2;
                    uVar9 = 0;
                  }
                  iVar7 = uVar16 * 0x30 + uVar12 * 0x78;
                  uVar3 = *(ushort *)(iVar7 + 0x200eaaba);
                  uVar1 = *(ushort *)(iVar7 + 0x200eaab8);
                  if (uVar3 < uVar1) {
                    func_0x0c434630(0x43,0x2c7acabe,uVar12,uVar3,uVar1);
                    *(uint *)(iVar7 + 0x200eaad0) = *(uint *)(iVar7 + 0x200eaad0) | 0x100000;
                    goto LAB_0c4ae848;
                  }
                  if ((byte)((char)uVar3 - (char)uVar1) < 8) {
                    uVar10 = (uint)(byte)(((char)uVar1 + '\b') - (char)uVar3);
                  }
                  else {
                    uVar10 = 0;
                  }
                  if (uVar9 <= uVar10) {
                    uVar10 = uVar9;
                  }
                  if ((uVar10 == 0) && ((uVar13 & 0x10) != 0)) {
                    puVar11[0xc] = puVar11[0xc] & 0xffffffef;
                    iVar7 = FUN_0c4b2010(*(undefined4 *)(iVar18 + 0x74),0xa0);
                    if (iVar7 != 0) {
                      func_0x0c434630(0x42,0x2c7acaeb,uVar12,iVar7);
                    }
                    *(undefined1 *)(iVar18 + 0x73) = 1;
                  }
                  iVar7 = uVar16 * 0x30 + uVar12 * 0x78;
                  uVar3 = *(ushort *)(iVar7 + 0x200eaab6);
                  uVar13 = (uint)*(ushort *)(iVar7 + 0x200eaab4) *
                           ((uint)*(ushort *)(iVar7 + 0x200eaab0) +
                           (uint)*(ushort *)(iVar7 + 0x200eaab2));
                  for (uVar9 = (uint)uVar3;
                      (uVar9 <= uVar13 && uVar13 - uVar9 != 0 && ((uVar9 - uVar3 & 0xff) < uVar10));
                      uVar9 = uVar9 + 1) {
                    uVar15 = (uint)*(ushort *)(iVar7 + 0x200eaab0);
                    if (*(short *)(iVar7 + 0x200eaab4) == 1) {
                      uVar19 = 0;
                      uVar5 = uVar9;
                    }
                    else {
                      uVar5 = *(ushort *)(iVar7 + 0x200eaab2) + uVar15;
                      uVar19 = uVar9 / uVar5;
                      uVar5 = uVar9 - uVar5 * uVar19;
                    }
                    if (uVar9 == 0) {
                      uVar4 = 0;
                    }
                    else {
                      uVar4 = (uint)*(byte *)(iVar7 + 0x200eaabc);
                      if (uVar4 != 0) {
                        if (uVar5 == 0) {
                          uVar4 = 0x400;
                        }
                        else {
                          uVar4 = (uint)(uVar5 == uVar15) * 0x400;
                        }
                      }
                    }
                    if (uVar5 < uVar15) {
                      iVar14 = *(int *)(iVar7 + 0x200eaaa8);
                      if (*(short *)(iVar7 + 0x200eaab4) != 1) {
                        iVar14 = uVar15 * uVar19 + iVar14;
                      }
                      uVar15 = (uint)*(byte *)(iVar14 + uVar5);
                    }
                    else {
                      *(short *)(iVar7 + 0x200eaaba) = *(short *)(iVar7 + 0x200eaaba) + 1;
                      uVar15 = 0x100;
                    }
                    puVar11[4] = (uint)(uVar13 - 1 == uVar9) * 0x200 | uVar4 | uVar15;
                  }
                  iVar7 = uVar16 * 0x30 + uVar12 * 0x78;
                  uVar10 = iVar7 + 0x200eaa98;
                  *(short *)(iVar7 + 0x200eaab6) = (short)uVar9;
                  bVar20 = uVar13 - uVar9 == 0;
                  if (uVar13 < uVar9 || bVar20) {
                    uVar10 = puVar11[0xc] & 0xffffffef;
                  }
                  if (uVar13 < uVar9 || bVar20) {
                    puVar11[0xc] = uVar10;
                  }
                }
LAB_0c4ae94c:
                iVar7 = uVar16 * 0x30 + uVar12 * 0x78;
                if (*(int *)(iVar7 + 0x200eaac0) << 0x1e < 0) {
                  if (-1 < (int)((uint)*(byte *)(uVar12 * 0x78 + 0x200eaa99) << 0x1e)) {
                    uVar3 = *(ushort *)(iVar7 + 0x200eaab8);
                    uVar10 = puVar11[0x1e];
                    for (uVar9 = (uint)uVar3;
                        ((uVar9 - uVar3 & 0xff) < (uVar10 & 0xff) &&
                        (uVar9 < *(ushort *)(iVar7 + 0x200eaab2))); uVar9 = uVar9 + 1) {
                      *(char *)(*(int *)(iVar7 + 0x200eaaac) + uVar9) = (char)puVar11[4];
                    }
                    *(short *)(uVar16 * 0x30 + uVar12 * 0x78 + 0x200eaab8) = (short)uVar9;
                  }
                  goto LAB_0c4ae848;
                }
              }
              *(int *)(iVar8 + -0x1fff1d80) = 1 << uVar6;
            }
          }
          else {
            func_0x0c434630(0x45,0x2c7aca46,0x2c7acd8f,uVar12,uVar10,uVar13,uVar9);
            uVar9 = *(uint *)(iVar14 + 0x200eaad0) | uVar9;
            *(uint *)(iVar14 + 0x200eaad0) = uVar9;
            bVar20 = *(int *)(iVar14 + 0x200eaac0) << 0x1b < 0;
            if (bVar20) {
              uVar9 = uVar9 | 0x20000000;
            }
            if (bVar20) {
              *(uint *)(iVar14 + 0x200eaad0) = uVar9;
            }
            FUN_0c4adf80(uVar17);
            FUN_0c4ade94(uVar17);
          }
        }
        else {
          func_0x0c434630(0x43,0x2c7ac9fa,uVar12,uVar13,uVar9);
          puVar11[0xc] = 0;
          FUN_0c4ade80(puVar11);
        }
      }
    }
    uVar12 = uVar12 + 1;
    puStack_4c = puStack_4c + 3;
    iVar18 = iVar18 + 0x78;
    if (uVar12 == 8) {
      return;
    }
  } while( true );
}


