// FUN_0c9fa080 @ 0xc9fa080  (thumb)

void FUN_0c9fa080(int param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (int)*(short *)(param_1 + 0x80);
  iVar2 = *(short *)(param_1 + 0x7c) + 1;
  if (iVar1 <= iVar2) {
    iVar2 = 0;
  }
  if (*(short *)(param_1 + 0x7e) == iVar2) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x84);
  if (*(short *)(param_1 + 0x7c) < *(short *)(param_1 + 0x7e)) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(int *)(param_1 + 0xa4) =
         ((int)*(short *)(param_1 + 0x7e) - (int)*(short *)(param_1 + 0x7c)) + -1;
    *(int *)(param_1 + 0x9c) = *(short *)(param_1 + 0x7c) + iVar2;
  }
  else {
    *(int *)(param_1 + 0x9c) = *(short *)(param_1 + 0x7c) + iVar2;
    *(int *)(param_1 + 0xa0) = iVar2;
    if (0 < *(short *)(param_1 + 0x7e)) {
      *(int *)(param_1 + 0xa4) = iVar1 - *(short *)(param_1 + 0x7c);
      *(int *)(param_1 + 0xa8) = *(short *)(param_1 + 0x7e) + -1;
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xb0) + 0x24);
      goto joined_r0x0c9fa120;
    }
    *(int *)(param_1 + 0xa4) = (iVar1 - *(short *)(param_1 + 0x7c)) + -1;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xb0) + 0x24);
joined_r0x0c9fa120:
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9fa0ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}


