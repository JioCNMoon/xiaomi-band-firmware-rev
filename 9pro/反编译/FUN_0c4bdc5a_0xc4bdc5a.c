// FUN_0c4bdc5a @ 0xc4bdc5a  (thumb)

uint FUN_0c4bdc5a(uint param_1,byte *param_2,int *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = *param_2;
  bVar2 = *(byte *)((param_4 & 3) + 0x2c7aeb94);
  *param_2 = (byte)param_1;
  *param_3 = param_4 + 1;
  return bVar1 ^ param_1 ^ (uint)bVar2;
}


