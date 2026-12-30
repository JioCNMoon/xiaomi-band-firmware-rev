// FUN_0c9ee32c @ 0xc9ee32c  (thumb)

void FUN_0c9ee32c(undefined4 param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0) {
    param_2 = param_2 + -1;
  }
  FUN_0c609d88();
  while (iVar1 = mesure_ill_clicked(param_1,param_2), iVar1 != 0) {
    iVar1 = FUN_0c609598(param_1,0xfffffffe);
    if (iVar1 != 0) {
      (*param_3)(param_1,param_4);
    }
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  return;
}


