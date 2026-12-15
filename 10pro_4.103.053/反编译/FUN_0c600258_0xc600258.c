// FUN_0c600258 @ 0xc600258  (thumb)

undefined4 FUN_0c600258(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int iVar3;
  int unaff_r6;
  undefined4 *puVar4;
  
  iVar3 = *unaff_r4;
  *(undefined4 *)(unaff_r6 + 0x28) = param_1;
  puVar4 = *(undefined4 **)(iVar3 + 0x28);
  if (puVar4 == (undefined4 *)0x0) {
    uVar1 = func_0x0c596660(0x38);
    iVar2 = *unaff_r4;
    *(undefined4 *)(iVar3 + 0x28) = uVar1;
    puVar4 = *(undefined4 **)(iVar2 + 0x28);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc465a4,0x2cc454b0);
      return 0;
    }
  }
  uVar1 = FUN_0ca41974(0x2cc465d0);
  *puVar4 = 0xffffff;
  puVar4[1] = uVar1;
  iVar3 = *(int *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0ca41974(0x2cc465e4);
  *(undefined4 *)(iVar3 + 8) = 0xffffff;
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  iVar3 = *(int *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0ca41974(0x2cc465f8);
  *(undefined4 *)(iVar3 + 0x10) = 0xffffff;
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  iVar3 = *(int *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0ca41974(0x2cc46610);
  *(undefined4 *)(iVar3 + 0x18) = 0xffffff;
  *(undefined4 *)(iVar3 + 0x1c) = uVar1;
  iVar3 = *(int *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0ca41974(0x2cc46628);
  *(undefined4 *)(iVar3 + 0x20) = 0xffffff;
  *(undefined4 *)(iVar3 + 0x24) = uVar1;
  iVar3 = *(int *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0ca41974(0x2cc4663c);
  *(undefined4 *)(iVar3 + 0x28) = 0xffffff;
  *(undefined4 *)(iVar3 + 0x2c) = uVar1;
  iVar3 = *(int *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0ca41974(0x2cc46654);
  *(undefined4 *)(iVar3 + 0x30) = 0xffffff;
  *(undefined4 *)(iVar3 + 0x34) = uVar1;
  return 1;
}


