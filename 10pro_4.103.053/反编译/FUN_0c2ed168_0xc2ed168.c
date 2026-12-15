// FUN_0c2ed168 @ 0xc2ed168  (thumb)

uint FUN_0c2ed168(int *param_1,uint *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  ushort *puVar19;
  int iVar20;
  uint uVar21;
  uint uStack_58;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  
  iVar12 = param_1[4];
  iVar9 = *param_1;
  uVar10 = (uint)(*(ushort *)(iVar12 + 6) >> 8);
  uVar13 = (*(ushort *)(iVar12 + 6) & 0xff) << 8;
  uVar21 = uVar13 | uVar10 & 0xfffffffe;
  uVar14 = *param_2;
  if (uVar21 == 0) {
    return 0;
  }
  uVar10 = (uVar13 | uVar10) >> 1;
  if (param_3 == 0) {
    if (uVar10 == 0) {
      return 0;
    }
LAB_0c2ed1a2:
    uVar18 = 0;
    iVar20 = uVar21 + 2;
    uVar13 = uVar10;
    do {
      while( true ) {
        uVar6 = uVar13 + uVar18 >> 1;
        iVar16 = uVar6 + 7;
        iVar4 = iVar12 + iVar16 * 2;
        uVar1 = *(ushort *)(iVar4 + iVar20);
        uVar2 = *(ushort *)(iVar12 + iVar16 * 2);
        uVar11 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        uVar7 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
        iVar4 = iVar4 + iVar20;
        uVar17 = uVar6;
        if (uVar11 <= uVar14) break;
        uVar13 = uVar6;
        if (uVar6 <= uVar18) goto LAB_0c2ed1e8;
      }
      if (uVar14 <= uVar7) {
        puVar15 = (ushort *)(*(int *)(iVar9 + 0x1fc) + *(int *)(iVar9 + 0x200));
        uVar1 = *(ushort *)(iVar4 + uVar21 * 2);
        puVar19 = (ushort *)(iVar4 + uVar21 * 2);
        uStack_44 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        iStack_40 = (int)(short)((ushort)((*(ushort *)(iVar4 + uVar21) & 0xff) << 8) |
                                *(ushort *)(iVar4 + uVar21) >> 8);
        uVar18 = param_1[5] & 2;
        uVar13 = uVar6;
        iStack_50 = iStack_40;
        uStack_4c = uStack_44;
        if ((uVar6 < uVar10 - 1) || ((uVar11 & uVar7) != 0xffff)) {
LAB_0c2ed298:
          uVar8 = uVar7;
          if (uVar18 == 0) {
            if (uStack_44 != 0xffff) goto LAB_0c2ed39e;
            if (param_3 == 0) {
              return 0;
            }
            uVar13 = 0;
            goto LAB_0c2ed236;
          }
          uStack_48 = uVar11;
          if (uStack_44 != 0xffff) goto LAB_0c2ed2b6;
          uVar18 = uVar6 + 1;
          uVar13 = uVar6 + 1;
          if (uVar6 == 0) goto LAB_0c2ed472;
        }
        else {
          uVar8 = 0xffff;
          uStack_48 = uVar8;
          if (uStack_44 == 0) {
            if (uVar18 == 0) goto LAB_0c2ed3d8;
          }
          else {
            if ((ushort *)(uStack_44 + 2 + (int)puVar19) <= puVar15) goto LAB_0c2ed298;
            if (uVar18 == 0) {
              iStack_40 = 1;
              goto LAB_0c2ed3d8;
            }
            iStack_50 = 1;
            uStack_4c = 0;
          }
LAB_0c2ed2b6:
          if (uVar6 == 0) goto LAB_0c2ed352;
        }
        uStack_58 = uVar6 + 1;
        puVar5 = (ushort *)(iVar16 * 2 + uVar21 * 2 + iVar12);
        goto LAB_0c2ed322;
      }
      uVar18 = uVar6 + 1;
    } while (uVar18 < uVar13);
    goto LAB_0c2ed1e8;
  }
  uVar14 = uVar14 + 1;
  if (uVar10 != 0) goto LAB_0c2ed1a2;
  iVar9 = FUN_0c2ecfa0(param_1,0xffff < uVar14);
  if (iVar9 != 0) {
    return 0;
  }
  param_1[6] = uVar14;
  goto LAB_0c2ed214;
  while( true ) {
    uVar17 = uVar17 - 1;
    uStack_4c = (*(ushort *)((int)puVar5 + uVar21) & 0xff) << 8 |
                (uint)(*(ushort *)((int)puVar5 + uVar21) >> 8);
    if (uStack_4c != 0xffff) {
      uVar13 = uVar17;
    }
    uStack_48 = (*(ushort *)((int)puVar5 - uVar21) & 0xff) << 8 |
                (uint)(*(ushort *)((int)puVar5 - uVar21) >> 8);
    puVar19 = (ushort *)((int)puVar5 + uVar21);
    iStack_50 = (int)(short)((ushort)((*puVar5 & 0xff) << 8) | *puVar5 >> 8);
    puVar5 = puVar5 + -1;
    uVar8 = uVar18;
    if (uVar17 == 0) break;
LAB_0c2ed322:
    uVar18 = (puVar5[-1 - uVar21] & 0xff) << 8 | (uint)(puVar5[-1 - uVar21] >> 8);
    if (uVar18 < uVar14) {
      if (uStack_58 != uVar13) goto LAB_0c2ed352;
      uVar18 = uVar13;
      if (uVar17 == uVar6) {
        uVar7 = uVar8;
        uVar11 = uStack_48;
        uStack_44 = uStack_4c;
        iStack_40 = iStack_50;
      }
      goto LAB_0c2ed472;
    }
  }
  uVar18 = uVar13;
  if (uStack_58 == uVar13) {
LAB_0c2ed472:
    if (uVar18 < uVar10) {
      puVar5 = (ushort *)(uVar21 * 2 + uVar18 * 2 + 0x10 + iVar12);
      uVar8 = uVar7;
      uVar13 = uVar6;
      do {
        uVar17 = uVar18;
        puVar19 = (ushort *)((int)puVar5 - uVar21);
        uStack_48 = (*puVar19 & 0xff) << 8 | (uint)(*puVar19 >> 8);
        uVar7 = (puVar5[-1 - uVar21] & 0xff) << 8 | (uint)(puVar5[-1 - uVar21] >> 8);
        if (uVar14 < uStack_48) {
          uVar17 = uVar17 - 1;
          uVar7 = uVar8;
          uStack_4c = uStack_44;
          uStack_48 = uVar11;
          break;
        }
        uStack_44 = (*(ushort *)(uVar21 + (int)puVar5) & 0xff) << 8 |
                    (uint)(*(ushort *)(uVar21 + (int)puVar5) >> 8);
        if (uStack_44 != 0xffff) {
          uVar13 = uVar17;
        }
        puVar19 = (ushort *)(uVar21 + (int)puVar5);
        iStack_40 = (int)(short)((ushort)((*puVar5 & 0xff) << 8) | *puVar5 >> 8);
        puVar5 = puVar5 + 1;
        uVar8 = uVar7;
        uVar11 = uStack_48;
        uVar18 = uVar17 + 1;
        uStack_4c = uStack_44;
      } while (uVar10 != uVar17 + 1);
      uVar8 = uVar7;
      iStack_50 = iStack_40;
      if (uVar6 != uVar13) goto LAB_0c2ed352;
    }
    else {
      uVar17 = uVar18 - 1;
    }
LAB_0c2ed1e8:
    uVar6 = uVar17;
    uVar8 = uVar7;
    if (param_3 == 0) {
      return 0;
    }
LAB_0c2ed228:
    uVar13 = 0;
  }
  else {
LAB_0c2ed352:
    uVar6 = uVar13;
    if (uVar13 == uVar17) {
      iStack_40 = iStack_50;
      uStack_44 = uStack_4c;
      uVar11 = uStack_48;
    }
    else {
      iVar16 = iVar12 + (uVar13 + 7) * 2;
      iVar4 = iVar16 + iVar20;
      uVar1 = *(ushort *)(iVar12 + (uVar13 + 7) * 2);
      uVar2 = *(ushort *)(iVar4 + uVar21 * 2);
      uVar3 = *(ushort *)(iVar16 + iVar20);
      uStack_44 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      puVar19 = (ushort *)(iVar4 + uVar21 * 2);
      iStack_40 = (int)(short)((ushort)((*(ushort *)(iVar4 + uVar21) & 0xff) << 8) |
                              *(ushort *)(iVar4 + uVar21) >> 8);
      uVar8 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      uVar11 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
    }
LAB_0c2ed39e:
    if (uStack_44 != 0) {
      iVar12 = uStack_44 + (uVar14 - uVar11) * 2;
      puVar5 = (ushort *)((int)puVar19 + iVar12);
      if (param_3 == 0) {
        uVar1 = *(ushort *)((int)puVar19 + iVar12);
        if (uVar1 == 0) {
          return 0;
        }
        uVar10 = iStack_40 + ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) & 0xffff;
        if (*(uint *)(iVar9 + 0x10) <= uVar10) {
          return 0;
        }
        return uVar10;
      }
      if (puVar5 <= puVar15) {
        uVar1 = *puVar5;
        if (uVar1 != 0) {
          uVar13 = iStack_40 + ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) & 0xffff;
          if (*(uint *)(iVar9 + 0x10) <= uVar13) {
            uVar13 = 0;
          }
          goto LAB_0c2ed22a;
        }
      }
      goto LAB_0c2ed228;
    }
LAB_0c2ed3d8:
    uVar21 = uVar14 + iStack_40;
    uVar13 = uVar21 & 0xffff;
    if (param_3 == 0) {
      return uVar13;
    }
    if (*(uint *)(iVar9 + 0x10) <= uVar13) {
      if ((int)uVar21 < 0) {
        if ((int)(uVar8 + iStack_40) < 0) goto LAB_0c2ed228;
        uVar13 = 0;
        uVar14 = -iStack_40;
        goto LAB_0c2ed22a;
      }
      if (((int)uVar21 < 0x10000) && (0xffff < (int)(uVar8 + iStack_40))) {
        uVar13 = 0;
        uVar14 = 0x10000 - iStack_40;
        goto LAB_0c2ed22a;
      }
      goto LAB_0c2ed228;
    }
  }
LAB_0c2ed22a:
  if ((uVar8 < uVar14) && (uVar10 == uVar6 + 1)) {
    return 0;
  }
LAB_0c2ed236:
  iVar9 = FUN_0c2ecfa0(param_1);
  if (iVar9 != 0) {
    if (uVar13 == 0) {
      return 0;
    }
    goto LAB_0c2ed24c;
  }
  param_1[6] = uVar14;
  if (uVar13 != 0) {
    param_1[7] = uVar13;
    goto LAB_0c2ed24c;
  }
LAB_0c2ed214:
  FUN_0c2ed06c(param_1);
  uVar13 = param_1[7];
  if (uVar13 == 0) {
    return 0;
  }
  uVar14 = param_1[6];
LAB_0c2ed24c:
  *param_2 = uVar14;
  return uVar13;
}


