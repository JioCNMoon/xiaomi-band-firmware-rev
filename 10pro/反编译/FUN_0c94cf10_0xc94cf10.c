// FUN_0c94cf10 @ 0xc94cf10  (thumb)

undefined4 FUN_0c94cf10(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_r4;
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
  } while ((int *)*piVar2 != unaff_r4);
  if (piVar4 == piVar2) {
    return 4;
  }
  iVar5 = (int)piVar4 - (int)piVar3;
  if (iVar5 != 0) {
    piVar2 = (int *)func_0x0ca00680(piVar2,piVar3,iVar5);
  }
  param_1[0x98] = (int)piVar2 + iVar5;
  (**(code **)(*unaff_r4 + 0xd0))();
  iVar5 = unaff_r4[5];
  uVar1 = FUN_0c8cdfd0(param_1);
  func_0x0ca00748(iVar5,uVar1);
  (**(code **)(*param_1 + 0xdc))(param_1,0x10);
  return 0;
}


