// FUN_0c8de1f0 @ 0xc8de1f0  (thumb)

void FUN_0c8de1f0(int param_1,byte param_2)

{
  *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xfe | param_2 & 1;
  return;
}


