// FUN_0ca5d724 @ 0xca5d724  (thumb)

undefined4 FUN_0ca5d724(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_r4;
  int *unaff_r5;
  int iVar4;
  int unaff_r7;
  uint unaff_r8;
  
  if (*(int *)(unaff_r7 + 0x28) == 4) {
    iVar4 = *unaff_r5;
    FUN_0ca42594(unaff_r4 + 0x10);
    uVar3 = 1 << (unaff_r8 & 0xff);
    if (iVar4 == 0) {
      uVar3 = *(uint *)(unaff_r4 + 0x28) & ~uVar3;
    }
    else {
      uVar3 = uVar3 | *(uint *)(unaff_r4 + 0x28);
    }
    *(uint *)(unaff_r4 + 0x28) = uVar3;
    FUN_0ca42720(unaff_r4 + 0x10);
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 4));
    uVar1 = 0;
  }
  else {
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 4));
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar1 = 0xffffffff;
    *puVar2 = 0x16;
  }
  return uVar1;
}


