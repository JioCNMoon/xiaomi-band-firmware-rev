// FUN_0c16008c @ 0xc16008c  (thumb)

undefined4 FUN_0c16008c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c1733c4();
  FUN_0c1733d4(param_1,uVar1 & 0xffffffaf | (param_2 & 1) << 4 | (param_2 & 1) << 6 | 0x200);
  return 0;
}


