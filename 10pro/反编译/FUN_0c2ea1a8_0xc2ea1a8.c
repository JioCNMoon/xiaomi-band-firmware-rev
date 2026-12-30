// FUN_0c2ea1a8 @ 0xc2ea1a8  (thumb)

void FUN_0c2ea1a8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1;
  iVar3 = iVar4 + 0xb4;
  while( true ) {
    fusion_center_page_control_next(iVar3);
    piVar2 = *(int **)(iVar4 + 0xf0);
    if (piVar2 == (int *)(iVar4 + 0xec)) break;
    iVar1 = *piVar2;
    *(int *)piVar2[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_0c21cdc4(iVar3);
    (*(code *)piVar2[2])(piVar2[3]);
    aod_alarm_cb(piVar2);
  }
  FUN_0c21cdc4(iVar3);
  return;
}


