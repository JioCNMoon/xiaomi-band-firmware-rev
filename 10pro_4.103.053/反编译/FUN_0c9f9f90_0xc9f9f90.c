// FUN_0c9f9f90 @ 0xc9f9f90  (thumb)

void FUN_0c9f9f90(int param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(short *)(param_1 + 0x60) == *(short *)(param_1 + 0x62)) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if (*(short *)(param_1 + 0x62) < *(short *)(param_1 + 0x60)) {
    *(int *)(param_1 + 0x90) = (int)*(short *)(param_1 + 0x60) - (int)*(short *)(param_1 + 0x62);
    *(int *)(param_1 + 0x88) = *(short *)(param_1 + 0x62) + iVar1;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xb0) + 0x20);
  }
  else {
    *(int *)(param_1 + 0x8c) = iVar1;
    *(int *)(param_1 + 0x90) = (int)*(short *)(param_1 + 100) - (int)*(short *)(param_1 + 0x62);
    *(int *)(param_1 + 0x88) = *(short *)(param_1 + 0x62) + iVar1;
    *(int *)(param_1 + 0x94) = (int)*(short *)(param_1 + 0x60);
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xb0) + 0x20);
  }
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9f9fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


