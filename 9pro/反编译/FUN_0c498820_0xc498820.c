// FUN_0c498820 @ 0xc498820  (thumb)

undefined4 FUN_0c498820(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c4b0a1c();
  FUN_0c4b0a2c(param_1,uVar1 & 0xffffffaf | (param_2 & 1) << 4 | (param_2 & 1) << 6 | 0x200);
  return 0;
}


