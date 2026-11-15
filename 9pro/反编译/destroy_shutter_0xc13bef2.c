// destroy_shutter @ 0xc13bef2  (thumb)

void destroy_shutter(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    uVar1 = *(uint *)(param_1 + 0x6b4) | 0x40;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x6b4) & 0xffffffbf;
  }
  *(undefined4 *)(param_1 + 0x688) = param_3;
  *(undefined4 *)(param_1 + 0x68c) = param_4;
  *(uint *)(param_1 + 0x6b4) = uVar1;
  return;
}


