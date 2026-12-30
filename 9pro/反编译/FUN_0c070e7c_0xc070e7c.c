// FUN_0c070e7c @ 0xc070e7c  (thumb)

undefined4 FUN_0c070e7c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 0x7fffffff) && ((param_1 & ~-param_1) == 0)) {
    uVar1 = FUN_0c070d58(uRam200b0d44,param_1,param_2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


