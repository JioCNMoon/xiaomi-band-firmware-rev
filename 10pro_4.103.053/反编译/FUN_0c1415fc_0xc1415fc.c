// FUN_0c1415fc @ 0xc1415fc  (thumb)

void FUN_0c1415fc(int param_1,uint param_2)

{
  FUN_0c13d7ac();
  *(byte *)(*(int *)(param_1 + 8) + 0x36) =
       *(byte *)(*(int *)(param_1 + 8) + 0x36) & 0xf3 | (byte)((param_2 & 3) << 2);
  return;
}


