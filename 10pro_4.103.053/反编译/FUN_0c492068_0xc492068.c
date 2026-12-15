// FUN_0c492068 @ 0xc492068  (thumb)

undefined4 FUN_0c492068(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)param_1[0x2c];
  piVar3 = (int *)param_1[0x2b];
  do {
    piVar2 = piVar3;
    if (piVar4 == piVar2) {
      return 4;
    }
    piVar3 = piVar2 + 1;
  } while ((int *)*piVar2 != param_2);
  if (piVar4 == piVar2) {
    return 4;
  }
  iVar5 = (int)piVar4 - (int)piVar3;
  if (iVar5 != 0) {
    piVar2 = (int *)func_0x0c595c58(piVar2,piVar3,iVar5,piVar2,param_4);
  }
  param_1[0x2c] = (int)piVar2 + iVar5;
  (**(code **)(*param_2 + 0xd4))(param_2,0);
  iVar5 = param_2[2];
  uVar1 = FUN_0c43c91c(param_1);
  func_0x0c5963f0(iVar5,uVar1);
  (**(code **)(*param_1 + 0xe4))(param_1,0x10);
  return 0;
}


