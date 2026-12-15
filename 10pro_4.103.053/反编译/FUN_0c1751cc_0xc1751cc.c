// FUN_0c1751cc @ 0xc1751cc  (thumb)

int FUN_0c1751cc(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_14;
  
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    return 0xb;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x1c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 9;
  }
  if (*(int *)(iVar1 + 4) != 0) {
    if (param_3 == 1) {
      *(uint *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + param_2;
    }
    else {
      if (param_3 == 2) {
        iVar1 = (*UNRECOVERED_JUMPTABLE)(iVar1,*param_1,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = (**(code **)(param_1[1] + 0x20))(param_1[1],*param_1,&uStack_14);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1[2] + 8) = uStack_14;
          return 0;
        }
        return iVar1;
      }
      if (param_3 != 0) {
        return 0;
      }
      *(uint *)(param_1[2] + 8) = param_2;
    }
    puVar2 = (uint *)param_1[2];
    param_2 = puVar2[2];
    if ((*puVar2 <= param_2) && (param_2 <= puVar2[1])) {
      return 0;
    }
    iVar1 = param_1[1];
    param_3 = 0;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x1c);
  }
                    /* WARNING: Could not recover jumptable at 0x0c175204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*UNRECOVERED_JUMPTABLE)(iVar1,*param_1,param_2,param_3);
  return iVar1;
}


