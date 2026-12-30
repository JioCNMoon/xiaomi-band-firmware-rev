// FUN_0c089bca @ 0xc089bca  (thumb)

int FUN_0c089bca(int param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0x13);
  do {
    pbVar1 = pbVar1 + 1;
    param_3 = param_3 + (uint)*pbVar1;
  } while (pbVar1 != (byte *)(param_1 + 0x213));
  pbVar1 = (byte *)(param_1 + 0xa7);
  do {
    pbVar1 = pbVar1 + 1;
    param_3 = param_3 + (0x20 - (uint)*pbVar1);
  } while ((byte *)(param_1 + 0xaf) != pbVar1);
  return param_3;
}


