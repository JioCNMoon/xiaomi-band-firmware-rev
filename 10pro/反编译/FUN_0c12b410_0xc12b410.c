// FUN_0c12b410 @ 0xc12b410  (thumb)

undefined4 FUN_0c12b410(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_0c12bc68(param_3);
  if (-1 < param_2) {
    uVar1 = FUN_0c12b45c(param_1,param_2,param_3,1,0);
    Kthread(param_3);
    return uVar1;
  }
  Kthread(param_3);
  return 0;
}


