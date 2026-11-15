//  @ 0xc08e9a0  (thumb)

int FUN_0c08e9a0(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  undefined1 auStack_110 [260];
  
  func_0x0c0669b4(auStack_110,param_1);
  pbVar1 = (byte *)func_0x0c06669c(auStack_110);
  return (uint)*pbVar1 - param_2 * (*pbVar1 / param_2);
}


