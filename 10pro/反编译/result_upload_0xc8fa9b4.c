// result_upload @ 0xc8fa9b4  (FUN_0c3a2658)

undefined4 result_upload(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)param_1[0x98];
  piVar3 = (int *)param_1[0x97];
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
    piVar2 = (int *)func_0x0ca00680(piVar2,piVar3,iVar5,piVar2,param_4);
  }
  param_1[0x98] = (int)piVar2 + iVar5;
  (**(code **)(*param_2 + 0xd0))(param_2,0);
  iVar5 = param_2[5];
  uVar1 = func_0x0c8cdfd0(param_1);
  func_0x0ca00748(iVar5,uVar1);
  (**(code **)(*param_1 + 0xdc))(param_1,0x10);
  return 0;
}


