// FUN_0c1ef650 @ 0xc1ef650  (thumb)

void FUN_0c1ef650(int param_1)

{
  uint uVar1;
  
  uVar1 = *(byte *)(param_1 + 8) & 0x7f;
  if (((uVar1 == 7) || (uVar1 - 4 < 2)) && (*(int *)(param_1 + 0xc) != 0)) {
    FUN_0c1c0ad4(*(int *)(param_1 + 0xc),uVar1,*(undefined4 *)(param_1 + 0x10));
  }
  return;
}


