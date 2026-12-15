// FUN_0c39f9cc @ 0xc39f9cc  (thumb)

void FUN_0c39f9cc(undefined4 *param_1,int param_2,int param_3,code *UNRECOVERED_JUMPTABLE)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piStack_24;
  
  piVar4 = (int *)*param_1;
  pcVar3 = *(code **)(*piVar4 + 8);
  piVar1 = (int *)FUN_0c9c1e5c(0x10);
  piStack_24 = piVar1;
  if (piVar1 == (int *)0x0) {
    (*pcVar3)(piVar4,&piStack_24);
    if (piStack_24 != (int *)0x0) {
      iVar2 = *piStack_24;
      piStack_24 = piVar1;
      (**(code **)(iVar2 + 4))();
      piVar1 = piStack_24;
    }
    piStack_24 = piVar1;
    if (param_3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c39fa40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_3);
      return;
    }
  }
  else {
    piVar1[1] = param_2;
    piVar1[2] = param_3;
    piVar1[3] = (int)UNRECOVERED_JUMPTABLE;
    *piVar1 = 0x2cda45d0;
    (*pcVar3)(piVar4,&piStack_24);
    piVar1 = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24 = (int *)0x0;
      (**(code **)(*piVar1 + 4))();
    }
  }
  return;
}


