// FUN_0c50b960 @ 0xc50b960  (thumb)

void FUN_0c50b960(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c3e2e24(*(undefined4 *)(param_4 + 0x78),0x2cc1c6ec);
  *(int **)(param_1 + 0xc) = piVar1;
  (**(code **)(*piVar1 + 0x44))();
  piVar1 = *(int **)(param_1 + 0xc);
  if (*(code **)(*piVar1 + 0xb0) != (code *)0xc50a5d5) {
    (**(code **)(*piVar1 + 0xb0))(piVar1,0);
    piVar1 = *(int **)(param_1 + 0xc);
  }
  *(int **)(param_2 + 0x30) = piVar1;
                    /* WARNING: Could not recover jumptable at 0x0c50b996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x38))(piVar1,param_2,0);
  return;
}


