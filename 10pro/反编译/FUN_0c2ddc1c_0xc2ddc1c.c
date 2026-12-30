// FUN_0c2ddc1c @ 0xc2ddc1c  (thumb)

void FUN_0c2ddc1c(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x120) =
       *(byte *)(param_1 + 0x120) ^ (param_2 ^ *(byte *)(param_1 + 0x120)) & 3;
  return;
}


