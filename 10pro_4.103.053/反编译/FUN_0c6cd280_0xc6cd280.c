// FUN_0c6cd280 @ 0xc6cd280  (thumb)

void FUN_0c6cd280(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x8c0) & 0xfffeffff) == 2) {
    uVar1 = 100;
  }
  else {
    uVar1 = 0x49;
  }
  FUN_0c6cf9ec(param_1,*(undefined4 *)(param_1 + 0x8e4),*(undefined4 *)(param_1 + 0x8d0),uVar1,
               *(undefined4 *)(param_1 + 0x8ec),*(undefined4 *)(param_1 + 0x8e8),&UNK_0c6ce2f9,0,
               0xc6cd261);
  *(byte *)(param_1 + 0x8e0) = *(byte *)(param_1 + 0x8e0) | 8;
  return;
}


