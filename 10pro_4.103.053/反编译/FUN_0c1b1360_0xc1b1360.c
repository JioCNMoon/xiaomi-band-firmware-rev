// FUN_0c1b1360 @ 0xc1b1360  (thumb)

void FUN_0c1b1360(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r6;
  int iVar1;
  bool bVar2;
  
  bVar2 = (*(byte *)(*(int *)(param_1 + 0xc) + -8) & 0xf) == 4;
  if (bVar2) {
    unaff_r6 = *(int *)(*(int *)(param_1 + 0xc) + -0x10);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
  if (bVar2) {
    iVar1 = unaff_r6 + 0x10;
  }
  else {
    iVar1 = 0x2cbbcc30;
  }
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc),0x2cbbd7a8,1);
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc),param_2,1);
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
        (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc),0x2cbbd7b4,1);
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc),iVar1,1);
          UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c1b13e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc),0x2cd192ec,0)
            ;
            return;
          }
        }
      }
    }
  }
  return;
}


