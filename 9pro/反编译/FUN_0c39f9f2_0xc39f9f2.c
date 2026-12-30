// FUN_0c39f9f2 @ 0xc39f9f2  (thumb)

undefined4 FUN_0c39f9f2(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_1 + 0x24c);
  do {
    piVar3 = piVar2;
    if (piVar3 == *(int **)(param_1 + 0x250)) {
      return 4;
    }
    piVar2 = piVar3 + 1;
  } while ((int *)*piVar3 != param_2);
  iVar4 = (int)*(int **)(param_1 + 0x250) - (int)piVar2;
  if (iVar4 != 0) {
    func_0x0c434b28(piVar3,piVar2,iVar4);
  }
  *(int *)(param_1 + 0x250) = (int)piVar3 + iVar4;
  (**(code **)(*param_2 + 0xbc))(param_2,0);
  iVar4 = param_2[5];
  uVar1 = update_temperature_unit(param_1);
  FUN_0c1c2840(iVar4,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x2b0);
  iVar4 = interconnect_state_clear(uVar1);
  if (iVar4 != 0) {
    FUN_0c1c073c(uVar1,iVar4 + -1);
    FUN_0c1c2784();
  }
  FUN_0c39f970(param_1);
  return 0;
}


