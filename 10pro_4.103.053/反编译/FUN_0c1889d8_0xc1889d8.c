// FUN_0c1889d8 @ 0xc1889d8  (thumb)

void FUN_0c1889d8(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (((int)((uint)*(byte *)(param_2 + 0x6c) << 0x19) < 0) && (*(int *)(param_2 + 0x38) != 0)) {
    FUN_0c17a334();
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  uVar1 = *(byte *)(param_2 + 0x6c) & 0xffffffbf;
  *(char *)(param_2 + 0x6c) = (char)uVar1;
  if ((int)(uVar1 << 0x1c) < 0) {
    *(undefined4 *)(param_2 + 0x34) = 0;
    return;
  }
  FUN_0c17a334(*(undefined4 *)(param_2 + 0x34));
  *(undefined4 *)(param_2 + 0x34) = 0;
  return;
}


