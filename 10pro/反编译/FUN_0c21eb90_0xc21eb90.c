// FUN_0c21eb90 @ 0xc21eb90  (FUN_0c3a2658)

void FUN_0c21eb90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piStack_20;
  undefined4 uStack_1c;
  
  piStack_20 = *(int **)(param_1 + 0x120);
  piVar3 = (int *)(param_1 + 0x120);
  if (piVar3 != piStack_20) {
    uStack_1c = *(undefined4 *)(param_1 + 0x124);
    *(int ***)uStack_1c = &piStack_20;
    puVar2 = (undefined4 *)piStack_20[1];
    *(undefined4 **)(param_1 + 0x124) = puVar2;
    *puVar2 = piVar3;
    piStack_20[1] = (int)&piStack_20;
    if ((int **)piStack_20 != &piStack_20) {
      do {
        iVar1 = *piStack_20;
        *(int *)piStack_20[1] = iVar1;
        *(int *)(iVar1 + 4) = piStack_20[1];
        *piStack_20 = (int)piVar3;
        puVar2 = *(undefined4 **)(param_1 + 0x124);
        piStack_20[1] = (int)puVar2;
        *puVar2 = piStack_20;
        *(int **)(param_1 + 0x124) = piStack_20;
        (*(code *)piStack_20[-1])(piStack_20 + -0x19);
      } while ((int **)piStack_20 != &piStack_20);
    }
  }
  return;
}


