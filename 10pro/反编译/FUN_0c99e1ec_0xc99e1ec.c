// FUN_0c99e1ec @ 0xc99e1ec  (thumb)

void FUN_0c99e1ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int unaff_r5;
  int unaff_r7;
  int iVar12;
  undefined4 *unaff_r8;
  uint uVar13;
  int iVar14;
  int iVar15;
  
  *(undefined4 *)(unaff_r7 + 0x24) = param_3;
  *(undefined4 *)(unaff_r7 + 0x28) = param_4;
  if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x524) << 0x1f)) {
    uVar8 = (uint)*(byte *)(unaff_r5 + 0x115);
    *(byte *)(unaff_r5 + 0x524) = *(byte *)(unaff_r5 + 0x524) | 1;
    if ((int)(uVar8 << 0x1d) < 0) {
      func_0x0ca00e68();
      uVar8 = (uint)*(byte *)(unaff_r5 + 0x115);
    }
    if ((int)(uVar8 << 0x1e) < 0) {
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
  uVar8 = (uint)*(ushort *)(unaff_r5 + 0xc0);
  iVar15 = *(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r5 + 0x20);
  if (uVar8 == 0) {
    uVar13 = 0xffffffff;
    iVar4 = *(int *)(unaff_r5 + 0xbc);
LAB_0c99e3dc:
    uVar10 = uVar13 & ~((int)uVar13 >> 0x1f);
  }
  else {
    uVar10 = 0;
    uVar13 = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
    iVar4 = *(int *)(unaff_r5 + 0xbc);
    *(undefined4 **)(unaff_r7 + 0x10) = unaff_r8;
    do {
      iVar9 = iVar4 + uVar10 * 0x18;
      bVar1 = *(byte *)(iVar9 + 0x14);
      uVar6 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        iVar4 = *(int *)(iVar9 + 0xc);
        iVar12 = *(int *)(iVar4 + 0x20);
        iVar9 = *(int *)(iVar4 + 0x28);
        *(uint *)(unaff_r7 + 0x1c) = uVar6;
        iVar4 = func_0x0ca00e08(iVar4,uVar6,0x18);
        *(int *)(unaff_r7 + 0x34) = iVar4;
        iVar12 = iVar12 - iVar4;
        iVar4 = func_0x0ca00e08(*(undefined4 *)(*(int *)(unaff_r5 + 0xbc) + uVar10 * 0x18 + 0xc),
                                *(undefined4 *)(unaff_r7 + 0x1c),0x19);
        *(int *)(unaff_r7 + 0x34) = iVar4;
        iVar9 = iVar9 + iVar4;
        if (((int)uVar13 < 0) && (iVar15 < iVar9)) {
          uVar13 = uVar10;
        }
        iVar4 = *(int *)(unaff_r5 + 0xbc);
        if (iVar12 < iVar15) {
          *(uint *)(unaff_r7 + 0x14) = uVar10;
LAB_0c99defc:
          if (iVar15 <= iVar9 + *(int *)(unaff_r7 + 0x18)) {
            unaff_r8 = *(undefined4 **)(unaff_r7 + 0x10);
            goto LAB_0c99df08;
          }
        }
        else if (iVar15 == iVar12) goto LAB_0c99defc;
        uVar8 = (uint)*(ushort *)(unaff_r5 + 0xc0);
      }
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < (int)uVar8);
    unaff_r8 = *(undefined4 **)(unaff_r7 + 0x10);
    uVar10 = *(uint *)(unaff_r7 + 0x14);
    if ((int)uVar10 < 0) goto LAB_0c99e3dc;
  }
LAB_0c99df08:
  *(char *)(unaff_r5 + 0xf8) = (char)uVar10;
  iVar4 = iVar4 + uVar10 * 0x18;
  uVar2 = *(ushort *)(iVar4 + 0x10);
  if (2 < uVar2) {
    iVar9 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,2);
    iVar12 = iVar9 * (uint)uVar2;
    iVar15 = iVar12 >> 8;
    *(int *)(unaff_r7 + 0x34) = iVar9;
    if (iVar15 != 0) {
      iVar14 = *(int *)(unaff_r7 + 0x28);
      uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar4 + 0xc));
      iVar9 = func_0x0ca00e08(uVar3,0,0x10);
      *(int *)(unaff_r7 + 0x34) = iVar9;
      iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar4 + 0xc),0,9);
      iVar14 = iVar14 - (iVar9 + iVar4);
      *(int *)(unaff_r7 + 0x34) = iVar4;
      uVar3 = FUN_0c67e758(iVar14 * 0x100,iVar14 >> 0x18,iVar15,iVar12 >> 0x1f);
      goto LAB_0c99df6a;
    }
  }
  uVar3 = 0x80;
LAB_0c99df6a:
  uVar5 = *unaff_r8;
  uVar7 = unaff_r8[1];
  uVar11 = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r5 + 0xfc) = uVar3;
  *(undefined4 *)(unaff_r5 + 0x100) = uVar11;
  *(undefined4 *)(unaff_r5 + 0x104) = uVar5;
  *(undefined4 *)(unaff_r5 + 0x108) = uVar7;
  *(byte *)(unaff_r5 + 0x115) = *(byte *)(unaff_r5 + 0x115) & 0xde;
  func_0x0ca00540(unaff_r5,0x300);
  return;
}


