// FUN_0c6afb64 @ 0xc6afb64  (thumb)

void FUN_0c6afb64(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc689ac,0x2cc68e54,0x2cdd05a8);
    if (*(short *)(param_1 + 0x16) == 0x10) {
      iVar1 = FUN_0c81e9d0();
      if (*(int *)(iVar1 + 0x9c) != 0) {
        iVar1 = FUN_0c81e9d0();
        UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x9c);
        uVar2 = FUN_0c81e9d0();
                    /* WARNING: Could not recover jumptable at 0x0c6afbc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar2,param_2);
        return;
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc68988,0x2cc68e54,0x2cdd05a8);
  return;
}


