// FUN_0c167a44 @ 0xc167a44  (thumb)

void FUN_0c167a44(int param_1)

{
  undefined4 uVar1;
  
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfe;
  uVar1 = FUN_0c17d984();
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  uVar1 = FUN_0c17d984();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}


