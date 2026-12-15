// FUN_0c8714c4 @ 0xc8714c4  (thumb)

void FUN_0c8714c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c597818(param_2,0xc8714c5);
  if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x1c), iVar1 != 0)) && (*(int *)(iVar1 + 4) != 0))
     && (*(code **)(iVar1 + 0xa8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c8714f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xa8))(param_1,iVar1,1);
    return;
  }
  return;
}


