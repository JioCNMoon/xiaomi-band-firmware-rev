// FUN_0c815db0 @ 0xc815db0  (thumb)

void FUN_0c815db0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
  if (*(code **)(*param_2 + 0x10) == (code *)0xc8150e5) {
    uVar2 = 0x2ccadcb0;
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  }
  FUN_0ca4ef40(6,0,0x2ccadcd8,0x2ccc1534,0x2ccadd04,uVar1,uVar2);
  if (param_2 != *(int **)(param_1 + 0x28)) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))();
    *(int **)(param_1 + 0x28) = param_2;
    if (*(code **)(*param_2 + 8) != (code *)0xc8154d5) {
                    /* WARNING: Could not recover jumptable at 0x0c815e56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 8))(param_2);
      return;
    }
    if (*(char *)(param_2[1] + 0x2e) == '\0') {
      FUN_0c8176d4(3);
    }
    else {
      iVar3 = FUN_0c816158();
      FUN_0c8176d4(3,iVar3 + 0x1fb);
      (**(code **)(**(int **)(param_2[1] + 8) + 0x10))();
    }
    FUN_0c8176d4(10,0);
    iVar3 = func_0x0c596ed8(0xc815a15,60000,param_2[1]);
    param_2[4] = iVar3;
  }
  return;
}


