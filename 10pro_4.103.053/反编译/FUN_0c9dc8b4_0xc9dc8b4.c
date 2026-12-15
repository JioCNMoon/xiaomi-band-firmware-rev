// FUN_0c9dc8b4 @ 0xc9dc8b4  (thumb)

void FUN_0c9dc8b4(void)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  undefined4 *puStack_44;
  
  uVar12 = 0;
  iVar17 = 0x2012761c;
  puStack_44 = (undefined4 *)0x2ce24470;
  do {
    if (-1 < *(char *)((int)puStack_44 + 10)) {
      iVar8 = (uint)(*(byte *)((int)puStack_44 + 10) >> 5) * 4;
      uVar6 = *(byte *)((int)puStack_44 + 10) & 0x1f;
      if (((int)((*(uint *)(iVar8 + -0x1fff1d00) >> uVar6) << 0x1f) < 0) &&
         (cVar1 = *(char *)(iVar17 + 0x10), cVar1 != '\0')) {
        uVar14 = (uint)*(byte *)(iVar17 + 0x75);
        puVar11 = (uint *)*puStack_44;
        uVar13 = puVar11[0xb];
        uVar16 = puVar11[0x20];
        uVar9 = uVar13 & 0x40;
        if (uVar9 != 0) {
          uVar9 = puVar11[1];
          if ((uVar16 & 0x200) != 0) {
            *puVar11 = *puVar11 | 0x20;
            puVar11[1] = puVar11[1] & 0xfffff7ff;
            puVar11[1] = puVar11[1] & 0xfffffbff;
            puVar11[1] = uVar9;
          }
          uVar9 = 4;
        }
        if ((int)(uVar13 << 0x1c) < 0) {
          uVar9 = uVar9 | 0x10;
        }
        if ((int)(uVar13 << 0x1e) < 0) {
          uVar9 = uVar9 | 0x10;
        }
        if ((int)(uVar13 << 0x1f) < 0) {
          uVar9 = uVar9 | 0x10;
        }
        if (cVar1 == '\x02') {
          uVar7 = uVar12 & 0xff;
          iVar15 = uVar14 * 0x30 + uVar12 * 0x7c;
          uVar9 = uVar9 | *(uint *)(iVar15 + 0x20127648);
          *(uint *)(iVar15 + 0x20127648) = uVar9;
          if ((uVar9 & 0x14) == 0) {
            if ((int)(uVar13 << 0x15) < 0) {
              *(uint *)(iVar15 + 0x20127648) = uVar9 | 1;
            }
            else {
              bVar20 = (int)(uVar13 << 0x16) < 0;
              if (bVar20) {
                uVar9 = uVar9 | 2;
              }
              if (bVar20) {
                *(uint *)(iVar15 + 0x20127648) = uVar9;
              }
              if ((int)(uVar13 << 0x17) < 0) {
                iVar15 = uVar14 * 0x30 + uVar12 * 0x7c;
                *(uint *)(iVar15 + 0x20127648) = *(uint *)(iVar15 + 0x20127648) | 8;
              }
              iVar10 = uVar12 * 0x7c;
              iVar15 = uVar14 * 0x30 + iVar10;
              if (*(int *)(iVar15 + 0x2012764c) == 1) {
                uVar16 = ((uint)*(byte *)(iVar10 + 0x2012761d) << 0x1e) >> 0x1f;
                if ((-1 < (int)((uint)*(byte *)(iVar10 + 0x2012761d) << 0x1e)) &&
                   ((int)(uVar13 << 0x1b) < 0)) {
                  uVar9 = (uint)*(ushort *)(iVar15 + 0x2012763c) *
                          (uint)*(ushort *)(iVar15 + 0x20127638);
                  if ((puVar11[0x1d] & 0xff) < 8) {
                    uVar16 = 8 - (puVar11[0x1d] & 0xff) & 0xff;
                  }
                  iVar15 = uVar14 * 0x30 + uVar12 * 0x7c;
                  uVar2 = *(ushort *)(iVar15 + 0x2012763e);
                  for (uVar13 = (uint)uVar2;
                      (uVar13 <= uVar9 && uVar9 - uVar13 != 0 && ((uVar13 - uVar2 & 0xff) < uVar16))
                      ; uVar13 = uVar13 + 1) {
                    uVar18 = (uVar9 - 1) - uVar13;
                    bVar21 = uVar18 == 0;
                    bVar20 = *(short *)(iVar15 + 0x2012763c) != 1;
                    uVar19 = uVar13;
                    if (bVar20) {
                      uVar18 = (uint)*(ushort *)(iVar15 + 0x20127638);
                      uVar19 = uVar13 / uVar18;
                    }
                    if (bVar20) {
                      uVar19 = uVar13 - uVar18 * uVar19;
                    }
                    if (uVar13 == 0) {
                      uVar18 = 0;
                    }
                    else if (*(char *)(iVar15 + 0x20127644) == '\0') {
                      uVar18 = 0;
                    }
                    else {
                      uVar18 = (uint)(uVar19 == 0) << 10;
                    }
                    puVar11[4] = (uint)*(byte *)(*(int *)(iVar15 + 0x20127630) + uVar13) |
                                 (uint)bVar21 << 9 | uVar18;
                  }
                  *(short *)(uVar14 * 0x30 + uVar12 * 0x7c + 0x2012763e) = (short)uVar13;
                  uVar13 = uVar13 & 0xffff;
                  bVar20 = uVar9 - uVar13 == 0;
                  if (bVar20) {
                    uVar13 = puVar11[0xc] & 0xffffffef;
                  }
                  if (bVar20) {
                    puVar11[0xc] = uVar13;
                  }
                }
                if (*(int *)(uVar14 * 0x30 + uVar12 * 0x7c + 0x20127648) << 0x1e < 0) {
LAB_0c9dcac4:
                  FUN_0c9dc1f0(uVar7);
                  FUN_0c9dc0fc(uVar7);
                }
              }
              else if (*(int *)(iVar15 + 0x2012764c) == 2) {
                if (-1 < (int)((uint)*(byte *)(iVar10 + 0x2012761d) << 0x1e)) {
                  if (*(char *)(iVar17 + 0x77) != '\0') {
                    iVar15 = FUN_0c9e0a7c(*(undefined4 *)(iVar17 + 0x78));
                    if (iVar15 != 0) {
                      func_0x0cbbadf0(0x42,0x2ce1875a,uVar12,iVar15);
                    }
                    *(undefined1 *)(iVar17 + 0x77) = 0;
                    puVar11[0xc] = puVar11[0xc] | 0x10;
                  }
                  if ((int)(uVar13 << 0x1d) < 0) {
                    iVar15 = uVar14 * 0x30 + uVar12 * 0x7c;
                    uVar2 = *(ushort *)(iVar15 + 0x20127640);
                    uVar18 = (uint)*(ushort *)(iVar15 + 0x2012763c) *
                             (uint)*(ushort *)(iVar15 + 0x2012763a);
                    uVar9 = puVar11[0x1e];
                    for (uVar16 = (uint)uVar2; uVar16 <= uVar18 && uVar18 - uVar16 != 0;
                        uVar16 = uVar16 + 1) {
                      if ((uVar9 & 0xff) <= (uVar16 - uVar2 & 0xff)) {
                        *(short *)(uVar14 * 0x30 + uVar12 * 0x7c + 0x20127640) = (short)uVar16;
                        goto LAB_0c9dcbac;
                      }
                      *(char *)(*(int *)(iVar15 + 0x20127634) + uVar16) = (char)puVar11[4];
                    }
                    *(short *)(uVar14 * 0x30 + uVar12 * 0x7c + 0x20127640) = (short)uVar16;
                    puVar11[0xc] = puVar11[0xc] & 0xfffffffb;
                  }
LAB_0c9dcbac:
                  uVar16 = puVar11[0x1d] & 0xff;
                  if ((uVar13 & 0x10) == 0) {
                    if (7 < uVar16) goto LAB_0c9dcbba;
LAB_0c9dcc2c:
                    uVar16 = 8 - uVar16 & 0xff;
                  }
                  else {
                    if (uVar16 < 8) goto LAB_0c9dcc2c;
                    uVar16 = 0;
                  }
                  iVar15 = uVar14 * 0x30 + uVar12 * 0x7c;
                  uVar2 = *(ushort *)(iVar15 + 0x20127642);
                  uVar3 = *(ushort *)(iVar15 + 0x20127640);
                  if (uVar2 < uVar3) {
                    func_0x0cbbadf0(0x43,0x2ce1878a,uVar12,uVar2,uVar3);
                    *(uint *)(iVar15 + 0x20127658) = *(uint *)(iVar15 + 0x20127658) | 0x100000;
                    goto LAB_0c9dcac4;
                  }
                  if ((byte)((char)uVar2 - (char)uVar3) < 8) {
                    uVar9 = (uint)(byte)(((char)uVar3 + '\b') - (char)uVar2);
                  }
                  else {
                    uVar9 = 0;
                  }
                  if (uVar16 <= uVar9) {
                    uVar9 = uVar16;
                  }
                  if ((uVar9 == 0) && ((uVar13 & 0x10) != 0)) {
                    puVar11[0xc] = puVar11[0xc] & 0xffffffef;
                    iVar15 = FUN_0c9e0a68(*(undefined4 *)(iVar17 + 0x78),0xa3);
                    if (iVar15 != 0) {
                      func_0x0cbbadf0(0x42,0x2ce187b7,uVar12,iVar15);
                    }
                    *(undefined1 *)(iVar17 + 0x77) = 1;
                  }
                  iVar15 = uVar14 * 0x30 + uVar12 * 0x7c;
                  uVar13 = (uint)*(ushort *)(iVar15 + 0x2012763c) *
                           ((uint)*(ushort *)(iVar15 + 0x20127638) +
                           (uint)*(ushort *)(iVar15 + 0x2012763a));
                  uVar2 = *(ushort *)(iVar15 + 0x2012763e);
                  for (uVar16 = (uint)uVar2; uVar16 <= uVar13 && uVar13 - uVar16 != 0;
                      uVar16 = uVar16 + 1) {
                    if (uVar9 <= (uVar16 - uVar2 & 0xff)) {
                      *(short *)(uVar14 * 0x30 + uVar12 * 0x7c + 0x2012763e) = (short)uVar16;
                      goto LAB_0c9dcbba;
                    }
                    uVar18 = (uint)*(ushort *)(iVar15 + 0x20127638);
                    if (*(short *)(iVar15 + 0x2012763c) == 1) {
                      uVar19 = 0;
                      uVar5 = uVar16;
                    }
                    else {
                      uVar5 = *(ushort *)(iVar15 + 0x2012763a) + uVar18;
                      uVar19 = uVar16 / uVar5;
                      uVar5 = uVar16 - uVar5 * uVar19;
                    }
                    if (uVar16 == 0) {
                      uVar4 = 0;
                    }
                    else {
                      uVar4 = (uint)*(byte *)(iVar15 + 0x20127644);
                      if (uVar4 != 0) {
                        if (uVar5 == 0) {
                          uVar4 = 0x400;
                        }
                        else {
                          uVar4 = (uint)(uVar5 == uVar18) * 0x400;
                        }
                      }
                    }
                    if (uVar5 < uVar18) {
                      iVar10 = *(int *)(iVar15 + 0x20127630);
                      if (*(short *)(iVar15 + 0x2012763c) != 1) {
                        iVar10 = uVar18 * uVar19 + iVar10;
                      }
                      uVar18 = (uint)*(byte *)(iVar10 + uVar5);
                    }
                    else {
                      *(short *)(iVar15 + 0x20127642) = *(short *)(iVar15 + 0x20127642) + 1;
                      uVar18 = 0x100;
                    }
                    puVar11[4] = (uint)(uVar13 - 1 == uVar16) * 0x200 | uVar4 | uVar18;
                  }
                  *(short *)(uVar14 * 0x30 + uVar12 * 0x7c + 0x2012763e) = (short)uVar16;
                  puVar11[0xc] = puVar11[0xc] & 0xffffffef;
                }
LAB_0c9dcbba:
                iVar15 = uVar14 * 0x30 + uVar12 * 0x7c;
                if (*(int *)(iVar15 + 0x20127648) << 0x1e < 0) {
                  if (-1 < (int)((uint)*(byte *)(uVar12 * 0x7c + 0x2012761d) << 0x1e)) {
                    uVar2 = *(ushort *)(iVar15 + 0x20127640);
                    uVar9 = puVar11[0x1e];
                    for (uVar16 = (uint)uVar2;
                        ((uVar16 - uVar2 & 0xff) < (uVar9 & 0xff) &&
                        (uVar16 < *(ushort *)(iVar15 + 0x2012763a))); uVar16 = uVar16 + 1) {
                      *(char *)(*(int *)(iVar15 + 0x20127634) + uVar16) = (char)puVar11[4];
                    }
                    *(short *)(uVar14 * 0x30 + uVar12 * 0x7c + 0x20127640) = (short)uVar16;
                  }
                  goto LAB_0c9dcac4;
                }
              }
              *(int *)(iVar8 + -0x1fff1d80) = 1 << uVar6;
            }
          }
          else {
            func_0x0cbbadf0(0x45,0x2ce18712,0x2ce2445d,uVar12,uVar9,uVar13,uVar16);
            uVar16 = uVar16 | *(uint *)(iVar15 + 0x20127658);
            bVar20 = *(int *)(iVar15 + 0x20127648) << 0x1b < 0;
            *(uint *)(iVar15 + 0x20127658) = uVar16;
            if (bVar20) {
              uVar16 = uVar16 | 0x20000000;
            }
            if (bVar20) {
              *(uint *)(iVar15 + 0x20127658) = uVar16;
            }
            FUN_0c9dc1f0(uVar7);
            FUN_0c9dc0fc(uVar7);
          }
        }
        else {
          func_0x0cbbadf0(0x43,0x2ce186c6,uVar12,uVar13,uVar16);
          puVar11[0xc] = 0;
          FUN_0c9dc0ea(puVar11);
        }
      }
    }
    uVar12 = uVar12 + 1;
    puStack_44 = puStack_44 + 3;
    iVar17 = iVar17 + 0x7c;
    if (uVar12 == 8) {
      return;
    }
  } while( true );
}


