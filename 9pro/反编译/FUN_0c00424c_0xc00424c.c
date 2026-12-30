// FUN_0c00424c @ 0xc00424c  (thumb)

undefined4
FUN_0c00424c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (param_2 == 0) {
    FUN_0c002a68(param_1,6,0,param_4,param_4);
  }
  else {
    FUN_0c002a8c(param_1,0x50,0);
  }
  bchlib_flushsector(param_1);
  FUN_0c00297c(param_1,param_4,param_5);
  FUN_0c002a8c(param_1,param_3,param_5);
  FUN_0c003f5c(param_1,0);
  return 0;
}


