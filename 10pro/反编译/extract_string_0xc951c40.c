// extract_string @ 0xc951c40  (FUN_0c3a2658)

undefined4 extract_string(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_1 + 0x26c);
  piVar3 = *(int **)(param_1 + 0x268);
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
  *(int *)(param_1 + 0x26c) = (int)piVar2 + iVar5;
  (**(code **)(*param_2 + 0xd0))(param_2,0);
  iVar5 = param_2[5];
  uVar1 = func_0x0c8cdfd0(param_1);
  func_0x0ca00748(iVar5,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x2d0);
  iVar5 = func_0x0ca00838(uVar1);
  if (iVar5 == 0) {
    func_0x0c951260(param_1);
  }
  else {
    func_0x0ca00260(uVar1,iVar5 + -1);
    func_0x0ca008e8();
    func_0x0c951260(param_1);
  }
  return 0;
}


