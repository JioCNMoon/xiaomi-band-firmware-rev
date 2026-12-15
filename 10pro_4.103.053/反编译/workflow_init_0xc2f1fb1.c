// workflow_init @ 0xc2f1fb1  (thumb)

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

uint workflow_init(int *param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ushort *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  ushort *puVar22;
  undefined1 *puVar23;
  int iVar24;
  uint uVar25;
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
    iVar16 = param_1[4];
    iVar13 = *param_1;
    uVar25 = (uint)(*(ushort *)(iVar16 + 6) >> 8);
    uVar17 = (*(ushort *)(iVar16 + 6) & 0xff) << 8;
    uVar14 = uVar17 | uVar25 & 0xfffffffe;
    uVar25 = (uVar17 | uVar25) >> 1;
    uStack_30 = uVar25;
    if (uVar25 != 0) {
      uVar17 = *param_2 + 1;
      if (0xffff < uVar17) {
        return 0;
      }
      puVar7 = (undefined1 *)(*(int *)(iVar13 + 0x1fc) + *(int *)(iVar13 + 0x200));
      iVar24 = uVar14 * 2 + -2;
      uVar5 = 0;
      puVar23 = (undefined1 *)(iVar16 + 0xe);
      puStack_2c = (undefined1 *)(iVar16 + uVar14 + 0x10);
      do {
        puVar11 = puStack_2c + 2;
        uVar21 = (uint)CONCAT11(*puStack_2c,puStack_2c[1]);
        uVar20 = (uint)CONCAT11(*puVar23,puVar23[1]);
        if (uVar17 < uVar21) {
          uVar17 = uVar21;
        }
        if (uVar17 <= uVar20) {
          uVar1 = CONCAT11(*puVar23,puVar23[1]) & CONCAT11(*puStack_2c,puStack_2c[1]);
          uVar8 = (*(ushort *)(puVar11 + iVar24) & 0xff) << 8 |
                  (uint)(*(ushort *)(puVar11 + iVar24) >> 8);
          iVar16 = (int)(short)(*(ushort *)(puVar11 + (uVar14 - 2)) << 8 |
                               *(ushort *)(puVar11 + (uVar14 - 2)) >> 8);
          if (uVar8 == 0xffff) {
            if (((uVar25 - 1 <= uVar5) && (uVar1 == 0xffff)) &&
               (puVar7 < puVar11 + uVar14 * 2 + 0xffff)) {
              uStack_30 = uVar17 + 1 & 0xffff;
              if (uStack_30 < *(uint *)(iVar13 + 0x10)) {
                if (uStack_30 == 0) {
                  uVar17 = 0xffff;
                }
                goto LAB_0c2f1ed0;
              }
              if (uVar17 + 1 == 0x10000) {
                uVar17 = 0xffff;
              }
              else if (uVar20 == 0xffff) {
                uStack_30 = 0;
                uVar17 = 0xffff;
                goto LAB_0c2f1ed0;
              }
            }
          }
          else if (uVar8 == 0) {
            do {
              uVar21 = uVar17 + iVar16;
              uStack_30 = uVar21 & 0xffff;
              if (uStack_30 < *(uint *)(iVar13 + 0x10)) {
                if (uStack_30 != 0) goto LAB_0c2f1ed0;
LAB_0c2f1f72:
                if (uVar17 == 0xffff) {
                  uStack_30 = 0;
                  uVar17 = 0xffff;
                  goto LAB_0c2f1ed0;
                }
              }
              else {
                if (-1 < (int)uVar21) {
                  if (((int)uVar21 < 0x10000) && (0xffff < (int)(uVar20 + iVar16))) {
                    uVar17 = 0x10000 - iVar16;
                    goto LAB_0c2f1f72;
                  }
                  break;
                }
                if ((int)(uVar20 + iVar16) < 0) break;
                uVar17 = -iVar16;
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 <= uVar20);
          }
          else {
            do {
              if (((uVar5 < uVar25 - 1) || (uVar1 != 0xffff)) ||
                 (puVar11 + uVar8 + 2 + iVar24 <= puVar7)) {
                iVar4 = uVar8 + (uVar17 - uVar21) * 2;
                if (puVar7 < puVar11 + iVar4 + iVar24) break;
                uVar2 = *(ushort *)(puVar11 + iVar4 + iVar24);
                if ((uVar2 != 0) &&
                   (uStack_30 = iVar16 + ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) & 0xffff,
                   uStack_30 < *(uint *)(iVar13 + 0x10))) goto LAB_0c2f1f18;
              }
              else {
                uStack_30 = uVar17 + 1 & 0xffff;
                if (*(uint *)(iVar13 + 0x10) <= uStack_30) {
                  if ((uVar17 + 1 != 0x10000) && (uVar20 == 0xffff)) {
                    uStack_30 = 0;
                    uVar17 = 0xffff;
                    goto LAB_0c2f1ed0;
                  }
                  break;
                }
LAB_0c2f1f18:
                if (uStack_30 != 0) goto LAB_0c2f1ed0;
              }
              if (uVar17 == 0xffff) goto LAB_0c2f1e78;
              uVar17 = uVar17 + 1;
            } while (uVar17 <= uVar20);
          }
        }
        uVar5 = uVar5 + 1;
        puVar23 = puVar23 + 2;
        puStack_2c = puVar11;
      } while (uVar25 != uVar5);
LAB_0c2f1e78:
      uStack_30 = 0;
LAB_0c2f1ed0:
      *param_2 = uVar17;
    }
    return uStack_30;
  }
  if (*param_2 == param_1[6]) {
    func_0x0c2ed06c();
    uVar25 = param_1[7];
    if (uVar25 != 0) {
      *param_2 = param_1[6];
    }
    return uVar25;
  }
  iVar16 = param_1[4];
  iVar13 = *param_1;
  uVar25 = (*(ushort *)(iVar16 + 6) & 0xff) << 8 | *(ushort *)(iVar16 + 6) >> 8 & 0xfffffffe;
  if (uVar25 == 0) {
    return 0;
  }
  uVar14 = uVar25 >> 1;
  uVar17 = *param_2 + 1;
  if (uVar14 != 0) {
    uVar21 = 0;
    iVar24 = uVar25 + 2;
    uVar5 = uVar14;
    do {
      while( true ) {
        uVar8 = uVar5 + uVar21 >> 1;
        iVar19 = uVar8 + 7;
        iVar4 = iVar16 + iVar19 * 2;
        uVar1 = *(ushort *)(iVar4 + iVar24);
        uVar2 = *(ushort *)(iVar16 + iVar19 * 2);
        uVar15 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        uVar12 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
        iVar4 = iVar4 + iVar24;
        uVar20 = uVar8;
        if (uVar15 <= uVar17) break;
        uVar5 = uVar8;
        if (uVar8 <= uVar21) goto LAB_0c2ed228;
      }
      if (uVar17 <= uVar12) {
        puVar18 = (ushort *)(*(int *)(iVar13 + 0x1fc) + *(int *)(iVar13 + 0x200));
        uVar1 = *(ushort *)(iVar4 + uVar25 * 2);
        puVar22 = (ushort *)(iVar4 + uVar25 * 2);
        uStack_44 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        iStack_40 = (int)(short)(*(ushort *)(iVar4 + uVar25) << 8 | *(ushort *)(iVar4 + uVar25) >> 8
                                );
        uVar5 = param_1[5] & 2;
        iStack_50 = iStack_40;
        uStack_4c = uStack_44;
        if ((uVar8 < uVar14 - 1) || ((uVar15 & uVar12) != 0xffff)) {
LAB_0c2ed298:
          uVar21 = uVar12;
          if (uVar5 == 0) {
            if (uStack_44 != 0xffff) goto LAB_0c2ed39e;
            uVar25 = 0;
            goto LAB_0c2ed236;
          }
          uVar5 = uVar8 + 1;
          uStack_48 = uVar15;
          if (uStack_44 != 0xffff) goto LAB_0c2ed2b6;
          if (uVar8 == 0) goto LAB_0c2ed472;
        }
        else {
          uVar21 = 0xffff;
          uStack_48 = uVar21;
          if (uStack_44 == 0) {
            if (uVar5 == 0) goto LAB_0c2ed3d8;
          }
          else {
            if ((ushort *)(uStack_44 + 2 + (int)puVar22) <= puVar18) goto LAB_0c2ed298;
            if (uVar5 == 0) {
              iStack_40 = 1;
              goto LAB_0c2ed3d8;
            }
            iStack_50 = 1;
            uStack_4c = 0;
          }
LAB_0c2ed2b6:
          uVar10 = uVar8;
          if (uVar8 == 0) goto LAB_0c2ed352;
          uVar5 = uVar8;
        }
        uStack_58 = uVar8 + 1;
        puVar6 = (ushort *)(iVar19 * 2 + uVar25 * 2 + iVar16);
        goto LAB_0c2ed322;
      }
      uVar21 = uVar8 + 1;
    } while (uVar21 < uVar5);
    goto LAB_0c2ed228;
  }
  iVar13 = func_0x0c2ecfa0(param_1,0xffff < uVar17);
  if (iVar13 != 0) {
    return 0;
  }
  param_1[6] = uVar17;
  goto LAB_0c2ed214;
  while( true ) {
    uVar20 = uVar20 - 1;
    uStack_4c = (*(ushort *)((int)puVar6 + uVar25) & 0xff) << 8 |
                (uint)(*(ushort *)((int)puVar6 + uVar25) >> 8);
    if (uStack_4c != 0xffff) {
      uVar5 = uVar20;
    }
    uStack_48 = (*(ushort *)((int)puVar6 - uVar25) & 0xff) << 8 |
                (uint)(*(ushort *)((int)puVar6 - uVar25) >> 8);
    puVar22 = (ushort *)((int)puVar6 + uVar25);
    iStack_50 = (int)(short)(*puVar6 << 8 | *puVar6 >> 8);
    puVar6 = puVar6 + -1;
    uVar21 = uVar9;
    if (uVar20 == 0) break;
LAB_0c2ed322:
    uVar9 = (puVar6[-1 - uVar25] & 0xff) << 8 | (uint)(puVar6[-1 - uVar25] >> 8);
    if (uVar9 < uVar17) {
      uVar9 = uVar21;
      uVar10 = uVar5;
      if (uStack_58 != uVar5) goto LAB_0c2ed350;
      if (uVar20 == uVar8) {
        uVar12 = uVar21;
        uVar15 = uStack_48;
        uStack_44 = uStack_4c;
        iStack_40 = iStack_50;
      }
      goto LAB_0c2ed472;
    }
  }
  uVar10 = uVar5;
  if (uStack_58 == uVar5) {
LAB_0c2ed472:
    if (uVar5 < uVar14) {
      puVar6 = (ushort *)(uVar25 * 2 + uVar5 * 2 + 0x10 + iVar16);
      uVar21 = uVar12;
      uVar10 = uVar8;
      uVar20 = uVar5;
      while( true ) {
        puVar22 = (ushort *)((int)puVar6 - uVar25);
        uStack_48 = (*puVar22 & 0xff) << 8 | (uint)(*puVar22 >> 8);
        uVar12 = (puVar6[-1 - uVar25] & 0xff) << 8 | (uint)(puVar6[-1 - uVar25] >> 8);
        if (uVar17 < uStack_48) break;
        uStack_44 = (*(ushort *)(uVar25 + (int)puVar6) & 0xff) << 8 |
                    (uint)(*(ushort *)(uVar25 + (int)puVar6) >> 8);
        if (uStack_44 != 0xffff) {
          uVar10 = uVar20;
        }
        puVar22 = (ushort *)(uVar25 + (int)puVar6);
        iStack_50 = (int)(short)(*puVar6 << 8 | *puVar6 >> 8);
        puVar6 = puVar6 + 1;
        if (uVar14 == uVar20 + 1) {
          uStack_4c = uStack_44;
          goto LAB_0c2ed4fa;
        }
        uVar21 = uVar12;
        uVar15 = uStack_48;
        uVar20 = uVar20 + 1;
        iStack_40 = iStack_50;
      }
      iStack_50 = iStack_40;
      uVar20 = uVar20 - 1;
      uVar12 = uVar21;
      uStack_4c = uStack_44;
      uStack_48 = uVar15;
LAB_0c2ed4fa:
      if (uVar8 != uVar10) {
        uVar21 = uVar12;
        goto LAB_0c2ed352;
      }
    }
    else {
      uVar20 = uVar5 - 1;
    }
LAB_0c2ed228:
    uVar25 = 0;
    uVar8 = uVar20;
    uVar21 = uVar12;
  }
  else {
LAB_0c2ed350:
    uVar21 = uVar9;
LAB_0c2ed352:
    uVar8 = uVar10;
    if (uVar10 == uVar20) {
      iStack_40 = iStack_50;
      uStack_44 = uStack_4c;
      uVar15 = uStack_48;
    }
    else {
      iVar19 = iVar16 + (uVar10 + 7) * 2;
      iVar4 = iVar19 + iVar24;
      uVar1 = *(ushort *)(iVar16 + (uVar10 + 7) * 2);
      uVar2 = *(ushort *)(iVar4 + uVar25 * 2);
      uVar3 = *(ushort *)(iVar19 + iVar24);
      uStack_44 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      puVar22 = (ushort *)(iVar4 + uVar25 * 2);
      iStack_40 = (int)(short)(*(ushort *)(iVar4 + uVar25) << 8 | *(ushort *)(iVar4 + uVar25) >> 8);
      uVar21 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      uVar15 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
    }
LAB_0c2ed39e:
    if (uStack_44 != 0) {
      puVar22 = (ushort *)((int)puVar22 + uStack_44 + (uVar17 - uVar15) * 2);
      uVar20 = uVar8;
      uVar12 = uVar21;
      if (puVar22 <= puVar18) {
        uVar1 = *puVar22;
        if (uVar1 != 0) {
          uVar25 = iStack_40 + ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) & 0xffff;
          if (*(uint *)(iVar13 + 0x10) <= uVar25) {
            uVar25 = 0;
          }
          goto LAB_0c2ed22a;
        }
      }
      goto LAB_0c2ed228;
    }
LAB_0c2ed3d8:
    uVar5 = uVar17 + iStack_40;
    uVar25 = uVar5 & 0xffff;
    if (*(uint *)(iVar13 + 0x10) <= uVar25) {
      uVar20 = uVar8;
      uVar12 = uVar21;
      if ((int)uVar5 < 0) {
        if ((int)(uVar21 + iStack_40) < 0) goto LAB_0c2ed228;
        uVar25 = 0;
        uVar17 = -iStack_40;
      }
      else {
        if ((0xffff < (int)uVar5) || ((int)(uVar21 + iStack_40) < 0x10000)) goto LAB_0c2ed228;
        uVar25 = 0;
        uVar17 = 0x10000 - iStack_40;
      }
    }
  }
LAB_0c2ed22a:
  if ((uVar21 < uVar17) && (uVar14 == uVar8 + 1)) {
    return 0;
  }
LAB_0c2ed236:
  iVar13 = func_0x0c2ecfa0(param_1);
  if (iVar13 != 0) {
    if (uVar25 == 0) {
      return 0;
    }
    goto LAB_0c2ed24c;
  }
  param_1[6] = uVar17;
  if (uVar25 != 0) {
    param_1[7] = uVar25;
    goto LAB_0c2ed24c;
  }
LAB_0c2ed214:
  func_0x0c2ed06c(param_1);
  uVar25 = param_1[7];
  if (uVar25 == 0) {
    return 0;
  }
  uVar17 = param_1[6];
LAB_0c2ed24c:
  *param_2 = uVar17;
  return uVar25;
}


