// FUN_0c7c8698 @ 0xc7c8698  (thumb)

int * FUN_0c7c8698(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  
  piVar1 = (int *)FUN_0c7d3af0();
  *piVar1 = 3;
  iVar2 = report_screen_on_count_power_event(0xc);
  iVar8 = 0;
  iStack_30 = 10;
  iStack_2c = 200;
  piVar1[1] = iVar2;
  do {
    piVar3 = (int *)GetGATTSvcInfo();
    *piVar3 = iStack_2c;
    iVar2 = charger_chg_proc_plot(0x40,0x36);
    FUN_0c12a83c(iVar2,0x2cc92bb8,iVar8);
    piVar3[1] = iVar2;
    piVar4 = (int *)EDITED();
    *piVar4 = 4;
    piVar5 = (int *)report_screen_on_count_power_event(0x10);
    piVar4[1] = (int)piVar5;
    *piVar5 = iStack_30 + -5;
    if (1 < *piVar4) {
      iVar7 = 1;
      iVar2 = iStack_30;
      do {
        *(int *)(piVar4[1] + iVar7 * 4) = iVar2;
        iVar7 = iVar7 + 1;
        iVar2 = iVar2 + 5;
      } while (iVar7 < *piVar4);
    }
    piVar3[2] = (int)piVar4;
    piVar4 = (int *)AggregateError();
    *piVar4 = 4;
    iVar2 = report_screen_on_count_power_event(0x10);
    iVar7 = 0;
    piVar4[1] = iVar2;
    do {
      uVar6 = charger_chg_proc_plot(0x40,0x36);
      FUN_0c12a83c(uVar6,0x2cc92bc0,iVar8,iVar7);
      *(undefined4 *)(piVar4[1] + iVar7 * 4) = uVar6;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *piVar4);
    piVar3[3] = (int)piVar4;
    *(int **)(piVar1[1] + iVar8 * 4) = piVar3;
    iStack_2c = iStack_2c + 100;
    iVar8 = iVar8 + 1;
    iStack_30 = iStack_30 + 5;
  } while (iVar8 < *piVar1);
  return piVar1;
}


