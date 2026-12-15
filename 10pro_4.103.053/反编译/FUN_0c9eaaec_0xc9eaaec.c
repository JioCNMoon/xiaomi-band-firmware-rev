// FUN_0c9eaaec @ 0xc9eaaec  (thumb)

undefined4 FUN_0c9eaaec(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    piVar1 = (int *)(param_2 + 4);
    piVar4 = (int *)*piVar1;
    if (piVar4 != piVar1) {
      iVar2 = *(int *)(param_2 + 0xc);
      if ((param_1 != iVar2) && (iVar6 = *(int *)(iVar2 + -8), iVar6 == iVar2 + -8)) {
        *(int **)(iVar2 + -8) = piVar4;
        *(int **)(iVar2 + -4) = piVar1;
        *(int *)(*(int *)(param_2 + 4) + 4) = iVar6;
        *(int *)(param_2 + 4) = iVar6;
        piVar4 = (int *)iVar6;
      }
      puVar3 = *(undefined4 **)(param_2 + 8);
      *(undefined4 **)((int)piVar4 + 4) = puVar3;
      *puVar3 = *(undefined4 *)(param_2 + 4);
      *(int **)(param_2 + 4) = piVar1;
      *(int **)(param_2 + 8) = piVar1;
    }
    puVar5 = *(undefined4 **)(param_2 + 0x10);
    *(undefined4 **)(*(int *)(param_2 + 0xc) + 4) = puVar5;
    puVar3 = (undefined4 *)(param_2 + 0xc);
    *puVar5 = *puVar3;
    *(undefined4 **)(param_2 + 0xc) = puVar3;
    *(undefined4 **)(param_2 + 0x10) = puVar3;
    piVar1 = (int *)(param_2 + 0x18);
    piVar4 = (int *)*piVar1;
    if (piVar4 != piVar1) {
      iVar2 = *(int *)(param_2 + 0x20);
      if ((iVar2 != param_1 + 8) && (iVar6 = *(int *)(iVar2 + -8), iVar6 == iVar2 + -8)) {
        *(int **)(iVar2 + -8) = piVar4;
        *(int **)(iVar2 + -4) = piVar1;
        *(int *)(*(int *)(param_2 + 0x18) + 4) = iVar6;
        *(int *)(param_2 + 0x18) = iVar6;
        piVar4 = (int *)iVar6;
      }
      puVar3 = *(undefined4 **)(param_2 + 0x1c);
      *(undefined4 **)((int)piVar4 + 4) = puVar3;
      *puVar3 = *(undefined4 *)(param_2 + 0x18);
    }
    puVar3 = *(undefined4 **)(param_2 + 0x24);
    *(undefined4 **)(*(int *)(param_2 + 0x20) + 4) = puVar3;
    *puVar3 = *(undefined4 *)(param_2 + 0x20);
    FUN_0ca57f88();
    return 0;
  }
  return 0xffffffea;
}


