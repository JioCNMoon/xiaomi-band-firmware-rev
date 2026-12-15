// FUN_0ca5d26c @ 0xca5d26c  (thumb)

undefined4 FUN_0ca5d26c(int param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 0xfffffff7;
  }
  if (((param_2 != 0) && (*(int **)(param_2 + 8) != (int *)0x0)) &&
     ((*(char *)(param_1 + 1) == '\x02' || (**(int **)(param_2 + 8) != 0)))) {
    if ((*(int *)(param_1 + 8) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 8) + 0x28),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0ca5d28e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)();
      return uVar1;
    }
    FUN_0ca3dfe4(0x2ccfe484,0x5f,0);
  }
  return 0xffffffea;
}


