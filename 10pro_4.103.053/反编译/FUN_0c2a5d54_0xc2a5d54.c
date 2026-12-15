// FUN_0c2a5d54 @ 0xc2a5d54  (thumb)

int FUN_0c2a5d54(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar3;
  byte *pbVar2;
  
  uVar3 = 0x1505;
  pbVar2 = param_1;
  if (param_1 < param_1 + param_2) {
    do {
      pbVar1 = pbVar2 + 1;
      uVar3 = (uint)*pbVar2 ^ uVar3 * 0x21;
      pbVar2 = pbVar1;
    } while (param_1 + param_2 != pbVar1);
  }
  return uVar3 - param_3 * (uVar3 / param_3);
}


