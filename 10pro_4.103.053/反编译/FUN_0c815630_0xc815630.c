// FUN_0c815630 @ 0xc815630  (thumb)

void FUN_0c815630(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
  if (*(code **)(*param_2 + 0x10) == (code *)0xc81510d) {
    uVar2 = 0x2ccadcc8;
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  }
  FUN_0ca4ef40(6,0,0x2ccadcd8,0x2ccc1534,0x2ccadd04,uVar1,uVar2);
  if (param_2 != *(int **)(param_1 + 0x28)) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))();
    *(int **)(param_1 + 0x28) = param_2;
    if (*(code **)(*param_2 + 8) != (code *)0xc8151dd) {
                    /* WARNING: Could not recover jumptable at 0x0c815696. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 8))(param_2);
      return;
    }
  }
  return;
}


