// FUN_0c9ee56c @ 0xc9ee56c  (thumb)

undefined4 FUN_0c9ee56c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  longlong lVar3;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf73ac,0x1e9,0);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20);
    UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x14);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      lVar3 = FUN_0ca9dcb8(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                           *(undefined2 *)(param_1 + 0x30),0);
      lVar3 = lVar3 + CONCAT44(param_4,param_3);
                    /* WARNING: Could not recover jumptable at 0x0c9ee59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)
                        (iVar2,UNRECOVERED_JUMPTABLE,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
      return uVar1;
    }
  }
  return 0xffffffda;
}


