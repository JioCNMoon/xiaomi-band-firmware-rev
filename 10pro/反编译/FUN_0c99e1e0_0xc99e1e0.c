// FUN_0c99e1e0 @ 0xc99e1e0  (thumb)

void FUN_0c99e1e0(void)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int unaff_r5;
  int unaff_r7;
  int iVar13;
  undefined4 *unaff_r8;
  uint uVar14;
  int iVar15;
  
  iVar8 = *(int *)(unaff_r5 + 0x20);
  *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r5 + 0x1c);
  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) - iVar8;
  if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x524) << 0x1f)) {
    uVar9 = (uint)*(byte *)(unaff_r5 + 0x115);
    *(byte *)(unaff_r5 + 0x524) = *(byte *)(unaff_r5 + 0x524) | 1;
    if ((int)(uVar9 << 0x1d) < 0) {
      func_0x0ca00e68();
      uVar9 = (uint)*(byte *)(unaff_r5 + 0x115);
    }
    if ((int)(uVar9 << 0x1e) < 0) {
      func_0x0ca00e68();
    }
    *(byte *)(unaff_r5 + 0x115) = *(byte *)(unaff_r5 + 0x115) & 0xd8;
    *(undefined4 *)(unaff_r5 + 0x10c) = 0;
    *(undefined4 *)(unaff_r5 + 0x110) = 0;
    *(undefined1 *)(unaff_r5 + 0xf8) = 0;
    *(undefined4 *)(unaff_r5 + 0xb0) = 0;
    func_0x0ca00540();
    *(byte *)(unaff_r5 + 0x524) = *(byte *)(unaff_r5 + 0x524) & 0xfe;
  }
  uVar3 = func_0x0ca00e08();
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  uVar9 = (uint)*(ushort *)(unaff_r5 + 0xc0);
  iVar8 = *(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r5 + 0x20);
  if (uVar9 == 0) {
    uVar14 = 0xffffffff;
    iVar4 = *(int *)(unaff_r5 + 0xbc);
LAB_0c99e3dc:
    uVar11 = uVar14 & ~((int)uVar14 >> 0x1f);
  }
  else {
    uVar11 = 0;
    uVar14 = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
    iVar4 = *(int *)(unaff_r5 + 0xbc);
    *(undefined4 **)(unaff_r7 + 0x10) = unaff_r8;
    do {
      iVar10 = iVar4 + uVar11 * 0x18;
      bVar1 = *(byte *)(iVar10 + 0x14);
      uVar6 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        iVar4 = *(int *)(iVar10 + 0xc);
        iVar13 = *(int *)(iVar4 + 0x20);
        iVar10 = *(int *)(iVar4 + 0x28);
        *(uint *)(unaff_r7 + 0x1c) = uVar6;
        iVar4 = func_0x0ca00e08(iVar4,uVar6,0x18);
        *(int *)(unaff_r7 + 0x34) = iVar4;
        iVar13 = iVar13 - iVar4;
        iVar4 = func_0x0ca00e08(*(undefined4 *)(*(int *)(unaff_r5 + 0xbc) + uVar11 * 0x18 + 0xc),
                                *(undefined4 *)(unaff_r7 + 0x1c),0x19);
        *(int *)(unaff_r7 + 0x34) = iVar4;
        iVar10 = iVar10 + iVar4;
        if (((int)uVar14 < 0) && (iVar8 < iVar10)) {
          uVar14 = uVar11;
        }
        iVar4 = *(int *)(unaff_r5 + 0xbc);
        if (iVar13 < iVar8) {
          *(uint *)(unaff_r7 + 0x14) = uVar11;
LAB_0c99defc:
          if (iVar8 <= iVar10 + *(int *)(unaff_r7 + 0x18)) {
            unaff_r8 = *(undefined4 **)(unaff_r7 + 0x10);
            goto LAB_0c99df08;
          }
        }
        else if (iVar8 == iVar13) goto LAB_0c99defc;
        uVar9 = (uint)*(ushort *)(unaff_r5 + 0xc0);
      }
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < (int)uVar9);
    unaff_r8 = *(undefined4 **)(unaff_r7 + 0x10);
    uVar11 = *(uint *)(unaff_r7 + 0x14);
    if ((int)uVar11 < 0) goto LAB_0c99e3dc;
  }
LAB_0c99df08:
  *(char *)(unaff_r5 + 0xf8) = (char)uVar11;
  iVar4 = iVar4 + uVar11 * 0x18;
  uVar2 = *(ushort *)(iVar4 + 0x10);
  if (2 < uVar2) {
    iVar10 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,2);
    iVar13 = iVar10 * (uint)uVar2;
    iVar8 = iVar13 >> 8;
    *(int *)(unaff_r7 + 0x34) = iVar10;
    if (iVar8 != 0) {
      iVar15 = *(int *)(unaff_r7 + 0x28);
      uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar4 + 0xc));
      iVar10 = func_0x0ca00e08(uVar3,0,0x10);
      *(int *)(unaff_r7 + 0x34) = iVar10;
      iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,9);
      iVar15 = iVar15 - (iVar10 + iVar4);
      *(int *)(unaff_r7 + 0x34) = iVar4;
      uVar3 = FUN_0c67e758(iVar15 * 0x100,iVar15 >> 0x18,iVar8,iVar13 >> 0x1f);
      goto LAB_0c99df6a;
    }
  }
  uVar3 = 0x80;
LAB_0c99df6a:
  uVar5 = *unaff_r8;
  uVar7 = unaff_r8[1];
  uVar12 = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r5 + 0xfc) = uVar3;
  *(undefined4 *)(unaff_r5 + 0x100) = uVar12;
  *(undefined4 *)(unaff_r5 + 0x104) = uVar5;
  *(undefined4 *)(unaff_r5 + 0x108) = uVar7;
  *(byte *)(unaff_r5 + 0x115) = *(byte *)(unaff_r5 + 0x115) & 0xde;
  func_0x0ca00540(unaff_r5,0x300);
  return;
}


