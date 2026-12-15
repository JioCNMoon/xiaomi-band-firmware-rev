// FUN_0c221012 @ 0xc221012  (thumb)

undefined8 FUN_0c221012(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined8 uVar7;
  
  FUN_0c22687c(param_1,0x2cbe1d6c);
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x98) + 0x80);
  puVar5 = unaff_r8;
  if (*(int *)(*(int *)(unaff_r7 + 0x98) + 0x84) == -1) {
    if (*(short *)(iVar6 + 6) == 3) {
      iVar2 = *(int *)(iVar6 + 0x10);
      for (uVar4 = *(uint *)(iVar2 + ~((*(uint *)(iVar2 + 0x18) & 0x37) << 2 ^ 3)); uVar4 != 0;
          uVar4 = *(uint *)(iVar2 + 0x30 + (uVar4 + 0x1fffffff) * 8) & 0x3ffffff) {
        if (*(int *)(iVar2 + 0x30 + (uVar4 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c21c206;
      }
      iVar2 = *(int *)(unaff_r7 + 0x98);
      *(undefined4 *)(*(int *)(unaff_r7 + 0x90) + 0x20) = unaff_r5;
      uVar3 = *(undefined4 *)(iVar2 + 0x84);
      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(iVar2 + 0x80);
      *(undefined4 *)(unaff_r7 + 0x84) = uVar3;
      FUN_0c225c98();
      iVar6 = *(int *)(iVar2 + 0x80);
      if (*(int *)(iVar2 + 0x84) != -1) goto LAB_0c21c24a;
    }
LAB_0c21c206:
    if ((*(uint *)(iVar6 + 4) & 0xffff2000) == 0x32000) goto LAB_0c21c216;
  }
LAB_0c21c24a:
  while (unaff_r8 = puVar5, *(undefined4 **)(unaff_r7 + 100) < unaff_r8) {
    iVar2 = unaff_r8[-2];
    iVar6 = unaff_r8[-1];
    FUN_0c214a60();
    puVar5 = unaff_r8 + -2;
    if (iVar6 == 5) {
      if (iVar2 != 0) {
        iVar6 = *(int *)(unaff_r7 + 0x98);
        uVar3 = *(undefined4 *)(iVar6 + 0x84);
        unaff_r8[-2] = *(undefined4 *)(iVar6 + 0x80);
        unaff_r8[-1] = uVar3;
        *(undefined4 *)(iVar6 + 0x80) = 0;
        *(undefined4 *)(iVar6 + 0x84) = 2;
                    /* WARNING: Could not recover jumptable at 0x0c21bb1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (**(code **)((uint)*(byte *)(*(int *)(*(int *)(unaff_r7 + 0x9c) + 0x14) + iVar2) * 4
                            + 0x2cd87e9c))();
        return uVar7;
      }
      FUN_0c214a60();
      FUN_0c226a98();
      puVar5 = unaff_r8 + -4;
    }
  }
LAB_0c21c216:
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x9c) + 0x11);
  uVar4 = bVar1 & 0x30;
  if ((bVar1 & 0x30) == 0) {
    *(undefined4 *)(unaff_r7 + 0x80) = 6;
    if (*(int *)(*(int *)(unaff_r7 + 0x90) + 0x1c) != *(int *)(unaff_r7 + 0x90) + 0x18) {
      *(uint *)(unaff_r7 + 0x9c) = uVar4;
      FUN_0c216a04(*(undefined4 *)(unaff_r7 + 0x98),*(undefined4 *)(unaff_r7 + 0x90));
      uVar4 = *(uint *)(unaff_r7 + 0x9c);
    }
    for (puVar5 = *(undefined4 **)(unaff_r7 + 0x88); puVar5 < unaff_r8; puVar5 = puVar5 + 2) {
      FUN_0c214a60();
    }
  }
  else {
    uVar4 = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 6;
    iVar6 = *(int *)(unaff_r7 + 0x90);
    *(undefined4 *)(iVar6 + 0x20) = unaff_r5;
    *(undefined4 **)(iVar6 + 0x2c) = unaff_r8;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x98) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x90);
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x80),uVar4);
}


