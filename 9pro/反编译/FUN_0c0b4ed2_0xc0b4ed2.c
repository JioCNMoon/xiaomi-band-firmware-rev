// FUN_0c0b4ed2 @ 0xc0b4ed2  (thumb)

uint FUN_0c0b4ed2(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  
  pbVar2 = param_1 + param_2;
  uVar1 = 0;
  for (; pbVar2 != param_1; param_1 = param_1 + 1) {
    uVar1 = ((uVar1 & 0xff) << 8 | uVar1 >> 8) ^ (uint)*param_1;
    uVar1 = (uVar1 << 0x18) >> 0x1c ^ uVar1;
    uVar1 = uVar1 ^ (uVar1 & 0xf) << 0xc;
    uVar1 = uVar1 ^ (uVar1 & 0xff) << 5;
  }
  return uVar1;
}


