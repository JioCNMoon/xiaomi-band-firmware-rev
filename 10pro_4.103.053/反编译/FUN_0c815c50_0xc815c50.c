// FUN_0c815c50 @ 0xc815c50  (thumb)

void FUN_0c815c50(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (*(char *)((int)piVar1 + 0x2e) == '\0') {
    if (*(code **)(*piVar1 + 0x44) == (code *)0xc8152b9) {
      FUN_0c815b9c();
    }
    else {
      (**(code **)(*piVar1 + 0x44))(piVar1,piVar1[7]);
    }
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
                    /* WARNING: Could not recover jumptable at 0x0c815c82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x24))(piVar1,param_2);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccadeb0,0x2ccc1534,0x2ccaded8);
  return;
}


