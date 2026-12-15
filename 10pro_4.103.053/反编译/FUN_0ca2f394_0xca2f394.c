// FUN_0ca2f394 @ 0xca2f394  (thumb)

void FUN_0ca2f394(int param_1,uint *param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xf8) != 0) {
    uVar1 = *param_2;
    *param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  }
  return;
}


