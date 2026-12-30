// FUN_0c32589c @ 0xc32589c  (thumb)

void FUN_0c32589c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = puRam200d5328;
  if (param_3 != 0) {
    puVar1 = (undefined4 *)FUN_0c325850(param_3,1,param_3,param_4,param_4);
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c3355ec(*puVar1);
  }
  FUN_0c070790(param_3);
  return;
}


