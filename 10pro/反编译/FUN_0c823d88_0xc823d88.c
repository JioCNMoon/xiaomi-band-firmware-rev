// FUN_0c823d88 @ 0xc823d88  (thumb)

void FUN_0c823d88(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar7 = *(undefined4 **)(param_2 + 8);
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
  uVar2 = *puVar7;
  uVar3 = puVar7[1];
  uVar4 = puVar7[2];
  *(undefined4 **)(param_1 + 8) = puVar1;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  piVar5 = *(int **)(param_2 + 8);
  if (*piVar5 != 0) {
    uVar2 = FUN_0c1306b4();
    piVar5 = *(int **)(param_2 + 8);
    *puVar1 = uVar2;
  }
  if (piVar5[1] != 0) {
    iVar6 = *(int *)(param_1 + 8);
    uVar2 = FUN_0c1306b4();
    *(undefined4 *)(iVar6 + 4) = uVar2;
  }
  return;
}


