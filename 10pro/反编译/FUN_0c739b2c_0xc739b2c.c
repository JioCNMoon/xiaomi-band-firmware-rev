// FUN_0c739b2c @ 0xc739b2c  (thumb)

void FUN_0c739b2c(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 << 0x1f < 0) {
    uVar1 = *(uint *)(param_1 + 0x8c) | 0x10000;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x8c) & 0xfffeffff;
  }
  *(uint *)(param_1 + 0x8c) = uVar1;
  return;
}


