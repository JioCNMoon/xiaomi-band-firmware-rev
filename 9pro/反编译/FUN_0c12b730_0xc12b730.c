// FUN_0c12b730 @ 0xc12b730  (thumb)

int FUN_0c12b730(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = 0x1505;
  pbVar1 = param_1 + param_2;
  for (; param_1 < pbVar1; param_1 = param_1 + 1) {
    uVar2 = uVar2 * 0x21 ^ (uint)*param_1;
  }
  return uVar2 - param_3 * (uVar2 / param_3);
}


