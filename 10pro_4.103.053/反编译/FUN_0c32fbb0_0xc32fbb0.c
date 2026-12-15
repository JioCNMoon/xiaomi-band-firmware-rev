// FUN_0c32fbb0 @ 0xc32fbb0  (thumb)

void FUN_0c32fbb0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_1 + 4);
  if ((*piVar1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    (**(code **)(*piVar1 + 0x10))();
  }
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10);
  while ((iVar2 != 0 && (puVar3 != (undefined4 *)0x0))) {
    puVar4 = (undefined4 *)*puVar3;
    (**(code **)(*(int *)(param_1 + 8) + 8))(puVar3);
    iVar2 = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 == 0) break;
    iVar2 = *(int *)(param_1 + 8);
    if (puVar4 == (undefined4 *)0x0) goto LAB_0c32f650;
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(iVar2 + 8))(puVar4);
    iVar2 = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 == 0) break;
    iVar2 = *(int *)(param_1 + 8);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0c32f650;
    piVar5 = (int *)*puVar3;
    (**(code **)(iVar2 + 8))(puVar3);
    iVar2 = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 == 0) break;
    iVar2 = *(int *)(param_1 + 8);
    if (piVar5 == (int *)0x0) goto LAB_0c32f650;
    puVar3 = (undefined4 *)*piVar5;
    (**(code **)(iVar2 + 8))(piVar5);
    iVar2 = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = iVar2;
  }
  iVar2 = *(int *)(param_1 + 8);
LAB_0c32f650:
  if (*(code **)(iVar2 + 0x14) != (code *)0x0) {
    (**(code **)(iVar2 + 0x14))(*(undefined4 *)(iVar2 + 0x18));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if ((((*piVar1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
      ((**(code **)(*piVar1 + 0x18))(), *(int *)(param_1 + 0x1c) != 0)) &&
     (*(code **)(*piVar1 + 0xc) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c32f67c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0xc))();
    return;
  }
  return;
}


