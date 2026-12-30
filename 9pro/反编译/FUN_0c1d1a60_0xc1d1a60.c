// FUN_0c1d1a60 @ 0xc1d1a60  (thumb)

void FUN_0c1d1a60(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *(undefined4 *)(param_2 + 0x24) = 0x64640000;
  *(byte *)(param_2 + 0x3c) = *(byte *)(param_2 + 0x3c) & 0xf8;
  bVar1 = *(byte *)(param_2 + 0x2c) & 0xfe;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(byte *)(param_2 + 0x2c) = bVar1;
  FUN_0c1bba44(param_2,0x10000,bVar1,0,param_4);
  FUN_0c1bbaba(param_2,0x300);
  FUN_0c1d194e(param_2);
  return;
}


