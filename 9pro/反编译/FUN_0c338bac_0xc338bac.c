// FUN_0c338bac @ 0xc338bac  (thumb)

void FUN_0c338bac(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  pbVar2 = param_1 + param_2;
  do {
    pbVar1 = param_1 + 1;
    uVar4 = (*param_1 ^ param_3) & 0xff ^ ((*param_1 ^ param_3) & 0xf) << 4;
    uVar3 = uVar4 << 3 ^ uVar4 << 8 ^ param_3 >> 8;
    param_3 = uVar3 ^ uVar4 >> 4;
    param_1 = pbVar1;
  } while (pbVar2 != pbVar1);
  *pbVar2 = (byte)param_3;
  pbVar2[1] = (byte)(uVar3 >> 8);
  return;
}


