// workflow_init_6 @ 0xc2f1fb0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2f1f24) */
/* WARNING: Removing unreachable block (ram,0x0c2f1f44) */
/* WARNING: Removing unreachable block (ram,0x0c2f1f30) */
/* WARNING: Removing unreachable block (ram,0x0c2f1f40) */
/* WARNING: Removing unreachable block (ram,0x0c2f1f42) */
/* WARNING: Removing unreachable block (ram,0x0c2ed1a0) */
/* WARNING: Removing unreachable block (ram,0x0c2f1fa8) */
/* WARNING: Removing unreachable block (ram,0x0c2ed410) */
/* WARNING: Removing unreachable block (ram,0x0c2ed41a) */
/* WARNING: Removing unreachable block (ram,0x0c2ed42e) */

uint workflow_init_6(int *param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ushort *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ushort *puVar21;
  undefined1 *puVar22;
  int iVar23;
  uint uVar24;
  uint uStack_58;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  uint uStack_30;
  undefined1 *puStack_2c;
  
  if (0xfffe < *param_2) {
    return 0;
  }
  if (param_1[5] << 0x1f < 0) {
    iVar15 = param_1[4];
    iVar11 = *param_1;
    uVar16 = (uint)(*(ushort *)(iVar15 + 6) >> 8);
    uVar12 = (*(ushort *)(iVar15 + 6) & 0xff) << 8;
    uVar24 = uVar12 | uVar16 & 0xfffffffe;
    uVar16 = (uVar12 | uVar16) >> 1;
    uStack_30 = uVar16;
    if (uVar16 != 0) {
      uVar12 = *param_2 + 1;
      if (0xffff < uVar12) {
        return 0;
      }
      puVar6 = (undefined1 *)(*(int *)(iVar11 + 0x1fc) + *(int *)(iVar11 + 0x200));
      iVar23 = uVar24 * 2 + -2;
      uVar14 = 0;
      puVar22 = (undefined1 *)(iVar15 + 0xe);
      puStack_2c = (undefined1 *)(iVar15 + uVar24 + 0x10);
      do {
        puVar8 = puStack_2c + 2;
        uVar19 = (uint)CONCAT11(*puStack_2c,puStack_2c[1]);
        uVar7 = (uint)CONCAT11(*puVar22,puVar22[1]);
        uVar20 = uVar12;
        if (uVar12 < uVar19) {
          uVar20 = uVar19;
        }
        uVar12 = uVar20;
        if (uVar20 <= uVar7) {
          uVar1 = CONCAT11(*puVar22,puVar22[1]) & CONCAT11(*puStack_2c,puStack_2c[1]);
          uVar9 = (*(ushort *)(puVar8 + iVar23) & 0xff) << 8 |
                  (uint)(*(ushort *)(puVar8 + iVar23) >> 8);
          iVar15 = (int)(short)((ushort)((*(ushort *)(puVar8 + (uVar24 - 2)) & 0xff) << 8) |
                               *(ushort *)(puVar8 + (uVar24 - 2)) >> 8);
          if (uVar9 == 0xffff) {
            if (((uVar16 - 1 <= uVar14) && (uVar1 == 0xffff)) &&
               (puVar6 < puVar8 + uVar24 * 2 + 0xffff)) {
              uStack_30 = uVar20 + 1 & 0xffff;
              if (uStack_30 < *(uint *)(iVar11 + 0x10)) {
                if (uStack_30 == 0) {
                  uVar20 = 0xffff;
                }
                goto LAB_0c2f1ed0;
              }
              uVar12 = 0xffff;
              if ((uVar20 + 1 != 0x10000) && (uVar12 = uVar20, uVar7 == 0xffff)) {
                uStack_30 = 0;
                uVar20 = 0xffff;
                goto LAB_0c2f1ed0;
              }
            }
          }
          else if (uVar9 == 0) {
            do {
              uVar19 = uVar20 + iVar15;
              uStack_30 = uVar19 & 0xffff;
              if (uStack_30 < *(uint *)(iVar11 + 0x10)) {
                if (uStack_30 != 0) goto LAB_0c2f1ed0;
LAB_0c2f1f72:
                if (uVar20 == 0xffff) {
                  uStack_30 = 0;
                  uVar20 = 0xffff;
                  goto LAB_0c2f1ed0;
                }
              }
              else {
                uVar12 = uVar20;
                if (-1 < (int)uVar19) {
                  if (((int)uVar19 < 0x10000) && (0xffff < (int)(uVar7 + iVar15))) {
                    uVar20 = 0x10000 - iVar15;
                    goto LAB_0c2f1f72;
                  }
                  break;
                }
                if ((int)(uVar7 + iVar15) < 0) break;
                uVar20 = -iVar15;
              }
              uVar20 = uVar20 + 1;
              uVar12 = uVar20;
            } while (uVar20 <= uVar7);
          }
          else {
            do {
              uVar12 = uVar20;
              if (((uVar14 < uVar16 - 1) || (uVar1 != 0xffff)) ||
                 (puVar8 + uVar9 + 2 + iVar23 <= puVar6)) {
                iVar4 = uVar9 + (uVar20 - uVar19) * 2;
                if (puVar6 < puVar8 + iVar4 + iVar23) break;
                uVar2 = *(ushort *)(puVar8 + iVar4 + iVar23);
                if ((uVar2 != 0) &&
                   (uStack_30 = iVar15 + ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) & 0xffff,
                   uStack_30 < *(uint *)(iVar11 + 0x10))) goto LAB_0c2f1f18;
              }
              else {
                uStack_30 = uVar20 + 1 & 0xffff;
                if (*(uint *)(iVar11 + 0x10) <= uStack_30) {
                  if ((uVar20 + 1 != 0x10000) && (uVar7 == 0xffff)) {
                    uStack_30 = 0;
                    uVar20 = 0xffff;
                    goto LAB_0c2f1ed0;
                  }
                  break;
                }
LAB_0c2f1f18:
                if (uStack_30 != 0) goto LAB_0c2f1ed0;
              }
              if (uVar20 == 0xffff) goto LAB_0c2f1e78;
              uVar12 = uVar20 + 1;
              uVar20 = uVar12;
            } while (uVar12 <= uVar7);
          }
        }
        uVar14 = uVar14 + 1;
        uVar20 = uVar12;
        puVar22 = puVar22 + 2;
        puStack_2c = puVar8;
      } while (uVar16 != uVar14);
LAB_0c2f1e78:
      uStack_30 = 0;
LAB_0c2f1ed0:
      *param_2 = uVar20;
    }
    return uStack_30;
  }
  if (*param_2 == param_1[6]) {
    FUN_0c2ed06c();
    uVar16 = param_1[7];
    if (uVar16 != 0) {
      *param_2 = param_1[6];
    }
    return uVar16;
  }
  iVar15 = param_1[4];
  iVar11 = *param_1;
  uVar16 = (uint)(*(ushort *)(iVar15 + 6) >> 8);
  uVar12 = (*(ushort *)(iVar15 + 6) & 0xff) << 8;
  uVar24 = uVar12 | uVar16 & 0xfffffffe;
  if (uVar24 == 0) {
    return 0;
  }
  uVar12 = (uVar12 | uVar16) >> 1;
  uVar16 = *param_2 + 1;
  if (uVar12 != 0) {
    uVar20 = 0;
    iVar23 = uVar24 + 2;
    uVar14 = uVar12;
    do {
      while( true ) {
        uVar7 = uVar14 + uVar20 >> 1;
        iVar18 = uVar7 + 7;
        iVar4 = iVar15 + iVar18 * 2;
        uVar1 = *(ushort *)(iVar4 + iVar23);
        uVar2 = *(ushort *)(iVar15 + iVar18 * 2);
        uVar13 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        uVar9 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
        iVar4 = iVar4 + iVar23;
        uVar19 = uVar7;
        if (uVar13 <= uVar16) break;
        uVar14 = uVar7;
        if (uVar7 <= uVar20) goto LAB_0c2ed228;
      }
      if (uVar16 <= uVar9) {
        puVar17 = (ushort *)(*(int *)(iVar11 + 0x1fc) + *(int *)(iVar11 + 0x200));
        uVar1 = *(ushort *)(iVar4 + uVar24 * 2);
        puVar21 = (ushort *)(iVar4 + uVar24 * 2);
        uStack_44 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        iStack_40 = (int)(short)((ushort)((*(ushort *)(iVar4 + uVar24) & 0xff) << 8) |
                                *(ushort *)(iVar4 + uVar24) >> 8);
        uVar20 = param_1[5] & 2;
        uVar14 = uVar7;
        iStack_50 = iStack_40;
        uStack_4c = uStack_44;
        if ((uVar7 < uVar12 - 1) || ((uVar13 & uVar9) != 0xffff)) {
LAB_0c2ed298:
          uVar10 = uVar9;
          if (uVar20 == 0) {
            if (uStack_44 != 0xffff) goto LAB_0c2ed39e;
            uVar24 = 0;
            goto LAB_0c2ed236;
          }
          uStack_48 = uVar13;
          if (uStack_44 != 0xffff) goto LAB_0c2ed2b6;
          uVar20 = uVar7 + 1;
          uVar14 = uVar7 + 1;
          if (uVar7 == 0) goto LAB_0c2ed472;
        }
        else {
          uVar10 = 0xffff;
          uStack_48 = uVar10;
          if (uStack_44 == 0) {
            if (uVar20 == 0) goto LAB_0c2ed3d8;
          }
          else {
            if ((ushort *)(uStack_44 + 2 + (int)puVar21) <= puVar17) goto LAB_0c2ed298;
            if (uVar20 == 0) {
              iStack_40 = 1;
              goto LAB_0c2ed3d8;
            }
            iStack_50 = 1;
            uStack_4c = 0;
          }
LAB_0c2ed2b6:
          if (uVar7 == 0) goto LAB_0c2ed352;
        }
        uStack_58 = uVar7 + 1;
        puVar5 = (ushort *)(iVar18 * 2 + uVar24 * 2 + iVar15);
        goto LAB_0c2ed322;
      }
      uVar20 = uVar7 + 1;
    } while (uVar20 < uVar14);
    goto LAB_0c2ed228;
  }
  iVar11 = FUN_0c2ecfa0(param_1,0xffff < uVar16);
  if (iVar11 != 0) {
    return 0;
  }
  param_1[6] = uVar16;
  goto LAB_0c2ed214;
  while( true ) {
    uVar19 = uVar19 - 1;
    uStack_4c = (*(ushort *)((int)puVar5 + uVar24) & 0xff) << 8 |
                (uint)(*(ushort *)((int)puVar5 + uVar24) >> 8);
    if (uStack_4c != 0xffff) {
      uVar14 = uVar19;
    }
    uStack_48 = (*(ushort *)((int)puVar5 - uVar24) & 0xff) << 8 |
                (uint)(*(ushort *)((int)puVar5 - uVar24) >> 8);
    puVar21 = (ushort *)((int)puVar5 + uVar24);
    iStack_50 = (int)(short)((ushort)((*puVar5 & 0xff) << 8) | *puVar5 >> 8);
    puVar5 = puVar5 + -1;
    uVar10 = uVar20;
    if (uVar19 == 0) break;
LAB_0c2ed322:
    uVar20 = (puVar5[-1 - uVar24] & 0xff) << 8 | (uint)(puVar5[-1 - uVar24] >> 8);
    if (uVar20 < uVar16) {
      if (uStack_58 != uVar14) goto LAB_0c2ed352;
      uVar20 = uVar14;
      if (uVar19 == uVar7) {
        uVar9 = uVar10;
        uVar13 = uStack_48;
        uStack_44 = uStack_4c;
        iStack_40 = iStack_50;
      }
      goto LAB_0c2ed472;
    }
  }
  uVar20 = uVar14;
  if (uStack_58 == uVar14) {
LAB_0c2ed472:
    if (uVar20 < uVar12) {
      puVar5 = (ushort *)(uVar24 * 2 + uVar20 * 2 + 0x10 + iVar15);
      uVar10 = uVar9;
      uVar14 = uVar7;
      do {
        uVar19 = uVar20;
        puVar21 = (ushort *)((int)puVar5 - uVar24);
        uStack_48 = (*puVar21 & 0xff) << 8 | (uint)(*puVar21 >> 8);
        uVar9 = (puVar5[-1 - uVar24] & 0xff) << 8 | (uint)(puVar5[-1 - uVar24] >> 8);
        if (uVar16 < uStack_48) {
          uVar19 = uVar19 - 1;
          uVar9 = uVar10;
          uStack_4c = uStack_44;
          uStack_48 = uVar13;
          break;
        }
        uStack_44 = (*(ushort *)(uVar24 + (int)puVar5) & 0xff) << 8 |
                    (uint)(*(ushort *)(uVar24 + (int)puVar5) >> 8);
        if (uStack_44 != 0xffff) {
          uVar14 = uVar19;
        }
        puVar21 = (ushort *)(uVar24 + (int)puVar5);
        iStack_40 = (int)(short)((ushort)((*puVar5 & 0xff) << 8) | *puVar5 >> 8);
        puVar5 = puVar5 + 1;
        uVar10 = uVar9;
        uVar13 = uStack_48;
        uVar20 = uVar19 + 1;
        uStack_4c = uStack_44;
      } while (uVar12 != uVar19 + 1);
      uVar10 = uVar9;
      iStack_50 = iStack_40;
      if (uVar7 != uVar14) goto LAB_0c2ed352;
    }
    else {
      uVar19 = uVar20 - 1;
    }
LAB_0c2ed228:
    uVar24 = 0;
    uVar7 = uVar19;
    uVar10 = uVar9;
  }
  else {
LAB_0c2ed352:
    uVar7 = uVar14;
    if (uVar14 == uVar19) {
      iStack_40 = iStack_50;
      uStack_44 = uStack_4c;
      uVar13 = uStack_48;
    }
    else {
      iVar18 = iVar15 + (uVar14 + 7) * 2;
      iVar4 = iVar18 + iVar23;
      uVar1 = *(ushort *)(iVar15 + (uVar14 + 7) * 2);
      uVar2 = *(ushort *)(iVar4 + uVar24 * 2);
      uVar3 = *(ushort *)(iVar18 + iVar23);
      uStack_44 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      puVar21 = (ushort *)(iVar4 + uVar24 * 2);
      iStack_40 = (int)(short)((ushort)((*(ushort *)(iVar4 + uVar24) & 0xff) << 8) |
                              *(ushort *)(iVar4 + uVar24) >> 8);
      uVar10 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      uVar13 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
    }
LAB_0c2ed39e:
    if (uStack_44 != 0) {
      puVar21 = (ushort *)((int)puVar21 + uStack_44 + (uVar16 - uVar13) * 2);
      uVar19 = uVar7;
      uVar9 = uVar10;
      if (puVar21 <= puVar17) {
        uVar1 = *puVar21;
        if (uVar1 != 0) {
          uVar24 = iStack_40 + ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) & 0xffff;
          if (*(uint *)(iVar11 + 0x10) <= uVar24) {
            uVar24 = 0;
          }
          goto LAB_0c2ed22a;
        }
      }
      goto LAB_0c2ed228;
    }
LAB_0c2ed3d8:
    uVar14 = uVar16 + iStack_40;
    uVar24 = uVar14 & 0xffff;
    if (*(uint *)(iVar11 + 0x10) <= uVar24) {
      uVar19 = uVar7;
      uVar9 = uVar10;
      if ((int)uVar14 < 0) {
        if ((int)(uVar10 + iStack_40) < 0) goto LAB_0c2ed228;
        uVar24 = 0;
        uVar16 = -iStack_40;
      }
      else {
        if ((0xffff < (int)uVar14) || ((int)(uVar10 + iStack_40) < 0x10000)) goto LAB_0c2ed228;
        uVar24 = 0;
        uVar16 = 0x10000 - iStack_40;
      }
    }
  }
LAB_0c2ed22a:
  if ((uVar10 < uVar16) && (uVar12 == uVar7 + 1)) {
    return 0;
  }
LAB_0c2ed236:
  iVar11 = FUN_0c2ecfa0(param_1);
  if (iVar11 != 0) {
    if (uVar24 == 0) {
      return 0;
    }
    goto LAB_0c2ed24c;
  }
  param_1[6] = uVar16;
  if (uVar24 != 0) {
    param_1[7] = uVar24;
    goto LAB_0c2ed24c;
  }
LAB_0c2ed214:
  FUN_0c2ed06c(param_1);
  uVar24 = param_1[7];
  if (uVar24 == 0) {
    return 0;
  }
  uVar16 = param_1[6];
LAB_0c2ed24c:
  *param_2 = uVar16;
  return uVar24;
}


