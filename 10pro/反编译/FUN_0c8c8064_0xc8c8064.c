// FUN_0c8c8064 @ 0xc8c8064  (thumb)

void FUN_0c8c8064(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cbab0a0,param_3,param_2,param_4);
  if (*(code **)(*param_1 + 0x30) == (code *)&UNK_0c9841d5) {
    piVar2 = (int *)param_1[0xd];
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0x30))(param_1);
  }
  if (iVar1 == 0) {
    iVar1 = func_0x0ca00ad8(param_1[5],1);
    if ((((iVar1 != 0) && (func_0x0ca00540(param_1[5],1), piVar2 != (int *)0x0)) &&
        (*(code **)(*piVar2 + 8) != (code *)&UNK_0c984195)) &&
       (iVar1 = (**(code **)(*piVar2 + 8))(piVar2), iVar1 == 0x1d)) {
      param_1 = param_1 + 0x8a;
      iVar1 = hr_main_page_create(piVar2 + 0x8a,param_1);
      if (iVar1 == 0) {
        FUN_0c8f8d68(param_1,0x31,0,0);
        FUN_0c8f8c0c(piVar2 + 0x8a,param_1);
        FUN_0c8f85c4(param_1,1);
        return;
      }
    }
  }
  else {
    func_0x0ca000c0();
    if (((piVar2 != (int *)0x0) && (*(code **)(*piVar2 + 8) != (code *)&UNK_0c984195)) &&
       (iVar1 = (**(code **)(*piVar2 + 8))(piVar2), iVar1 == 0x1d)) {
      param_1 = param_1 + 0x8a;
      iVar1 = hr_main_page_create(piVar2 + 0x8a,param_1);
      if (iVar1 != 0) {
        FUN_0c8f8d68(param_1,0x31,1,0);
        FUN_0c8f90ec(piVar2 + 0x8a,param_1);
        return;
      }
    }
  }
  return;
}


