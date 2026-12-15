// FUN_0c32a1c2 @ 0xc32a1c2  (thumb)

int FUN_0c32a1c2(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined1 auStack_110 [260];
  
  func_0x0c596378(auStack_110,param_4);
  pbVar1 = (byte *)FUN_0ca40f68(auStack_110);
  return (uint)*pbVar1 - param_2 * (*pbVar1 / param_2);
}


