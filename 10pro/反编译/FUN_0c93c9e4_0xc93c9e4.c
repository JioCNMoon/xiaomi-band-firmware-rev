// FUN_0c93c9e4 @ 0xc93c9e4  (thumb)

undefined4 FUN_0c93c9e4(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  FUN_0c8c903c();
  puVar4 = *(undefined4 **)(param_1 + 0x268);
  puVar6 = *(undefined4 **)(param_1 + 0x26c);
  if (puVar6 != puVar4) {
    do {
      puVar5 = puVar4 + 1;
      uVar1 = *puVar4;
      func_0x0ca00818(uVar1);
      aod_alarm_cb(uVar1);
      puVar4 = puVar5;
    } while (puVar6 != puVar5);
    puVar4 = *(undefined4 **)(param_1 + 0x268);
  }
  piVar2 = *(int **)(param_1 + 0x25c);
  piVar7 = *(int **)(param_1 + 0x260);
  *(undefined4 **)(param_1 + 0x26c) = puVar4;
  if (piVar7 != piVar2) {
    do {
      piVar3 = piVar2 + 1;
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
      piVar2 = piVar3;
    } while (piVar7 != piVar3);
    piVar2 = *(int **)(param_1 + 0x25c);
  }
  *(int **)(param_1 + 0x260) = piVar2;
  return 0;
}


