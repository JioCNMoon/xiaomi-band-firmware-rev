// FUN_0c32f5e0 @ 0xc32f5e0  (thumb)

void FUN_0c32f5e0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  puVar2 = (undefined4 *)param_1[2];
  iVar1 = param_1[3];
  while ((iVar1 != 0 && (puVar2 != (undefined4 *)0x0))) {
    puVar3 = (undefined4 *)*puVar2;
    (**(code **)(param_1[1] + 8))(puVar2);
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    iVar1 = param_1[1];
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c32f650;
    puVar2 = (undefined4 *)*puVar3;
    (**(code **)(iVar1 + 8))(puVar3);
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    iVar1 = param_1[1];
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c32f650;
    piVar4 = (int *)*puVar2;
    (**(code **)(iVar1 + 8))(puVar2);
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    iVar1 = param_1[1];
    if (piVar4 == (int *)0x0) goto LAB_0c32f650;
    puVar2 = (undefined4 *)*piVar4;
    (**(code **)(iVar1 + 8))(piVar4);
    iVar1 = param_1[3] + -1;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
LAB_0c32f650:
  if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
    (**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar1 + 0x18));
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((((*param_1 != 0) && (param_1[6] != 0)) && ((**(code **)(*param_1 + 0x18))(), param_1[6] != 0)
      ) && (*(code **)(*param_1 + 0xc) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c32f67c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xc))();
    return;
  }
  return;
}


