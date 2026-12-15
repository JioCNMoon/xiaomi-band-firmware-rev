// FUN_0c8156e4 @ 0xc8156e4  (thumb)

void FUN_0c8156e4(int param_1,undefined4 param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0c81570e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
  return;
}


