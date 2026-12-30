// FUN_0c4bdc58 @ 0xc4bdc58  (thumb)

uint FUN_0c4bdc58(uint param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = *param_3;
  bVar1 = *param_2;
  bVar2 = *(byte *)((uVar3 & 3) + 0x2c7aeb94);
  *param_2 = (byte)param_1;
  *param_3 = uVar3 + 1;
  return bVar1 ^ param_1 ^ (uint)bVar2;
}


