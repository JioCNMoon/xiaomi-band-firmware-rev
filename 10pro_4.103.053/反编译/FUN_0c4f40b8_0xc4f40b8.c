// FUN_0c4f40b8 @ 0xc4f40b8  (thumb)

void FUN_0c4f40b8(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x30);
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4f40da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x88))
              (piVar1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc24e64,0x2cbc6670,0x16e,*(undefined4 *)(param_1 + 0x10));
  return;
}


