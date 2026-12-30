// FUN_0c1c40e8 @ 0xc1c40e8  (thumb)

undefined8 FUN_0c1c40e8(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  char in_ZR;
  undefined8 uVar7;
  
  if (in_ZR != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c1c2b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (**(code **)(unaff_r9 + (uint)*unaff_r5 * 4))();
    return uVar7;
  }
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x98) + 0x80);
  puVar5 = unaff_r8;
  if (*(int *)(*(int *)(unaff_r7 + 0x98) + 0x84) == -1) {
    if (*(short *)(iVar6 + 6) == 3) {
      iVar2 = *(int *)(iVar6 + 0x10);
      for (uVar4 = *(uint *)(iVar2 + ~((*(uint *)(iVar2 + 0x18) & 0x37) << 2 ^ 3)); uVar4 != 0;
          uVar4 = *(uint *)(iVar2 + 0x30 + (uVar4 + 0x1fffffff) * 8) & 0x3ffffff) {
        if (*(int *)(iVar2 + 0x30 + (uVar4 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c1bf8d6;
      }
      iVar2 = *(int *)(unaff_r7 + 0x98);
      *(byte **)(*(int *)(unaff_r7 + 0x90) + 0x20) = unaff_r5;
      uVar3 = *(undefined4 *)(iVar2 + 0x84);
      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(iVar2 + 0x80);
      *(undefined4 *)(unaff_r7 + 0x84) = uVar3;
      FUN_0c1c9620();
      iVar6 = *(int *)(iVar2 + 0x80);
      if (*(int *)(iVar2 + 0x84) != -1) goto LAB_0c1bf91a;
    }
LAB_0c1bf8d6:
    if ((*(uint *)(iVar6 + 4) & 0xffff2000) == 0x32000) goto LAB_0c1bf8e6;
  }
LAB_0c1bf91a:
  while (unaff_r8 = puVar5, *(undefined4 **)(unaff_r7 + 100) < unaff_r8) {
    iVar2 = unaff_r8[-2];
    iVar6 = unaff_r8[-1];
    FUN_0c1b8294();
    puVar5 = unaff_r8 + -2;
    if (iVar6 == 5) {
      if (iVar2 != 0) {
        iVar6 = *(int *)(unaff_r7 + 0x98);
        uVar3 = *(undefined4 *)(iVar6 + 0x84);
        unaff_r8[-2] = *(undefined4 *)(iVar6 + 0x80);
        unaff_r8[-1] = uVar3;
        *(undefined4 *)(iVar6 + 0x80) = 0;
        *(undefined4 *)(iVar6 + 0x84) = 2;
                    /* WARNING: Could not recover jumptable at 0x0c1bf1ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (**(code **)((uint)*(byte *)(*(int *)(*(int *)(unaff_r7 + 0x9c) + 0x14) + iVar2) * 4
                            + 0x2cce6ee8))();
        return uVar7;
      }
      FUN_0c1b8294();
      FUN_0c1ca420();
      puVar5 = unaff_r8 + -4;
    }
  }
LAB_0c1bf8e6:
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x9c) + 0x11);
  uVar4 = bVar1 & 0x30;
  if ((bVar1 & 0x30) == 0) {
    *(undefined4 *)(unaff_r7 + 0x80) = 6;
    if (*(int *)(*(int *)(unaff_r7 + 0x90) + 0x1c) != *(int *)(unaff_r7 + 0x90) + 0x18) {
      *(uint *)(unaff_r7 + 0x9c) = uVar4;
      FUN_0c1ba1ac(*(undefined4 *)(unaff_r7 + 0x98),*(undefined4 *)(unaff_r7 + 0x90));
      uVar4 = *(uint *)(unaff_r7 + 0x9c);
    }
    for (puVar5 = *(undefined4 **)(unaff_r7 + 0x88); puVar5 < unaff_r8; puVar5 = puVar5 + 2) {
      FUN_0c1b8294();
    }
  }
  else {
    uVar4 = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 6;
    iVar6 = *(int *)(unaff_r7 + 0x90);
    *(byte **)(iVar6 + 0x20) = unaff_r5;
    *(undefined4 **)(iVar6 + 0x2c) = unaff_r8;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x98) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x90);
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x80),uVar4);
}


