// FUN_0c2243e4 @ 0xc2243e4  (thumb)

void FUN_0c2243e4(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x70;
  fusion_center_page_control_next(iVar3);
  piVar2 = *(int **)(param_1 + 0x98);
  while ((int *)(param_1 + 0x98) != piVar2) {
    iVar1 = *piVar2;
    *(int *)piVar2[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar2[1];
    FUN_0c130d20(3,0x2cb3ebd4,0x80,piVar2[-1]);
    aod_alarm_cb(piVar2 + -1);
    piVar2 = *(int **)(param_1 + 0x98);
  }
  FUN_0c130d20(7,0x2cb3ebfc,0x84);
  FUN_0c21cdc4(iVar3);
  FUN_0c21cd8c(iVar3);
  FUN_0c21b874(param_1,param_2);
  return;
}


