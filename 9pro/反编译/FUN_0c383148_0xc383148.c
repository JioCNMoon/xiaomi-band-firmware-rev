// FUN_0c383148 @ 0xc383148  (thumb)

undefined4 FUN_0c383148(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *unaff_r4;
  int *piVar3;
  int iVar4;
  
  piVar2 = *(int **)(param_1 + 0x240);
  do {
    piVar3 = piVar2;
    if (piVar3 == *(int **)(param_1 + 0x244)) {
      return 4;
    }
    piVar2 = piVar3 + 1;
  } while ((int *)*piVar3 != param_2);
  iVar4 = (int)*(int **)(param_1 + 0x244) - (int)piVar2;
  if (iVar4 != 0) {
    func_0x0c434b28(piVar3,piVar2,iVar4);
  }
  unaff_r4[0x91] = (int)piVar3 + iVar4;
  (**(code **)(*param_2 + 0xbc))(param_2,0);
  iVar4 = param_2[5];
  uVar1 = update_temperature_unit();
  FUN_0c1c2840(iVar4,uVar1);
  (**(code **)(*unaff_r4 + 200))();
  return 0;
}


