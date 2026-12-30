// FUN_0c8fac28 @ 0xc8fac28  (thumb)

undefined4 FUN_0c8fac28(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  iVar2 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar2 != 0x19) {
    return 1;
  }
  piVar4 = (int *)param_1[0x97];
  piVar5 = (int *)param_1[0x98];
  if (piVar4 != piVar5) {
    piVar6 = (int *)*piVar4;
    while (piVar1 = piVar4 + 1, param_2 != piVar6) {
      if (piVar5 == piVar1) {
        return 0;
      }
      piVar4 = piVar1;
      piVar6 = (int *)*piVar1;
    }
    iVar2 = (int)piVar5 - (int)piVar1;
    if (iVar2 != 0) {
      func_0x0ca00680(piVar4,piVar1,iVar2);
    }
    param_1[0x98] = (int)piVar4 + iVar2;
    (**(code **)(*piVar6 + 0xd0))(piVar6,0);
    iVar2 = piVar6[5];
    uVar3 = FUN_0c8cdfd0(param_1);
    func_0x0ca00748(iVar2,uVar3);
    if (param_3 != 0) {
      (**(code **)(*piVar6 + 0x20))(piVar6,1);
    }
    (**(code **)(*param_1 + 0xdc))(param_1,0x10);
  }
  return 0;
}


