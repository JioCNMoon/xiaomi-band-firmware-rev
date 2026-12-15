// FUN_0c8a92fc @ 0xc8a92fc  (thumb)

void FUN_0c8a92fc(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xfb | (byte)((param_2 & 1) << 2);
  return;
}


