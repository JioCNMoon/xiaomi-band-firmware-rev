// FUN_0c330dfc @ 0xc330dfc  (thumb)

void FUN_0c330dfc(byte *param_1,int param_2,undefined4 param_3,byte param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = param_1 + 0x10;
  pbVar1 = (byte *)(param_2 + 0x10);
  do {
    pbVar2 = pbVar2 + -1;
    pbVar1 = pbVar1 + -1;
    *pbVar1 = param_4 | *pbVar2 << 1;
    param_4 = *pbVar2 >> 7;
  } while (pbVar2 != param_1);
  return;
}


