// FUN_0c227dc0 @ 0xc227dc0  (thumb)

void FUN_0c227dc0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_28;
  
  piVar3 = (int *)((int *)param_1[0x45])[1];
  piVar2 = (int *)param_1[0x45];
  while (piVar1 = piVar3, param_1 + 0x44 != piVar2) {
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    if ((code *)piVar2[2] != (code *)0x0) {
      (*(code *)piVar2[2])(piVar2[9],0xffffff83,piVar2 + 4,piVar2[3]);
    }
    aod_alarm_cb(piVar2 + -0x19);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  iVar4 = param_1[0x47];
  if ((*(char *)(iVar4 + 8) != '\0') && (iVar5 = *param_1, iVar5 != 0)) {
    *(int *)param_1[1] = iVar5;
    *(int *)(iVar5 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    iVar4 = param_1[0x47];
  }
  if (*(int *)(iVar4 + 4) != 0) {
    piStack_3c = param_1 + 0x33;
    uStack_34 = 8;
    uStack_30 = 0;
    auStack_38[0] = 2;
    uStack_40 = 3;
    puStack_28 = (undefined1 *)&uStack_40;
    (**(code **)(iVar4 + 4))(iVar4,0,auStack_38);
  }
  aod_alarm_cb(param_1);
  return;
}


