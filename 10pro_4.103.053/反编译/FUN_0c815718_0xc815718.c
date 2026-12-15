// FUN_0c815718 @ 0xc815718  (thumb)

void FUN_0c815718(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (*(code **)(*piVar1 + 0x44) == (code *)0xc8152b9) {
    FUN_0c815630();
  }
  else {
    (**(code **)(*piVar1 + 0x44))(piVar1,piVar1[8]);
  }
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
                    /* WARNING: Could not recover jumptable at 0x0c815742. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
  return;
}


