// FUN_0c6afbd4 @ 0xc6afbd4  (thumb)

void FUN_0c6afbd4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0ca4ef40(6,0,0x2cc689f8,0x2cc68e54,0x2cdd0598);
    if (*(short *)(param_1 + 0x16) == 0x10) {
      iVar1 = FUN_0c81e9d0();
      if (*(int *)(iVar1 + 0x98) != 0) {
        iVar1 = FUN_0c81e9d0();
        UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x98);
        uVar2 = FUN_0c81e9d0();
                    /* WARNING: Could not recover jumptable at 0x0c6afc32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar2,param_2);
        return;
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc689d4,0x2cc68e54,0x2cdd0598);
  return;
}


