// FUN_0c1a5d7c @ 0xc1a5d7c  (thumb)

void FUN_0c1a5d7c(int param_1,uint param_2,uint param_3)

{
  uint auStack_14 [2];
  
  auStack_14[0] =
       param_2 & 0xff | (param_3 >> 0x10 & 0xff) << 8 | (param_3 >> 8 & 0xff) << 0x10 |
       param_3 << 0x18;
  (**(code **)(*(int *)(param_1 + 0x40) + 0x10))(param_1,auStack_14);
  return;
}


