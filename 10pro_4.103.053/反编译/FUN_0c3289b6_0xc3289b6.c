// FUN_0c3289b6 @ 0xc3289b6  (thumb)

void FUN_0c3289b6(int param_1,undefined2 *param_2,int param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  undefined2 *puVar4;
  
  if (*(char *)((int)param_4 + 9) == '\b') {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x314);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)0xc3284f5;
      *(undefined4 *)(param_1 + 0x314) = 0xc3284f5;
    }
                    /* WARNING: Could not recover jumptable at 0x0c3289da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_4);
    return;
  }
  if (*(char *)((int)param_4 + 9) == '\x10') {
    iVar2 = *param_4;
    if (param_3 == 2) {
      if (iVar2 != 0) {
        iVar3 = 0;
        puVar4 = param_2 + 2;
        do {
          uVar1 = *param_2;
          iVar3 = iVar3 + 1;
          *param_2 = *puVar4;
          *puVar4 = uVar1;
          param_2 = param_2 + 3;
          puVar4 = puVar4 + 3;
        } while (iVar2 != iVar3);
        return;
      }
    }
    else if ((param_3 == 6) && (iVar2 != 0)) {
      iVar3 = 0;
      puVar4 = param_2 + 2;
      do {
        uVar1 = *param_2;
        iVar3 = iVar3 + 1;
        *param_2 = *puVar4;
        *puVar4 = uVar1;
        param_2 = param_2 + 4;
        puVar4 = puVar4 + 4;
      } while (iVar2 != iVar3);
      return;
    }
  }
  return;
}


