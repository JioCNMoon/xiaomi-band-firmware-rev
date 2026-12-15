// FUN_0c88b8e8 @ 0xc88b8e8  (thumb)

void FUN_0c88b8e8(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  uint uVar9;
  int unaff_r5;
  int iVar10;
  int unaff_r7;
  int iVar11;
  undefined4 *unaff_r9;
  int iVar12;
  uint uVar13;
  
  *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
  if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x550) << 0x1f)) {
    uVar6 = (uint)*(byte *)(unaff_r5 + 0x13d);
    *(byte *)(unaff_r5 + 0x550) = *(byte *)(unaff_r5 + 0x550) | 1;
    if ((int)(uVar6 << 0x1d) < 0) {
      func_0x0c5966b0();
      uVar6 = (uint)*(byte *)(unaff_r5 + 0x13d);
    }
    if ((int)(uVar6 << 0x1e) < 0) {
      func_0x0c5966b0();
    }
    *(byte *)(unaff_r5 + 0x13d) = *(byte *)(unaff_r5 + 0x13d) & 0xd8;
    *(undefined4 *)(unaff_r5 + 0x134) = 0;
    *(undefined4 *)(unaff_r5 + 0x138) = 0;
    *(undefined1 *)(unaff_r5 + 0x122) = 0;
    *(undefined4 *)(unaff_r5 + 0xd0) = 0;
    func_0x0c5964b8();
    *(byte *)(unaff_r5 + 0x550) = *(byte *)(unaff_r5 + 0x550) & 0xfe;
  }
  uVar2 = func_0x0c596100();
  *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
  iVar8 = *(int *)(unaff_r7 + 0x24);
  uVar6 = (uint)*(ushort *)(unaff_r5 + 0xe0);
  iVar12 = iVar8 + *(int *)(unaff_r5 + 0x20);
  if (uVar6 == 0) {
    uVar13 = 0xffffffff;
    iVar7 = *(int *)(unaff_r5 + 0xdc);
LAB_0c88c12a:
    uVar9 = uVar13 & ~((int)uVar13 >> 0x1f);
  }
  else {
    *(undefined4 **)(unaff_r7 + 0x10) = unaff_r9;
    uVar9 = 0;
    uVar13 = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
    iVar7 = *(int *)(unaff_r5 + 0xdc);
    do {
      iVar8 = iVar7 + uVar9 * 0x18;
      bVar1 = *(byte *)(iVar8 + 0x14);
      uVar4 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        iVar8 = *(int *)(iVar8 + 0xc);
        iVar11 = *(int *)(iVar8 + 0x20);
        iVar10 = *(int *)(iVar8 + 0x28);
        *(uint *)(unaff_r7 + 0x1c) = uVar4;
        iVar8 = func_0x0c596100(iVar8,uVar4,0x18);
        *(int *)(unaff_r7 + 0x28) = iVar8;
        iVar11 = iVar11 - iVar8;
        iVar8 = func_0x0c596100(*(undefined4 *)(*(int *)(unaff_r5 + 0xdc) + uVar9 * 0x18 + 0xc),
                                *(undefined4 *)(unaff_r7 + 0x1c),0x19);
        *(int *)(unaff_r7 + 0x28) = iVar8;
        iVar10 = iVar10 + iVar8;
        if (((int)uVar13 < 0) && (iVar12 < iVar10)) {
          uVar13 = uVar9;
        }
        iVar7 = *(int *)(unaff_r5 + 0xdc);
        if (iVar11 < iVar12) {
          *(uint *)(unaff_r7 + 0x14) = uVar9;
LAB_0c88b9dc:
          if (iVar12 <= iVar10 + *(int *)(unaff_r7 + 0x18)) {
            unaff_r9 = *(undefined4 **)(unaff_r7 + 0x10);
            goto LAB_0c88b9e8;
          }
        }
        else if (iVar12 == iVar11) goto LAB_0c88b9dc;
        uVar6 = (uint)*(ushort *)(unaff_r5 + 0xe0);
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < (int)uVar6);
    unaff_r9 = *(undefined4 **)(unaff_r7 + 0x10);
    uVar9 = *(uint *)(unaff_r7 + 0x14);
    if ((int)uVar9 < 0) {
      iVar8 = *(int *)(unaff_r7 + 0x24);
      goto LAB_0c88c12a;
    }
LAB_0c88b9e8:
    iVar8 = *(int *)(unaff_r7 + 0x24);
  }
  *(char *)(unaff_r5 + 0x122) = (char)uVar9;
  iVar7 = iVar7 + uVar9 * 0x18;
  if (2 < *(ushort *)(iVar7 + 0x10)) {
    iVar10 = *(int *)(iVar7 + 8) * (uint)*(ushort *)(iVar7 + 0x10);
    iVar12 = iVar10 >> 8;
    if (iVar12 != 0) {
      uVar2 = func_0x0c597298(*(undefined4 *)(iVar7 + 0xc));
      iVar11 = func_0x0c596100(uVar2,0,0x10);
      *(int *)(unaff_r7 + 0x28) = iVar11;
      iVar7 = func_0x0c596100(*(undefined4 *)(iVar7 + 0xc),0,9);
      iVar8 = iVar8 - (iVar11 + iVar7);
      *(int *)(unaff_r7 + 0x28) = iVar7;
      uVar2 = FUN_0ca9dcb8(iVar8 * 0x100,iVar8 >> 0x18,iVar12,iVar10 >> 0x1f);
      iVar8 = *(int *)(unaff_r7 + 0x24);
      goto LAB_0c88ba10;
    }
  }
  uVar2 = 0x80;
LAB_0c88ba10:
  uVar3 = *unaff_r9;
  uVar5 = unaff_r9[1];
  *(undefined4 *)(unaff_r5 + 0x124) = uVar2;
  *(int *)(unaff_r5 + 0x128) = iVar8;
  *(undefined4 *)(unaff_r5 + 300) = uVar3;
  *(undefined4 *)(unaff_r5 + 0x130) = uVar5;
  *(byte *)(unaff_r5 + 0x13d) = *(byte *)(unaff_r5 + 0x13d) & 0xde;
  func_0x0c5964b8(unaff_r5,0x300);
  return;
}


