// FUN_0c33d258 @ 0xc33d258  (thumb)

void FUN_0c33d258(int param_1,byte param_2)

{
  *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) ^ (param_2 ^ *(byte *)(param_1 + 300)) & 3;
  return;
}


