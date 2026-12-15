// FUN_0c186118 @ 0xc186118  (thumb)

void FUN_0c186118(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_2 + 0x38);
  if ((bVar1 & 1) != 0) {
    return;
  }
  FUN_0c17a334(*(undefined4 *)(param_2 + 0x34));
  *(uint *)(param_2 + 0x34) = bVar1 & 1;
  return;
}


