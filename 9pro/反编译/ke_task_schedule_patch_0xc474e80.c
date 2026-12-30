// ke_task_schedule_patch @ 0xc474e80  (thumb)

void ke_task_schedule_patch(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar4 = *(int **)(param_1 + 0x14);
  while (piVar3 = *(int **)(param_1 + 0x154), (int *)(param_1 + 0x18) != piVar4) {
    piVar1 = (int *)piVar4[6];
    if (piVar1 == piVar3) {
      piVar4[6] = 0;
    }
    else if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))();
      FUN_0c1b1c78(piVar4[6]);
      piVar4[6] = 0;
    }
    piVar3 = (int *)piVar4[1];
    piVar1 = piVar4;
    if ((int *)piVar4[1] == (int *)0x0) {
      do {
        piVar4 = (int *)piVar1[2];
        bVar5 = piVar1 != (int *)*piVar4;
        piVar1 = piVar4;
      } while (bVar5);
    }
    else {
      do {
        piVar4 = piVar3;
        piVar3 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))(piVar3);
    FUN_0c1b1c78(*(undefined4 *)(param_1 + 0x154));
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  FUN_0c474e62(*(undefined4 *)(param_1 + 0x18));
  *(int **)(param_1 + 0x14) = (int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  piVar4 = piRam200befb0;
  if (*(char *)(param_1 + 0x150) == '\x02') {
    if (piRam200befb0 != (int *)0x0) {
      if (((*piRam200befb0 == 0) ||
          (iVar2 = lv_img_cache_lru_init
                             (*piRam200befb0,extraout_r1,*(undefined4 *)(param_1 + 0x10),0,0),
          iVar2 == 0)) && (-1 < piVar4[1])) {
        FUN_0c2fdba4();
        piVar4[1] = -1;
      }
      FUN_0c1b1c88();
    }
  }
  else if (*(char *)(param_1 + 0x150) == '\x03') {
    *(undefined1 *)(param_1 + 0xa1) = 0;
  }
  return;
}


