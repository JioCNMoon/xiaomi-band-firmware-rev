// FUN_0c16a54c @ 0xc16a54c  (thumb)

void FUN_0c16a54c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uStack_18;
  
  uStack_18 = CONCAT44(param_4,param_3);
  if (*(char *)(param_1 + 0x1c) != '\0') {
    uStack_18._0_4_ = param_3;
    uStack_18._4_4_ = param_4;
    uStack_18 = FUN_0c14abca(param_3,param_4);
  }
  FUN_0c180d66(param_1 + 4,&uStack_18,8);
  return;
}


