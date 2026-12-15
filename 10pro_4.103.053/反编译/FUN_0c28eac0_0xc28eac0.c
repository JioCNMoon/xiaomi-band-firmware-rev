// FUN_0c28eac0 @ 0xc28eac0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c28d9ac) */

undefined4 FUN_0c28eac0(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 in_r3;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *puVar9;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  puVar9 = *(undefined4 **)(unaff_r7 + 0x14);
  puVar9[6] = 0x2cbe7988;
  *(undefined2 *)(unaff_r6 + 4) = in_r3;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
  *puVar9 = unaff_r11;
  puVar9[1] = unaff_r5;
  puVar9[3] = uVar5;
  puVar9[4] = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r6 + 0x3c) = unaff_r10;
  *(undefined4 *)(unaff_r6 + 0x40) = unaff_r4;
  iVar6 = puVar9[4];
  if (*(int *)(unaff_r6 + 0x2c) == 0) {
    if (iVar6 == *(int *)(unaff_r7 + 0x20)) {
      iVar8 = *(int *)(unaff_r7 + 0x10) - puVar9[1];
      puVar9[2] = puVar9[2] + iVar8;
      iVar4 = 0;
      goto LAB_0c28d970;
    }
    if ((*(ushort *)(unaff_r6 + 4) < 0x3f51) &&
       ((*(ushort *)(unaff_r6 + 4) < 0x3f4e || (*(int *)(unaff_r7 + 0x1c) != 4))))
    goto LAB_0c28d91e;
  }
  else {
LAB_0c28d91e:
    iVar6 = FUN_0c28cfd8(puVar9,puVar9[3],*(int *)(unaff_r7 + 0x20) - iVar6);
    if (iVar6 != 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f52;
      return 0xfffffffc;
    }
    iVar6 = puVar9[4];
  }
  iVar2 = *(int *)(unaff_r7 + 0x20);
  iVar8 = *(int *)(unaff_r7 + 0x10) - puVar9[1];
  puVar9[2] = puVar9[2] + iVar8;
  iVar4 = iVar2 - iVar6;
  puVar9[5] = puVar9[5] + iVar4;
  *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar4;
  if ((*(int *)(unaff_r6 + 0xc) << 0x1d < 0) && (iVar4 != 0)) {
    iVar3 = puVar9[3];
    iVar7 = *(int *)(unaff_r6 + 0x14);
    uVar5 = *(undefined4 *)(unaff_r6 + 0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar4;
    if (iVar7 == 0) {
      uVar5 = FUN_0c2895e0(uVar5,iVar3 + (iVar6 - iVar2));
      iVar4 = *(int *)(unaff_r7 + 0x24);
    }
    else {
      uVar5 = FUN_0c289ab0();
      iVar4 = *(int *)(unaff_r7 + 0x24);
    }
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
    puVar9[0xc] = uVar5;
  }
LAB_0c28d970:
  iVar6 = *(int *)(unaff_r6 + 8);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  sVar1 = *(short *)(unaff_r6 + 4);
  iVar6 = *(int *)(unaff_r6 + 0x40) + iVar6 * 0x40;
  if (sVar1 == 0x3f3f) {
    iVar6 = iVar6 + 0x80;
  }
  else if (sVar1 == 0x3f47) {
    iVar6 = iVar6 + 0x100;
  }
  else {
    iVar6 = iVar6 + (uint)(sVar1 == 0x3f42) * 0x100;
  }
  puVar9[0xb] = iVar6;
  if ((iVar8 != 0 || iVar4 != 0) && (*(int *)(unaff_r7 + 0x1c) != 4)) {
    return 0xfffffffd;
  }
  return 0xfffffffd;
}


