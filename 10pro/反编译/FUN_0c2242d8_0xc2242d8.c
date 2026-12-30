// FUN_0c2242d8 @ 0xc2242d8  (thumb)

void FUN_0c2242d8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = iVar3 + 0x70;
  fusion_center_page_control_next(iVar4);
  piVar2 = *(int **)(iVar3 + 0x98);
  while ((int *)(iVar3 + 0x98) != piVar2) {
    iVar1 = *piVar2;
    *(int *)piVar2[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar2[1];
    FUN_0c21cdc4(iVar4);
    (**(code **)(iVar3 + 0x8c))(iVar3,piVar2[-1]);
    fusion_center_page_control_next(iVar4);
    aod_alarm_cb(piVar2 + -1);
    piVar2 = *(int **)(iVar3 + 0x98);
  }
  FUN_0c21cdc4(iVar4);
  return;
}


