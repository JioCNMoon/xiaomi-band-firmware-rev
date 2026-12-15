// FUN_0c2df04e @ 0xc2df04e  (thumb)

undefined4 FUN_0c2df04e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int unaff_r4;
  
  if (param_1 == 0) {
    pcVar2 = *(code **)(**(int **)(unaff_r4 + 0x60) + 0x20);
    if (pcVar2 == (code *)0x0) {
      *(undefined4 *)(param_4 + 0x20) = 0xfffffffe;
      return 6;
    }
    param_1 = (*pcVar2)(*(int **)(unaff_r4 + 0x60),0x2cbf4770);
    if (param_1 == 0) {
      *(undefined4 *)(*(int *)(unaff_r4 + 0x80) + 0x20) = 0xfffffffe;
      return 6;
    }
    *(int *)(*(int *)(unaff_r4 + 0x80) + 0x20) = param_1;
  }
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    return 6;
  }
                    /* WARNING: Could not recover jumptable at 0x0c2df060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x10))();
  return uVar1;
}


