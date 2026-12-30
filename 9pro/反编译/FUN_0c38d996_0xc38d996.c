// FUN_0c38d996 @ 0xc38d996  (thumb)

undefined4 FUN_0c38d996(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  FUN_0c382d5a();
  puVar6 = *(undefined4 **)(param_1 + 0x250);
  for (puVar3 = *(undefined4 **)(param_1 + 0x24c); puVar3 != puVar6; puVar3 = puVar3 + 1) {
    uVar1 = *puVar3;
    FUN_0c1d9b8c();
    FUN_0c070790(uVar1);
  }
  piVar7 = *(int **)(param_1 + 0x244);
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
  piVar4 = *(int **)(param_1 + 0x240);
  while (piVar7 != piVar4) {
    piVar5 = piVar4 + 1;
    piVar2 = (int *)*piVar4;
    piVar4 = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x240);
  return 0;
}


