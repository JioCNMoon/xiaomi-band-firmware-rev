// FUN_0c21f1a2 @ 0xc21f1a2  (thumb)

undefined8 FUN_0c21f1a2(undefined4 param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 *in_r12;
  undefined8 uVar7;
  undefined4 uStack00000000;
  undefined4 *puStack0000000c;
  undefined4 uStack00000010;
  
  *(uint *)(unaff_r7 + 0x80) = param_2;
  if ((param_2 & 1) == 0) {
    uStack00000000 = 6;
  }
  else {
    uStack00000000 = 0x17;
  }
  uStack00000010 = 0;
  puStack0000000c = in_r12;
  FUN_0c223e3c();
  if (extraout_r1 != 6) {
    if (extraout_r1 - 2U < 2) {
      uVar5 = 1;
LAB_0c21f20e:
      *unaff_r8 = uVar5;
      unaff_r8[1] = 1;
                    /* WARNING: Could not recover jumptable at 0x0c21f21e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (**(code **)(unaff_r9 + (uint)*(byte *)(unaff_r5 + 1) * 4))();
      return uVar7;
    }
    uStack00000000 = unaff_r8[-8];
    if (*(int *)(unaff_r7 + 0x80) << 0x1e < 0) {
      puStack0000000c = (undefined4 *)0x0;
      uVar7 = FUN_0c2211e8();
    }
    else {
      puStack0000000c = unaff_r8 + -2;
      uVar7 = FUN_0c2211e8();
    }
    if ((int)((ulonglong)uVar7 >> 0x20) != 6) {
      FUN_0c214a60();
      uVar5 = 0;
      *(undefined8 *)(unaff_r8 + -2) = uVar7;
      goto LAB_0c21f20e;
    }
  }
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x98) + 0x80);
  puVar4 = unaff_r8;
  if (*(int *)(*(int *)(unaff_r7 + 0x98) + 0x84) == -1) {
    if (*(short *)(iVar6 + 6) == 3) {
      iVar2 = *(int *)(iVar6 + 0x10);
      for (uVar3 = *(uint *)(iVar2 + ~((*(uint *)(iVar2 + 0x18) & 0x37) << 2 ^ 3)); uVar3 != 0;
          uVar3 = *(uint *)(iVar2 + 0x30 + (uVar3 + 0x1fffffff) * 8) & 0x3ffffff) {
        if (*(int *)(iVar2 + 0x30 + (uVar3 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c21c206;
      }
      iVar2 = *(int *)(unaff_r7 + 0x98);
      *(undefined4 *)(*(int *)(unaff_r7 + 0x90) + 0x20) = unaff_r6;
      uVar5 = *(undefined4 *)(iVar2 + 0x84);
      *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(iVar2 + 0x80);
      *(undefined4 *)(unaff_r7 + 0x84) = uVar5;
      uStack00000000 = 0;
      FUN_0c225c98();
      iVar6 = *(int *)(iVar2 + 0x80);
      if (*(int *)(iVar2 + 0x84) != -1) goto LAB_0c21c24a;
    }
LAB_0c21c206:
    if ((*(uint *)(iVar6 + 4) & 0xffff2000) == 0x32000) goto LAB_0c21c216;
  }
LAB_0c21c24a:
  while (unaff_r8 = puVar4, *(undefined4 **)(unaff_r7 + 100) < unaff_r8) {
    iVar2 = unaff_r8[-2];
    iVar6 = unaff_r8[-1];
    FUN_0c214a60();
    puVar4 = unaff_r8 + -2;
    if (iVar6 == 5) {
      if (iVar2 != 0) {
        iVar6 = *(int *)(unaff_r7 + 0x98);
        uVar5 = *(undefined4 *)(iVar6 + 0x84);
        unaff_r8[-2] = *(undefined4 *)(iVar6 + 0x80);
        unaff_r8[-1] = uVar5;
        *(undefined4 *)(iVar6 + 0x80) = 0;
        *(undefined4 *)(iVar6 + 0x84) = 2;
                    /* WARNING: Could not recover jumptable at 0x0c21bb1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (**(code **)((uint)*(byte *)(*(int *)(*(int *)(unaff_r7 + 0x9c) + 0x14) + iVar2) * 4
                            + 0x2cd87e9c))();
        return uVar7;
      }
      FUN_0c214a60();
      uStack00000000 = 1;
      FUN_0c226a98();
      puVar4 = unaff_r8 + -4;
    }
  }
LAB_0c21c216:
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x9c) + 0x11);
  uVar3 = bVar1 & 0x30;
  if ((bVar1 & 0x30) == 0) {
    *(undefined4 *)(unaff_r7 + 0x80) = 6;
    if (*(int *)(*(int *)(unaff_r7 + 0x90) + 0x1c) != *(int *)(unaff_r7 + 0x90) + 0x18) {
      *(uint *)(unaff_r7 + 0x9c) = uVar3;
      FUN_0c216a04(*(undefined4 *)(unaff_r7 + 0x98),*(undefined4 *)(unaff_r7 + 0x90));
      uVar3 = *(uint *)(unaff_r7 + 0x9c);
    }
    for (puVar4 = *(undefined4 **)(unaff_r7 + 0x88); puVar4 < unaff_r8; puVar4 = puVar4 + 2) {
      FUN_0c214a60();
    }
  }
  else {
    uVar3 = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 6;
    iVar6 = *(int *)(unaff_r7 + 0x90);
    *(undefined4 *)(iVar6 + 0x20) = unaff_r6;
    *(undefined4 **)(iVar6 + 0x2c) = unaff_r8;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x98) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x90);
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x80),uVar3);
}


