// FUN_0c0c6f4c @ 0xc0c6f4c  (thumb)

uint FUN_0c0c6f4c(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r4;
  int iVar8;
  uint uVar9;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint uVar10;
  int in_r12;
  ushort *puVar11;
  bool bVar12;
  
LAB_0c0c6c90:
  do {
    uVar7 = param_3;
    uVar9 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar7 <= param_4) goto LAB_0c0c6c94;
    param_1 = uVar7 + param_4 >> 1;
    iVar5 = param_1 + 7;
    iVar8 = *(int *)(unaff_r7 + 0x40) + iVar5 * 2;
    uVar1 = *(ushort *)(*(int *)(unaff_r7 + 0x40) + iVar5 * 2);
    *(uint *)(unaff_r7 + 0x2c) = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    iVar6 = iVar8 + unaff_r9;
    uVar1 = *(ushort *)(iVar8 + unaff_r9);
    uVar9 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    *(uint *)(unaff_r7 + 0x1c) = uVar9;
    param_3 = param_1;
  } while (*(uint *)(unaff_r7 + 0x44) < uVar9);
  if (*(uint *)(unaff_r7 + 0x2c) < *(uint *)(unaff_r7 + 0x44)) {
    param_4 = param_1 + 1;
    param_3 = uVar7;
    goto LAB_0c0c6c90;
  }
  *(uint *)(unaff_r7 + 8) = unaff_r4 + in_r12;
  uVar1 = *(ushort *)(iVar6 + unaff_r8 * 2);
  *(int *)(unaff_r7 + 0x18) =
       (int)(short)((ushort)((*(ushort *)(iVar6 + unaff_r8) & 0xff) << 8) |
                   *(ushort *)(iVar6 + unaff_r8) >> 8);
  *(int *)(unaff_r7 + 0x10) = iVar6 + unaff_r8 * 2;
  uVar7 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  if (((param_1 < *(int *)(unaff_r7 + 0x20) - 1U) ||
      ((*(uint *)(unaff_r7 + 0x2c) & *(uint *)(unaff_r7 + 0x1c)) != 0xffff)) || (uVar7 == 0)) {
    iVar6 = *(int *)(unaff_r7 + 0x18);
    unaff_r4 = uVar7;
  }
  else {
    bVar12 = uVar7 + 2 + *(int *)(unaff_r7 + 0x10) <= *(uint *)(unaff_r7 + 8);
    if (bVar12) {
      unaff_r4 = uVar7;
    }
    iVar6 = *(int *)(unaff_r7 + 0x18);
    if (!bVar12) {
      iVar6 = 1;
      unaff_r4 = 0;
    }
  }
  if ((*(uint *)(unaff_r10 + 0x14) & 2) == 0) {
    if (unaff_r4 != 0xffff) {
      *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x10);
      uVar9 = *(uint *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x1c);
      goto LAB_0c0c6df2;
    }
    if (*(int *)(unaff_r7 + 0x28) == 0) {
      return 0;
    }
    uVar7 = 0;
    goto LAB_0c0c6f20;
  }
  *(uint *)(unaff_r7 + 0x30) = param_1 + 1;
  uVar4 = param_1 + 1;
  if (unaff_r4 != 0xffff) {
    uVar4 = param_1;
  }
  puVar11 = (ushort *)(iVar5 * 2 + -2 + *(int *)(unaff_r7 + 0x40));
  *(int *)(unaff_r7 + 0x24) = unaff_r9 + unaff_r8 * 2;
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x10);
  *(uint *)(unaff_r7 + 0x38) = param_1;
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(int *)(unaff_r7 + 4) = unaff_r8 + unaff_r9;
  uVar9 = *(uint *)(unaff_r7 + 0x2c);
  while ((*(int *)(unaff_r7 + 0x38) != 0 &&
         (uVar10 = (*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8),
         *(uint *)(unaff_r7 + 0x44) <= uVar10))) {
    uVar1 = *(ushort *)((int)puVar11 + unaff_r9);
    *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x24) + (int)puVar11;
    *(uint *)(unaff_r7 + 0x34) = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    uVar1 = *(ushort *)((int)puVar11 + *(int *)(unaff_r7 + 0x24));
    uVar2 = *(ushort *)(*(int *)(unaff_r7 + 4) + (int)puVar11);
    unaff_r4 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    uVar9 = *(int *)(unaff_r7 + 0x38) - 1;
    if (unaff_r4 != 0xffff) {
      uVar4 = uVar9;
    }
    *(uint *)(unaff_r7 + 0x38) = uVar9;
    iVar6 = (int)(short)((ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8);
    puVar11 = puVar11 + -1;
    uVar9 = uVar10;
  }
  if (uVar4 == *(uint *)(unaff_r7 + 0x30)) {
    if (*(uint *)(unaff_r7 + 0x38) != param_1) {
      *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x10);
      uVar9 = *(uint *)(unaff_r7 + 0x2c);
      iVar6 = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x1c);
      unaff_r4 = uVar7;
    }
    puVar11 = (ushort *)(*(int *)(unaff_r7 + 0x40) + (uVar4 + 7) * 2);
    *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x24) - unaff_r8;
    uVar4 = param_1;
    while (*(uint *)(unaff_r7 + 0x30) < *(uint *)(unaff_r7 + 0x20)) {
      uVar1 = *puVar11;
      uVar7 = (*(ushort *)(unaff_r9 + (int)puVar11) & 0xff) << 8 |
              (uint)(*(ushort *)(unaff_r9 + (int)puVar11) >> 8);
      *(int *)(unaff_r7 + 0x3c) = unaff_r9 + (int)puVar11;
      if (*(uint *)(unaff_r7 + 0x44) < uVar7) break;
      *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x24) + (int)puVar11;
      uVar2 = *(ushort *)(*(int *)(unaff_r7 + 0x38) + (int)puVar11);
      uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0x24) + (int)puVar11);
      unaff_r4 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
      if (unaff_r4 != 0xffff) {
        uVar4 = *(uint *)(unaff_r7 + 0x30);
      }
      iVar6 = (int)(short)((ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8);
      *(uint *)(unaff_r7 + 0x30) = *(uint *)(unaff_r7 + 0x30) + 1;
      puVar11 = puVar11 + 1;
      *(uint *)(unaff_r7 + 0x34) = uVar7;
      uVar9 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    }
    bVar12 = uVar4 != param_1;
    param_1 = *(int *)(unaff_r7 + 0x30) - 1;
    if (bVar12) {
      *(uint *)(unaff_r7 + 0x38) = param_1;
      goto LAB_0c0c6db8;
    }
LAB_0c0c6c94:
    uVar7 = 0;
LAB_0c0c6e2a:
    if (*(int *)(unaff_r7 + 0x28) == 0) {
      return uVar7;
    }
  }
  else {
LAB_0c0c6db8:
    param_1 = uVar4;
    if (uVar4 != *(uint *)(unaff_r7 + 0x38)) {
      iVar5 = *(int *)(unaff_r7 + 0x40) + (uVar4 + 7) * 2;
      uVar1 = *(ushort *)(*(int *)(unaff_r7 + 0x40) + (uVar4 + 7) * 2);
      uVar2 = *(ushort *)(iVar5 + unaff_r9);
      iVar5 = iVar5 + unaff_r9;
      uVar3 = *(ushort *)(iVar5 + unaff_r8 * 2);
      *(uint *)(unaff_r7 + 0x34) = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
      uVar9 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      unaff_r4 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
      iVar6 = (int)(short)((ushort)((*(ushort *)(iVar5 + unaff_r8) & 0xff) << 8) |
                          *(ushort *)(iVar5 + unaff_r8) >> 8);
      *(int *)(unaff_r7 + 0x3c) = iVar5 + unaff_r8 * 2;
    }
LAB_0c0c6df2:
    if (unaff_r4 == 0) {
      uVar4 = *(int *)(unaff_r7 + 0x44) + iVar6;
      uVar7 = uVar4 & 0xffff;
      if (*(int *)(unaff_r7 + 0x28) == 0) {
        return uVar7;
      }
      if (*(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) <= uVar7) {
        uVar7 = 0;
        if ((int)uVar4 < 0) {
          if ((int)(uVar9 + iVar6) < 0) {
LAB_0c0c6f3c:
            if ((int)(uVar9 + iVar6) < 0x10000) goto LAB_0c0c6f10;
            iVar6 = 0x10000 - iVar6;
          }
          else {
            iVar6 = -iVar6;
          }
          *(int *)(unaff_r7 + 0x44) = iVar6;
        }
        else if ((int)uVar4 < 0x10000) goto LAB_0c0c6f3c;
      }
    }
    else {
      puVar11 = (ushort *)
                (*(int *)(unaff_r7 + 0x3c) +
                unaff_r4 + (*(int *)(unaff_r7 + 0x44) - *(int *)(unaff_r7 + 0x34)) * 2);
      if ((*(int *)(unaff_r7 + 0x28) == 0) || (puVar11 <= *(ushort **)(unaff_r7 + 8))) {
        uVar1 = *puVar11;
        uVar7 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        if ((uVar7 != 0) &&
           (uVar7 = uVar7 + iVar6 & 0xffff, *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) <= uVar7)) {
          uVar7 = 0;
        }
        goto LAB_0c0c6e2a;
      }
      uVar7 = 0;
    }
  }
LAB_0c0c6f10:
  if ((uVar9 < *(uint *)(unaff_r7 + 0x44)) && (*(int *)(unaff_r7 + 0x20) == param_1 + 1)) {
LAB_0c0c6c66:
    uVar7 = 0;
  }
  else {
LAB_0c0c6f20:
    iVar5 = FUN_0c0c6972();
    if (iVar5 != 0) {
      if (uVar7 == 0) {
        return 0;
      }
      **(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x44);
      return uVar7;
    }
    *(undefined4 *)(unaff_r10 + 0x18) = *(undefined4 *)(unaff_r7 + 0x44);
    if (uVar7 == 0) {
      FUN_0c0c6a24();
      uVar7 = *(uint *)(unaff_r10 + 0x1c);
      if (uVar7 == 0) goto LAB_0c0c6c66;
    }
    else {
      *(uint *)(unaff_r10 + 0x1c) = uVar7;
    }
    **(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r10 + 0x18);
  }
  return uVar7;
}


