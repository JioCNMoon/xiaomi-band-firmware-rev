// get_long_mode @ 0xc3c29e4  (thumb)

void get_long_mode(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = (**(code **)(param_1 + 0x4c))(param_1,param_2,*(undefined4 *)(param_1 + 0x48));
  iVar4 = FUN_0c3bdedc(param_1,uVar3);
  if ((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 8), iVar4 == 0)) {
    if (param_3 != 0) {
      (**(code **)(param_1 + 0x50))(param_1,param_2,*(undefined4 *)(param_1 + 0x48));
      goto LAB_0c3c2a40;
    }
    iVar4 = (**(code **)(param_1 + 0x50))(param_1,param_2,*(undefined4 *)(param_1 + 0x48));
  }
  else {
    func_0x0c1d8498();
    if (param_3 != 0) {
      FUN_0c3bdd6c(iVar4,param_1);
      (**(code **)(param_1 + 0x54))(param_1,iVar4,param_2,*(undefined4 *)(param_1 + 0x48));
      goto LAB_0c3c2a40;
    }
    FUN_0c3bdd6c(iVar4,param_1);
    (**(code **)(param_1 + 0x54))(param_1,iVar4,param_2,*(undefined4 *)(param_1 + 0x48));
  }
  func_0x0c1c0ed0(iVar4,0);
  sVar1 = func_0x0c1ba65a(iVar4,0);
  sVar2 = func_0x0c434ef0(param_1);
  *(short *)(*(int *)(param_1 + 8) + 0x12) =
       *(short *)(*(int *)(param_1 + 8) + 0x12) - (sVar2 + sVar1);
LAB_0c3c2a40:
  FUN_0c3bcbf0(param_1);
  return;
}


