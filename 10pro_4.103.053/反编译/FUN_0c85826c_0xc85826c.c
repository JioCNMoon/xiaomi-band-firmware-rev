// FUN_0c85826c @ 0xc85826c  (thumb)

void FUN_0c85826c(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf616c,0x2cc52434);
    return;
  }
  uRam20116624 = 0;
  if (param_1[3] != 0) {
    func_0x0c597748();
    param_1[3] = 0;
  }
  if (param_1[4] != 0) {
    FUN_0c88ebc8();
    param_1[4] = 0;
  }
  if (param_1[5] != 0) {
    func_0x0c596ec8();
    param_1[5] = 0;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0xc))(iVar1,3,0);
    (**(code **)(*param_1 + 0xc))(*param_1,1,0);
    (**(code **)(*param_1 + 0x10))();
    *param_1 = 0;
  }
  (*(code *)0x1c066089)(param_1);
  return;
}


