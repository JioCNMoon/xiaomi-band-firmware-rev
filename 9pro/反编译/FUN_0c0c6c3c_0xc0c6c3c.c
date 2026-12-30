// FUN_0c0c6c3c @ 0xc0c6c3c  (thumb)

uint FUN_0c0c6c3c(int *param_1,uint *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  ushort *puVar22;
  bool bVar23;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_2c;
  
  iVar9 = *param_1;
  uStack_2c = *param_2;
  iVar10 = param_1[4];
  uVar11 = (uint)(*(ushort *)(iVar10 + 6) >> 8);
  uVar8 = (*(ushort *)(iVar10 + 6) & 0xff) << 8;
  uVar19 = uVar8 | uVar11 & 0xfffffffe;
  if (uVar19 == 0) {
    return 0;
  }
  uVar11 = (uVar8 | uVar11) >> 1;
  if (param_3 != 0) {
    uStack_2c = uStack_2c + 1;
  }
  uVar12 = 0;
  iVar20 = uVar19 + 2;
  uVar8 = uVar11;
  uVar15 = uVar11;
  uVar18 = 0xffff;
LAB_0c0c6c90:
  do {
    uVar7 = uVar15;
    if (uVar7 <= uVar12) goto LAB_0c0c6c94;
    uVar8 = uVar7 + uVar12 >> 1;
    iVar4 = uVar8 + 7;
    iVar16 = iVar10 + iVar4 * 2;
    uVar1 = *(ushort *)(iVar10 + iVar4 * 2);
    uVar5 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    iVar6 = iVar16 + iVar20;
    uVar1 = *(ushort *)(iVar16 + iVar20);
    uVar17 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    uVar15 = uVar8;
    uVar18 = uVar5;
  } while (uStack_2c < uVar17);
  if (uVar5 < uStack_2c) {
    uVar12 = uVar8 + 1;
    uVar15 = uVar7;
    goto LAB_0c0c6c90;
  }
  puVar13 = (ushort *)(*(int *)(iVar9 + 0x1fc) + *(int *)(iVar9 + 0x200));
  uVar1 = *(ushort *)(iVar6 + uVar19 * 2);
  iVar14 = (int)(short)((ushort)((*(ushort *)(iVar6 + uVar19) & 0xff) << 8) |
                       *(ushort *)(iVar6 + uVar19) >> 8);
  iVar6 = iVar6 + uVar19 * 2;
  uVar12 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  iVar16 = iVar14;
  uVar15 = uVar12;
  if ((((uVar11 - 1 <= uVar8) && ((uVar5 & uVar17) == 0xffff)) && (uVar12 != 0)) &&
     (puVar13 < (ushort *)(uVar12 + 2 + iVar6))) {
    iVar16 = 1;
    uVar15 = 0;
  }
  uStack_3c = uVar17;
  iStack_34 = iVar6;
  if ((param_1[5] & 2U) == 0) {
    if (uVar15 != 0xffff) goto LAB_0c0c6df2;
    if (param_3 == 0) {
      return 0;
    }
    uVar19 = 0;
    goto LAB_0c0c6f20;
  }
  uStack_40 = uVar8 + 1;
  uVar7 = uStack_40;
  if (uVar15 != 0xffff) {
    uVar7 = uVar8;
  }
  puVar22 = (ushort *)(iVar4 * 2 + -2 + iVar10);
  iVar4 = iVar20 + uVar19 * 2;
  uStack_38 = uVar8;
  while ((uStack_38 != 0 &&
         (uVar21 = (*puVar22 & 0xff) << 8 | (uint)(*puVar22 >> 8), uStack_2c <= uVar21))) {
    uStack_3c = (*(ushort *)((int)puVar22 + iVar20) & 0xff) << 8 |
                (uint)(*(ushort *)((int)puVar22 + iVar20) >> 8);
    iStack_34 = iVar4 + (int)puVar22;
    uVar1 = *(ushort *)(uVar19 + iVar20 + (int)puVar22);
    uVar15 = (*(ushort *)((int)puVar22 + iVar4) & 0xff) << 8 |
             (uint)(*(ushort *)((int)puVar22 + iVar4) >> 8);
    uStack_38 = uStack_38 - 1;
    if (uVar15 != 0xffff) {
      uVar7 = uStack_38;
    }
    iVar16 = (int)(short)((ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8);
    puVar22 = puVar22 + -1;
    uVar18 = uVar21;
  }
  if (uVar7 == uStack_40) {
    if (uStack_38 != uVar8) {
      iVar16 = iVar14;
      uVar15 = uVar12;
      uVar18 = uVar5;
      uStack_3c = uVar17;
      iStack_34 = iVar6;
    }
    puVar22 = (ushort *)(iVar10 + (uVar7 + 7) * 2);
    uVar7 = uVar8;
    for (; uStack_40 < uVar11; uStack_40 = uStack_40 + 1) {
      uVar1 = *puVar22;
      uVar12 = (*(ushort *)(iVar20 + (int)puVar22) & 0xff) << 8 |
               (uint)(*(ushort *)(iVar20 + (int)puVar22) >> 8);
      iStack_34 = iVar20 + (int)puVar22;
      if (uStack_2c < uVar12) break;
      iStack_34 = iVar4 + (int)puVar22;
      uVar2 = *(ushort *)((iVar4 - uVar19) + (int)puVar22);
      uVar15 = (*(ushort *)(iVar4 + (int)puVar22) & 0xff) << 8 |
               (uint)(*(ushort *)(iVar4 + (int)puVar22) >> 8);
      if (uVar15 != 0xffff) {
        uVar7 = uStack_40;
      }
      iVar16 = (int)(short)((ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8);
      puVar22 = puVar22 + 1;
      uVar18 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      uStack_3c = uVar12;
    }
    bVar23 = uVar7 != uVar8;
    uVar8 = uStack_40 - 1;
    uStack_38 = uVar8;
    if (bVar23) goto LAB_0c0c6db8;
LAB_0c0c6c94:
    uVar19 = 0;
    uVar5 = uVar18;
LAB_0c0c6e2a:
    if (param_3 == 0) {
      return uVar19;
    }
  }
  else {
LAB_0c0c6db8:
    uVar8 = uVar7;
    uVar5 = uVar18;
    if (uVar7 != uStack_38) {
      iVar4 = iVar10 + (uVar7 + 7) * 2;
      uVar1 = *(ushort *)(iVar10 + (uVar7 + 7) * 2);
      uVar2 = *(ushort *)(iVar4 + iVar20);
      iVar4 = iVar4 + iVar20;
      uVar3 = *(ushort *)(iVar4 + uVar19 * 2);
      uVar5 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      uVar15 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
      iVar16 = (int)(short)((ushort)((*(ushort *)(iVar4 + uVar19) & 0xff) << 8) |
                           *(ushort *)(iVar4 + uVar19) >> 8);
      uStack_3c = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      iStack_34 = iVar4 + uVar19 * 2;
    }
LAB_0c0c6df2:
    if (uVar15 == 0) {
      uVar15 = uStack_2c + iVar16;
      uVar19 = uVar15 & 0xffff;
      if (param_3 == 0) {
        return uVar19;
      }
      if (*(uint *)(iVar9 + 0x10) <= uVar19) {
        uVar19 = 0;
        if ((int)uVar15 < 0) {
          if ((int)(uVar5 + iVar16) < 0) {
LAB_0c0c6f3c:
            if (0xffff < (int)(uVar5 + iVar16)) {
              uStack_2c = 0x10000 - iVar16;
            }
          }
          else {
            uStack_2c = -iVar16;
          }
        }
        else if ((int)uVar15 < 0x10000) goto LAB_0c0c6f3c;
      }
    }
    else {
      puVar22 = (ushort *)(iStack_34 + uVar15 + (uStack_2c - uStack_3c) * 2);
      if ((param_3 == 0) || (puVar22 <= puVar13)) {
        uVar1 = *puVar22;
        uVar19 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        if ((uVar19 != 0) && (uVar19 = uVar19 + iVar16 & 0xffff, *(uint *)(iVar9 + 0x10) <= uVar19))
        {
          uVar19 = 0;
        }
        goto LAB_0c0c6e2a;
      }
      uVar19 = 0;
    }
  }
  if ((uVar5 < uStack_2c) && (uVar8 = uVar8 + 1, uVar11 == uVar8)) {
    return 0;
  }
LAB_0c0c6f20:
  iVar9 = FUN_0c0c6972(param_1,uVar8);
  if (iVar9 != 0) {
    if (uVar19 != 0) {
      *param_2 = uStack_2c;
      return uVar19;
    }
    return 0;
  }
  param_1[6] = uStack_2c;
  if (uVar19 == 0) {
    FUN_0c0c6a24(param_1);
    uVar19 = param_1[7];
    if (uVar19 == 0) {
      return 0;
    }
  }
  else {
    param_1[7] = uVar19;
  }
  *param_2 = param_1[6];
  return uVar19;
}


