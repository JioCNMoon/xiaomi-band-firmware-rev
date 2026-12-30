// FUN_0c21e60c @ 0xc21e60c  (thumb)

void FUN_0c21e60c(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piStack_28;
  undefined1 *puStack_24;
  
  piStack_28 = *(int **)(param_1 + 8);
  piVar5 = (int *)(param_1 + 8);
  if (piVar5 == piStack_28) {
    piStack_28 = (int *)&piStack_28;
    puStack_24 = (undefined1 *)&piStack_28;
  }
  else {
    puStack_24 = *(undefined1 **)(param_1 + 0xc);
    *(int ***)*(undefined1 **)(param_1 + 0xc) = &piStack_28;
    puVar4 = (undefined4 *)piStack_28[1];
    *(undefined4 **)(param_1 + 0xc) = puVar4;
    *puVar4 = piVar5;
    piStack_28[1] = (int)&piStack_28;
  }
  while (piVar1 = piStack_28, piVar2 = piStack_28 + -4, (int **)piStack_28 != &piStack_28) {
    iVar3 = *piStack_28;
    *(int *)piStack_28[1] = iVar3;
    *(int *)(iVar3 + 4) = piStack_28[1];
    *piStack_28 = (int)piVar5;
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    piVar1[1] = (int)puVar4;
    *puVar4 = piVar1;
    *(int **)(param_1 + 0xc) = piVar1;
    if (-1 < piVar1[0x13] << 0x1b) {
      (*param_2)(piVar2,param_3);
    }
  }
  return;
}


