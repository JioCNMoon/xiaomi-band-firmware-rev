// FUN_0c5d7480 @ 0xc5d7480  (thumb)

void FUN_0c5d7480(int param_1,int param_2,int param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 != param_3) {
    FUN_0ca4ef40(6,0,0x2cc3d0d8,0x2cc30ab4,param_2,param_3);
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


