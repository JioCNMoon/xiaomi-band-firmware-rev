// FUN_0c1a8c6c @ 0xc1a8c6c  (thumb)

int FUN_0c1a8c6c(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint in_r3;
  undefined4 uVar7;
  uint uVar8;
  int *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int iVar9;
  ushort *unaff_r10;
  ushort *puVar10;
  
  if (8 < in_r3) {
    return -0x6c00;
  }
  uVar5 = 1 << (in_r3 & 0xff);
  if ((uVar5 & 0x118) == 0) {
    if ((uVar5 & 0x44) != 0) {
      iVar9 = FUN_0c18d2c0(unaff_r4[0x10] + 0x50,unaff_r7 + 0x18);
      if ((iVar9 != 0) ||
         (uVar5 = ESHUTDOWN(unaff_r4[0x10] + 0x50), uVar5 < *(uint *)(*unaff_r4 + 0xd0)))
      goto LAB_0c1a8bf0;
      goto LAB_0c1a9216;
    }
    if ((uVar5 & 0xa0) == 0) {
      return -0x6c00;
    }
  }
  else {
    iVar9 = FUN_0c18d998(unaff_r4[0x10] + 200,unaff_r7 + 0x18);
    if (((iVar9 != 0) || (iVar9 = FUN_0c1a6f9c(*(undefined1 *)(unaff_r4[0x10] + 0xc9)), iVar9 == 0))
       || (iVar9 = FUN_0c1a6e60(), iVar9 != 0)) goto LAB_0c1a8bf0;
LAB_0c1a9216:
    in_r3 = (uint)*(byte *)(unaff_r8 + 10);
  }
  if (2 < in_r3 - 2) {
LAB_0c1a8c0e:
    unaff_r4[1] = unaff_r4[1] + 1;
    return 0;
  }
  iVar9 = *(int *)(unaff_r4[0xf] + 0x68);
  if (*(char *)(*unaff_r4 + 5) == '\x01') {
    uVar7 = 0xc;
  }
  else {
    uVar7 = 4;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = uVar7;
  puVar10 = *(ushort **)(unaff_r7 + 0x18);
  *(int *)(unaff_r7 + 0x14) = unaff_r4[0x1e];
  if (iVar9 == 0) {
    return -0x6c00;
  }
  if ((unaff_r10 < puVar10) || ((int)unaff_r10 - (int)puVar10 < 2)) {
    FUN_0c1a5484();
  }
  else {
    uVar2 = *puVar10;
    uVar5 = uVar2 & 0xff;
    uVar8 = (uint)(byte)(uVar2 >> 8);
    *(uint *)(unaff_r7 + 4) = (uint)uVar2;
    *(uint *)(unaff_r7 + 8) = uVar8;
    iVar3 = FUN_0c1a6e0c(uVar8);
    *(uint *)(unaff_r7 + 0xc) = uVar5;
    iVar4 = FUN_0c1a6e28();
    iVar6 = *(int *)(unaff_r7 + 4);
    if ((iVar3 == 0) || (iVar4 == 0)) {
      if (iVar6 == 0x508) {
        iVar3 = 6;
        iVar4 = 7;
      }
      else if (iVar6 == 0x608) {
        iVar3 = 6;
        iVar4 = 8;
      }
      else if (iVar6 == 0x408) {
        iVar3 = 6;
        iVar4 = 6;
      }
      else {
        iVar6 = unaff_r4[0x10];
        if ((((iVar6 != 0) && (*(char *)(iVar6 + 0xb) == '\x01')) &&
            (puVar10 = *(ushort **)(iVar6 + 0x4c), puVar10 != (ushort *)0x0)) ||
           (puVar10 = *(ushort **)(*unaff_r4 + 0x7c), puVar10 != (ushort *)0x0)) {
          uVar1 = *puVar10;
          while (uVar1 != 0) {
            if ((uVar5 << 8 | (uint)(uVar2 >> 8)) == (uint)uVar1) goto LAB_0c1a8d44;
            puVar10 = puVar10 + 1;
            uVar1 = *puVar10;
          }
        }
        if ((((short)unaff_r4[4] != 0x303) || (5 < *(int *)(unaff_r7 + 0xc) - 1U)) ||
           ((*(uint *)(unaff_r7 + 8) & 0xfd) != 1)) goto LAB_0c1a8bf0;
      }
    }
LAB_0c1a8d44:
    iVar9 = iVar9 + 0xcc;
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 2;
    iVar6 = FUN_0c1970d0(iVar9,iVar3);
    if (iVar6 == 0) {
LAB_0c1a8bf0:
      FUN_0c1a39a0();
      return -0x6600;
    }
    puVar10 = *(ushort **)(unaff_r7 + 0x18);
    if ((puVar10 <= unaff_r10 + -1) &&
       (uVar2 = *puVar10, *(ushort **)(unaff_r7 + 0x18) = puVar10 + 1,
       puVar10 + 1 == (ushort *)((int)unaff_r10 - ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8))))) {
      if (iVar4 == 0) {
        return -0x6c00;
      }
      iVar6 = FUN_0c1a7e84();
      if (iVar6 != 0) {
        return iVar6;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      iVar6 = FUN_0c1970d0(iVar9,iVar3);
      if (iVar6 == 0) {
        FUN_0c1a39a0();
        return -0x6d00;
      }
      if (iVar3 == 6) {
        *(char *)(unaff_r7 + 0x20) = (char)iVar4;
        iVar3 = FUN_0c1942a4(iVar4);
        *(int *)(unaff_r7 + 0x24) = iVar3;
        if (iVar3 == 0) {
          return -0x6c00;
        }
        iVar9 = FUN_0c1971b8(6,unaff_r7 + 0x20,iVar9,iVar4);
      }
      else {
        iVar9 = FUN_0c1970e8(iVar9,iVar4,unaff_r7 + 0x28,*(undefined4 *)(unaff_r7 + 0x1c));
      }
      if (iVar9 != 0) {
        *(int *)(unaff_r7 + 0x14) = iVar9;
        FUN_0c1a39a0();
        return *(int *)(unaff_r7 + 0x14);
      }
      goto LAB_0c1a8c0e;
    }
    FUN_0c1a39a0();
  }
  return -0x7300;
}


