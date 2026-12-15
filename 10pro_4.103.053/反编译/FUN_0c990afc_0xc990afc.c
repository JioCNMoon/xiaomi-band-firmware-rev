// FUN_0c990afc @ 0xc990afc  (thumb)

uint FUN_0c990afc(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if ((param_1 != (byte *)0x0) && (param_2 != 0)) {
    uVar1 = 0xffff;
    pbVar3 = param_1;
    do {
      pbVar2 = pbVar3 + 1;
      uVar1 = (uint)*(ushort *)(((uint)*pbVar3 ^ uVar1 >> 8) * 2 + 0x2ce10e30) ^ (uVar1 & 0xff) << 8
      ;
      pbVar3 = pbVar2;
    } while (param_1 + param_2 != pbVar2);
    return uVar1;
  }
  return 0xffff;
}


