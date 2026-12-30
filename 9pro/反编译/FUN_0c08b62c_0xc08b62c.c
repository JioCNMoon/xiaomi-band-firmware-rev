// FUN_0c08b62c @ 0xc08b62c  (thumb)

void FUN_0c08b62c(byte *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar1 = param_1[2];
  bVar2 = param_1[3];
  bVar3 = param_1[1];
  bVar4 = *param_1;
  *param_2 = (uint)param_1[7] + (uint)param_1[6] * 0x100 + (uint)param_1[5] * 0x10000 +
             (uint)param_1[4] * 0x1000000;
  param_2[1] = (uint)bVar2 + (uint)bVar1 * 0x100 + (uint)bVar3 * 0x10000 + (uint)bVar4 * 0x1000000;
  return;
}


