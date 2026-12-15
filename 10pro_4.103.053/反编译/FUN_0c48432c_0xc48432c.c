// FUN_0c48432c @ 0xc48432c  (thumb)

undefined4 FUN_0c48432c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  FUN_0c436554();
  puVar4 = *(undefined4 **)(param_1 + 0xb8);
  puVar6 = *(undefined4 **)(param_1 + 0xbc);
  if (puVar6 != puVar4) {
    do {
      puVar5 = puVar4 + 1;
      uVar1 = *puVar4;
      func_0x0c596dd8(uVar1);
      FUN_0ca57f88(uVar1);
      puVar4 = puVar5;
    } while (puVar6 != puVar5);
    puVar4 = *(undefined4 **)(param_1 + 0xb8);
  }
  piVar2 = *(int **)(param_1 + 0xac);
  piVar7 = *(int **)(param_1 + 0xb0);
  *(undefined4 **)(param_1 + 0xbc) = puVar4;
  if (piVar7 != piVar2) {
    do {
      piVar3 = piVar2 + 1;
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      piVar2 = piVar3;
    } while (piVar7 != piVar3);
    piVar2 = *(int **)(param_1 + 0xac);
  }
  *(int **)(param_1 + 0xb0) = piVar2;
  return 0;
}


