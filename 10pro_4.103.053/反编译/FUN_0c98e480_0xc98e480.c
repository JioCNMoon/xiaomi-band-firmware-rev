// FUN_0c98e480 @ 0xc98e480  (thumb)

void FUN_0c98e480(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0x6363;
  pbVar2 = param_1 + param_2;
  do {
    pbVar1 = param_1 + 1;
    uVar4 = (*param_1 ^ uVar5) & 0xff ^ ((*param_1 ^ uVar5) & 0xf) << 4;
    uVar3 = uVar4 << 3 ^ uVar4 << 8;
    uVar5 = uVar3 ^ uVar5 >> 8 ^ uVar4 >> 4;
    param_1 = pbVar1;
  } while (pbVar2 != pbVar1);
  *pbVar2 = (byte)uVar5;
  pbVar2[1] = (byte)(uVar3 >> 8);
  return;
}


