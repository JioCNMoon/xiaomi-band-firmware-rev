// FUN_0c32a1c0 @ 0xc32a1c0  (thumb)

int FUN_0c32a1c0(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  undefined1 auStack_110 [260];
  
  func_0x0c596378(auStack_110,param_1);
  pbVar1 = (byte *)FUN_0ca40f68(auStack_110);
  return (uint)*pbVar1 - param_2 * (*pbVar1 / param_2);
}


