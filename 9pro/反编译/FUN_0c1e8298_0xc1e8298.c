// FUN_0c1e8298 @ 0xc1e8298  (thumb)

uint FUN_0c1e8298(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  pbVar1 = param_1 + param_2;
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    uVar2 = *(uint *)(((*param_1 ^ uVar2) & 0xff) * 4 + 0x2c5e4b7c) ^ uVar2 >> 8;
  }
  return ~uVar2;
}


