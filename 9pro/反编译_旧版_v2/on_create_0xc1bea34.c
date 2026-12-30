// on_create @ 0xc1bea34  (thumb)

void on_create(int param_1,uint param_2)

{
  on_create();
  *(byte *)(*(int *)(param_1 + 8) + 0x18) =
       *(byte *)(*(int *)(param_1 + 8) + 0x18) & 0xf3 | (byte)((param_2 & 3) << 2);
  return;
}


