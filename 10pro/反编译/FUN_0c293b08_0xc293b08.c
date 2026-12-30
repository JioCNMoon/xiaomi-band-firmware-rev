// FUN_0c293b08 @ 0xc293b08  (thumb)

undefined4 FUN_0c293b08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  uint uVar15;
  int unaff_r9;
  undefined4 unaff_r10;
  uint uVar16;
  
  uVar12 = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0xc) = param_2;
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  FUN_0c280ad4();
  uVar10 = 0;
  puVar8 = *(ushort **)(unaff_r7 + 0x10);
  do {
    puVar9 = puVar8 + 1;
    uVar16 = *puVar8 - 0x101;
    if ((0x101 < *puVar8) && ((int)uVar10 < (int)uVar16)) {
      uVar10 = uVar16 & 0xffff;
    }
    puVar8 = puVar9;
  } while (puVar9 != *(ushort **)(unaff_r7 + 0xc));
  *(uint *)(unaff_r7 + 0x10) = uVar10;
  iVar2 = FUN_0c280dfc();
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
LAB_0c293c68:
    FUN_0c2812cc();
    FUN_0c2812cc();
    uVar12 = *(undefined4 *)(unaff_r7 + 0x1c);
    goto LAB_0c293a76;
  }
  uVar10 = *(uint *)(unaff_r7 + 0x10);
  if (uVar10 == 0) {
    uVar10 = 0;
  }
  else {
    piVar3 = (int *)(iVar2 + -4);
    uVar15 = unaff_r8 + unaff_r9;
    *(undefined4 *)(unaff_r7 + 8) = unaff_r10;
    *(int *)(unaff_r7 + 0xc) = unaff_r5;
    *(int *)(unaff_r7 + 0x10) = iVar2;
    *(undefined4 *)(unaff_r7 + 4) = uVar12;
    uVar16 = 0;
    do {
      uVar5 = FUN_0c280898();
      if (uVar15 <= uVar5) {
        uVar12 = *(undefined4 *)(unaff_r7 + 4);
        unaff_r10 = *(undefined4 *)(unaff_r7 + 8);
        iVar2 = *(int *)(unaff_r7 + 0x10);
        unaff_r5 = *(int *)(unaff_r7 + 0xc);
        if (uVar10 <= uVar16) goto LAB_0c293d24;
        *(undefined4 *)(unaff_r7 + 0xc) = unaff_r10;
        puVar7 = (undefined4 *)(iVar2 + uVar16 * 4);
        goto LAB_0c293c2a;
      }
      bVar1 = FUN_0c280b68();
      uVar5 = (uint)bVar1;
      if (*(int *)(unaff_r7 + 0x1c) != 0) {
LAB_0c293d12:
        puVar7 = *(undefined4 **)(unaff_r7 + 0x10);
        unaff_r5 = *(int *)(unaff_r7 + 0xc);
        goto LAB_0c293c4c;
      }
      if ((uVar15 < uVar5) || (uVar4 = FUN_0c280898(), uVar15 - uVar5 < uVar4)) {
        iVar2 = FUN_0c280898();
        uVar5 = uVar15 - iVar2 & ~((int)(uVar15 - iVar2) >> 0x1f);
      }
      iVar2 = FUN_0c280dfc();
      piVar3[1] = iVar2;
      if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0c293d12;
      iVar2 = FUN_0c2808a8();
      uVar16 = uVar16 + 1 & 0xffff;
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      if (iVar2 != 0) goto LAB_0c293d12;
      piVar3 = piVar3 + 1;
      *(undefined1 *)(*piVar3 + uVar5) = 0;
    } while (uVar16 != uVar10);
    iVar2 = *(int *)(unaff_r7 + 0x10);
    unaff_r5 = *(int *)(unaff_r7 + 0xc);
    uVar12 = *(undefined4 *)(unaff_r7 + 4);
    unaff_r10 = *(undefined4 *)(unaff_r7 + 8);
  }
LAB_0c293d24:
  *(short *)(unaff_r5 + 0x27e) = (short)uVar10;
  uVar11 = *(undefined4 *)(unaff_r7 + 0x14);
  *(short *)(unaff_r5 + 0x27c) = (short)unaff_r10;
  *(undefined4 *)(unaff_r5 + 0x280) = uVar11;
  *(int *)(unaff_r5 + 0x284) = iVar2;
LAB_0c293a76:
  *(undefined1 *)(unaff_r5 + 0x278) = 1;
  return uVar12;
LAB_0c293c2a:
  puVar6 = (undefined1 *)FUN_0c280dfc();
  puVar13 = puVar7 + 1;
  *puVar7 = puVar6;
  if (*(int *)(unaff_r7 + 0x1c) == 0) goto LAB_0c293c22;
  puVar7 = *(undefined4 **)(unaff_r7 + 0x10);
LAB_0c293c4c:
  puVar13 = puVar7;
  do {
    FUN_0c2812cc();
    puVar14 = puVar13 + 1;
    *puVar13 = 0;
    puVar13 = puVar14;
  } while (puVar14 != puVar7 + uVar10);
  goto LAB_0c293c68;
LAB_0c293c22:
  *puVar6 = 0;
  puVar7 = puVar13;
  if ((undefined4 *)(iVar2 + 4 + (uVar16 + ((uVar10 - 1) - uVar16 & 0xffff)) * 4) == puVar13)
  goto FUN_0c293d5e;
  goto LAB_0c293c2a;
FUN_0c293d5e:
  iVar2 = *(int *)(unaff_r7 + 0x10);
  unaff_r10 = *(undefined4 *)(unaff_r7 + 0xc);
  goto LAB_0c293d24;
}


