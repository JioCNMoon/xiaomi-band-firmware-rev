// FUN_0c5d747c @ 0xc5d747c  (thumb)

void FUN_0c5d747c(int param_1,int param_2,int param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    uStack_4 = 0x2cc30ab4;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc3d0c0,&puStack_24);
    }
    return;
  }
  if (param_2 != param_3) {
    iStack_20 = param_2;
    FUN_0ca4ef40(6,0,0x2cc3d0d8,0x2cc30ab4);
    if (param_2 != 3) {
      UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0x3c) + 0x1c);
      if (UNRECOVERED_JUMPTABLE != (code *)0xc5d7151) {
        (*UNRECOVERED_JUMPTABLE)();
      }
    }
    if (param_3 != 3) {
      UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(param_1 + 0x3c) + 0x14);
      if (UNRECOVERED_JUMPTABLE != (code *)0xc5d7139) {
                    /* WARNING: Could not recover jumptable at 0x0c5d74d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(*(int **)(param_1 + 0x3c),param_3);
        return;
      }
    }
  }
  return;
}


