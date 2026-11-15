// focus_total_time_label @ 0xc2d3bc8  (FUN_0c3a2658)

int * focus_total_time_label(int *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x10))();
  }
  piVar1 = (int *)func_0x0c2d0944(param_1,0x14);
  if ((*param_1 != 0) && (param_1[6] != 0)) {
    (**(code **)(*param_1 + 0x18))();
  }
  if (piVar1 != (int *)0x0) {
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[1] = 0;
    piVar1[2] = 0x40;
    *piVar1 = 0;
    if ((*param_1 != 0) && (param_1[6] != 0)) {
      (**(code **)(*param_1 + 0x10))();
    }
    puVar2 = (undefined1 *)func_0x0c2d0944(param_1,0x100);
    if ((*param_1 != 0) && (param_1[6] != 0)) {
      (**(code **)(*param_1 + 0x18))();
    }
    if (puVar2 != (undefined1 *)0x0) {
      puVar5 = puVar2 + piVar1[2] * 4;
      iVar4 = piVar1[2] * 4;
      if ((((puVar2 < puVar5) && (*puVar2 = 0, puVar2 + 1 < puVar5)) &&
          (puVar2[1] = 0, puVar2 + 2 < puVar5)) && (puVar2[2] = 0, puVar2 + 3 < puVar5)) {
        puVar3 = puVar2 + iVar4 + -4;
        puVar5 = puVar2;
        do {
          puVar5[3] = 0;
          if (((puVar3 == puVar5) || (puVar5[4] = 0, puVar5 == puVar3)) ||
             (puVar5[5] = 0, puVar5 == puVar3)) break;
          puVar5[6] = 0;
          puVar5 = puVar5 + 4;
        } while (puVar2 + iVar4 != puVar5);
      }
      piVar1[3] = (int)puVar2;
      *piVar1 = (int)param_1;
      return piVar1;
    }
    func_0x0c2d1f94(param_1,piVar1);
  }
  return (int *)0x0;
}


