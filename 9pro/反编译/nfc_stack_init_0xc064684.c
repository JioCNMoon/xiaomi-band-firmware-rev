// nfc_stack_init @ 0xc064684  (thumb)

uint nfc_stack_init(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = 0;
  pbVar1 = param_1 + param_2;
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    uVar2 = (uVar2 & 0xff) << 8 ^ (uint)*(ushort *)(((uint)*param_1 ^ uVar2 >> 8) * 2 + 0x2c5e497a);
  }
  return uVar2;
}


