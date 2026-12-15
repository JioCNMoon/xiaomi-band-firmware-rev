// FUN_0c13d8ac @ 0xc13d8ac  (thumb)

void FUN_0c13d8ac(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)*puVar2;
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = (int)puVar1;
    puVar3 = (undefined4 *)*puVar1;
    if (puVar3 != (undefined4 *)0x0) {
      *param_2 = (int)puVar3;
      piVar4 = (int *)*puVar3;
      if (piVar4 != (int *)0x0) {
        *param_2 = (int)piVar4;
        if (*piVar4 != 0) {
          *param_2 = *piVar4;
          FUN_0c13d8ac();
          *param_2 = (int)piVar4;
        }
        if ((code *)piVar4[1] != (code *)0x0) {
          (*(code *)piVar4[1])(param_1,param_2);
        }
        *param_2 = (int)puVar3;
      }
      if ((code *)puVar3[1] != (code *)0x0) {
        (*(code *)puVar3[1])(param_1,param_2);
      }
      *param_2 = (int)puVar1;
    }
    if ((code *)puVar1[1] != (code *)0x0) {
      (*(code *)puVar1[1])(param_1,param_2);
    }
    *param_2 = (int)puVar2;
  }
  if ((code *)puVar2[1] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c13d92a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar2[1])(param_1,param_2);
    return;
  }
  return;
}


