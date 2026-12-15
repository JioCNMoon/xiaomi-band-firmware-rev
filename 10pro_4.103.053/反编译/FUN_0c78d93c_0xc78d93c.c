// FUN_0c78d93c @ 0xc78d93c  (thumb)

void FUN_0c78d93c(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc94e98,0x2cc946f0,0x2cde05a0);
  }
  else {
    iVar3 = 0;
    do {
      iVar2 = iVar3 * 8;
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      if (*(ushort *)(iVar2 + 0x2cde05dc) == param_1) {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x2cde05e0);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c78d972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
        return;
      }
    } while (iVar3 != 0x88);
  }
  return;
}


