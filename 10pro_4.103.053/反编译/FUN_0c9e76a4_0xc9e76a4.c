// FUN_0c9e76a4 @ 0xc9e76a4  (thumb)

void FUN_0c9e76a4(int param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 + 0x4c);
  if ((*(int *)(param_1 + 0x74) != 0) && ((int)(*puVar1 << 0x16) < 0)) {
    FUN_0ca57f88();
  }
  *puVar1 = *puVar1 & 0xfffffdff;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}


