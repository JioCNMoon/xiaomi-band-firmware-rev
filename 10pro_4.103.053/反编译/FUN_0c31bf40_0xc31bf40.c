// FUN_0c31bf40 @ 0xc31bf40  (thumb)

int FUN_0c31bf40(int param_1,int param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x28c), UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c31bf56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)();
    return iVar1;
  }
  iVar1 = FUN_0ca56f8c(uRam20133f48,param_2,param_2,0x20133f48,UNRECOVERED_JUMPTABLE);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0xc;
  return 0;
}


