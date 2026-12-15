// FUN_0c2fb5cc @ 0xc2fb5cc  (thumb)

int FUN_0c2fb5cc(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c2db500(0x2cd9d6b0);
  if ((((iVar1 == 0) && (param_1 != 0)) && (*(int *)(param_1 + 4) != 0)) &&
     ((piVar2 = (int *)FUN_0c2dc4b8(*(int *)(param_1 + 4),0x2cbf4bd0), piVar2 != (int *)0x0 &&
      (*(int *)(*piVar2 + 0x14) != 0)))) {
                    /* WARNING: Could not recover jumptable at 0x0c2fb60e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*(int *)(*piVar2 + 0x14) + 0x10))(param_1,param_2);
    return iVar1;
  }
  return iVar1;
}


