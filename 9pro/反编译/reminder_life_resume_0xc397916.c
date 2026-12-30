// reminder_life_resume @ 0xc397916  (thumb)

undefined4 reminder_life_resume(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = (int *)param_1[0x90];
  do {
    piVar3 = piVar2;
    if (piVar3 == (int *)param_1[0x91]) {
      return 4;
    }
    piVar2 = piVar3 + 1;
  } while ((int *)*piVar3 != param_2);
  iVar4 = param_1[0x91] - (int)piVar2;
  if (iVar4 != 0) {
    func_0x0c434b28(piVar3,piVar2,iVar4);
  }
  param_1[0x91] = (int)piVar3 + iVar4;
  (**(code **)(*param_2 + 0xbc))(param_2,0);
  iVar4 = param_2[5];
  uVar1 = update_temperature_unit(param_1);
  FUN_0c1c2840(iVar4,uVar1);
  (**(code **)(*param_1 + 200))(param_1,0x10);
  return 0;
}


