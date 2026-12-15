// FUN_0c27bf6c @ 0xc27bf6c  (thumb)

void FUN_0c27bf6c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piStack_20;
  undefined4 uStack_1c;
  
  piStack_20 = *(int **)(param_1 + 0x108);
  piVar3 = (int *)(param_1 + 0x108);
  if (piVar3 != piStack_20) {
    uStack_1c = *(undefined4 *)(param_1 + 0x10c);
    *(int ***)uStack_1c = &piStack_20;
    puVar2 = (undefined4 *)piStack_20[1];
    *(undefined4 **)(param_1 + 0x10c) = puVar2;
    *puVar2 = piVar3;
    piStack_20[1] = (int)&piStack_20;
    if ((int **)piStack_20 != &piStack_20) {
      do {
        iVar1 = *piStack_20;
        *(int *)piStack_20[1] = iVar1;
        *(int *)(iVar1 + 4) = piStack_20[1];
        *piStack_20 = (int)piVar3;
        puVar2 = *(undefined4 **)(param_1 + 0x10c);
        piStack_20[1] = (int)puVar2;
        *puVar2 = piStack_20;
        *(int **)(param_1 + 0x10c) = piStack_20;
        (*(code *)piStack_20[-1])(piStack_20 + -0xe);
      } while ((int **)piStack_20 != &piStack_20);
    }
  }
  return;
}


