// FUN_0c3a88b8 @ 0xc3a88b8  (thumb)

void FUN_0c3a88b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x244);
  if (*(int *)(param_1 + 600) == *(int *)(param_1 + 0x254)) {
    FUN_0c398e48(1,0x2c748af3,0x2c748ae4,*(int *)(param_1 + 0x254),param_4);
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x24c) = 0;
    *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x260);
    FUN_0c1dbae8(iVar1);
    **(undefined4 **)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x268);
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
    FUN_0c1d86bc();
    *(undefined1 *)(param_1 + 0x248) = 0;
  }
  return;
}


