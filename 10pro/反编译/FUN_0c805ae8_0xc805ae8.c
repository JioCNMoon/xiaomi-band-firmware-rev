// FUN_0c805ae8 @ 0xc805ae8  (thumb)

int FUN_0c805ae8(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(param_1 + 8) + iVar2 * 0x10;
      FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x28),param_2,*(undefined4 *)(iVar1 + 8),
                   *(undefined4 *)(iVar1 + 0xc));
      iVar2 = iVar2 + 1;
      param_2 = extraout_r1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 8) != param_1 + 0x38) {
    aod_alarm_cb();
  }
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar3;
    if (puVar4 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar4;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c804628();
        }
        if (piVar5[1] != 0) {
          FUN_0c804628();
        }
        FUN_0c688864(piVar5,0x18);
      }
      piVar5 = (int *)puVar4[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c804628();
        }
        if (piVar5[1] != 0) {
          FUN_0c804628();
        }
        FUN_0c688864(piVar5,0x18);
      }
      FUN_0c688864(puVar4,0x18);
    }
    puVar4 = (undefined4 *)puVar3[1];
    if (puVar4 != (undefined4 *)0x0) {
      piVar5 = (int *)*puVar4;
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c804628();
        }
        if (piVar5[1] != 0) {
          FUN_0c804628();
        }
        FUN_0c688864(piVar5,0x18);
      }
      piVar5 = (int *)puVar4[1];
      if (piVar5 != (int *)0x0) {
        if (*piVar5 != 0) {
          FUN_0c804628();
        }
        if (piVar5[1] != 0) {
          FUN_0c804628();
        }
        FUN_0c688864(piVar5,0x18);
      }
      FUN_0c688864(puVar4,0x18);
    }
    FUN_0c688864(puVar3,0x18);
  }
  piVar5 = *(int **)(param_1 + 4);
  if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar5 + 8))(piVar5);
    FUN_0c15ca60(piVar5);
    return param_1;
  }
  return param_1;
}


