// FUN_0c6afaf4 @ 0xc6afaf4  (thumb)

void FUN_0c6afaf4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc68960,0x2cc68e54,0x2cdd05b8);
    if (*(short *)(param_1 + 0x16) == 0x10) {
      iVar1 = FUN_0c81e9d0();
      if (*(int *)(iVar1 + 0xa0) != 0) {
        iVar1 = FUN_0c81e9d0();
        UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0xa0);
        uVar2 = FUN_0c81e9d0();
                    /* WARNING: Could not recover jumptable at 0x0c6afb52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar2,param_2);
        return;
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6893c,0x2cc68e54,0x2cdd05b8);
  return;
}


