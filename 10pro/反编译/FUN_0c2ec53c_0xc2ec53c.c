// FUN_0c2ec53c @ 0xc2ec53c  (thumb)

void FUN_0c2ec53c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c21ceb4(param_1 + 0x24);
  FUN_0c21cd8c(param_1 + 8);
  if (*(int *)(param_1 + 0x44) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 0x30) < 1) {
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    }
    else {
      FUN_0c0f9e48();
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    }
  }
  else {
    FUN_0c2ea648(*(undefined4 *)(param_1 + 0x34),&UNK_0c3abfb5,param_1);
  }
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x3c) != 0)) {
    fusion_center_page_control_next(param_1 + 0x58);
    piVar3 = (int *)(*(int **)(param_1 + 0x50))[1];
    piVar2 = *(int **)(param_1 + 0x50);
    while (piVar1 = piVar3, (int *)(param_1 + 0x4c) != piVar2) {
      iVar4 = *piVar2;
      *piVar1 = iVar4;
      *(int *)(iVar4 + 4) = piVar2[1];
      aod_alarm_cb();
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
    FUN_0c21cdc4(param_1 + 0x58);
    FUN_0c21b874(*(undefined4 *)(param_1 + 0x3c),&UNK_0c3abfa9);
  }
  FUN_0c21cd8c(param_1 + 0x58);
  FUN_0c2ea474(*(undefined4 *)(param_1 + 0x34));
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x34));
  return;
}


