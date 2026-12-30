// FUN_0c293b6e @ 0xc293b6e  (thumb)

undefined4 FUN_0c293b6e(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint unaff_r5;
  int iVar11;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  undefined4 uVar12;
  
  do {
    uVar3 = FUN_0c280898();
    if (unaff_r8 <= uVar3) {
      uVar8 = *(undefined4 *)(unaff_r7 + 4);
      uVar12 = *(undefined4 *)(unaff_r7 + 8);
      iVar5 = *(int *)(unaff_r7 + 0x10);
      iVar11 = *(int *)(unaff_r7 + 0xc);
      if (unaff_r10 <= unaff_r5) goto LAB_0c293d24;
      *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
      puVar6 = (undefined4 *)(iVar5 + unaff_r5 * 4);
      goto LAB_0c293c2a;
    }
    bVar1 = FUN_0c280b68();
    uVar3 = (uint)bVar1;
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
LAB_0c293d12:
      puVar6 = *(undefined4 **)(unaff_r7 + 0x10);
      iVar11 = *(int *)(unaff_r7 + 0xc);
      goto LAB_0c293c4c;
    }
    if (unaff_r8 < uVar3) {
LAB_0c293b96:
      iVar11 = FUN_0c280898();
      uVar3 = unaff_r8 - iVar11 & ~((int)(unaff_r8 - iVar11) >> 0x1f);
    }
    else {
      uVar2 = FUN_0c280898();
      if (unaff_r8 - uVar3 < uVar2) goto LAB_0c293b96;
    }
    iVar11 = FUN_0c280dfc();
    unaff_r9[1] = iVar11;
    if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0c293d12;
    iVar11 = FUN_0c2808a8();
    unaff_r5 = unaff_r5 + 1 & 0xffff;
    *(int *)(unaff_r7 + 0x1c) = iVar11;
    if (iVar11 != 0) goto LAB_0c293d12;
    unaff_r9 = unaff_r9 + 1;
    *(undefined1 *)(*unaff_r9 + uVar3) = 0;
  } while (unaff_r5 != unaff_r10);
  iVar5 = *(int *)(unaff_r7 + 0x10);
  iVar11 = *(int *)(unaff_r7 + 0xc);
  uVar8 = *(undefined4 *)(unaff_r7 + 4);
  uVar12 = *(undefined4 *)(unaff_r7 + 8);
  goto LAB_0c293d24;
  while (*puVar4 = 0, puVar6 = puVar9,
        (undefined4 *)(iVar5 + 4 + (unaff_r5 + ((unaff_r10 - 1) - unaff_r5 & 0xffff)) * 4) != puVar9
        ) {
LAB_0c293c2a:
    puVar4 = (undefined1 *)FUN_0c280dfc();
    puVar9 = puVar6 + 1;
    *puVar6 = puVar4;
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      puVar6 = *(undefined4 **)(unaff_r7 + 0x10);
LAB_0c293c4c:
      puVar9 = puVar6;
      do {
        FUN_0c2812cc();
        puVar10 = puVar9 + 1;
        *puVar9 = 0;
        puVar9 = puVar10;
      } while (puVar10 != puVar6 + unaff_r10);
      FUN_0c2812cc();
      FUN_0c2812cc();
      uVar8 = *(undefined4 *)(unaff_r7 + 0x1c);
      goto LAB_0c293a76;
    }
  }
  iVar5 = *(int *)(unaff_r7 + 0x10);
  uVar12 = *(undefined4 *)(unaff_r7 + 0xc);
LAB_0c293d24:
  *(short *)(iVar11 + 0x27e) = (short)unaff_r10;
  uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
  *(short *)(iVar11 + 0x27c) = (short)uVar12;
  *(undefined4 *)(iVar11 + 0x280) = uVar7;
  *(int *)(iVar11 + 0x284) = iVar5;
LAB_0c293a76:
  *(undefined1 *)(iVar11 + 0x278) = 1;
  return uVar8;
}


