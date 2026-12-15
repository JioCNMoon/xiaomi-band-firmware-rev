// FUN_0ca2d7a4 @ 0xca2d7a4  (thumb)

int FUN_0ca2d7a4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  if (param_2 == param_4) {
    iVar1 = FUN_0ca0ffa0(*(int *)(param_1 + 0x10),param_3,0x100);
    if (-1 < iVar1) {
      FUN_0ca4ee80(param_3,uVar2);
    }
  }
  else {
    UNRECOVERED_JUMPTABLE =
         *(code **)(*(int *)(**(int **)(*(int *)(param_1 + 0x10) + 0x20) + 0x14) + 0x10);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca2d7c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    iVar1 = -0x26;
  }
  return iVar1;
}


