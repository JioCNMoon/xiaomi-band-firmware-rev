// FUN_0c3a8898 @ 0xc3a8898  (thumb)

void FUN_0c3a8898(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  int iVar2;
  undefined4 unaff_r7;
  int in_stack_000001b8;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x16);
  *(int *)(*(ushort *)(in_stack_000001b8 + 0x16) + 0x3c) = unaff_r4;
  *(undefined4 *)(unaff_r4 + 0x3c) = unaff_r7;
  iVar2 = *(int *)(uVar1 + 0x244);
  if (*(int *)(uVar1 + 600) == *(int *)(uVar1 + 0x254)) {
    FUN_0c398e48(1,0x2c748af3,0x2c748ae4,*(int *)(uVar1 + 0x254),param_4 + -0xdd);
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  }
  else {
    *(undefined4 *)(uVar1 + 0x24c) = 0;
    *(undefined4 *)(uVar1 + 0x250) = *(undefined4 *)(uVar1 + 0x260);
    FUN_0c1dbae8(iVar2);
    **(undefined4 **)(uVar1 + 0x244) = *(undefined4 *)(uVar1 + 0x268);
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) & 0xfe;
    FUN_0c1d86bc();
    *(undefined1 *)(uVar1 + 0x248) = 0;
  }
  return;
}


