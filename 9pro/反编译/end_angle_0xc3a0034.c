// end_angle @ 0xc3a0034  (thumb)

undefined4 end_angle(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *apiStack_1c [2];
  
  piVar1 = *(int **)(param_1 + 0x24c);
  piVar3 = piVar1;
  while (piVar5 = piVar1, *(int **)(param_1 + 0x250) != piVar3) {
    piVar5 = (int *)*piVar3;
    piVar3 = piVar3 + 1;
    if (piVar5 == param_2) {
      return 2;
    }
  }
  do {
    piVar2 = piVar1;
    if (piVar5 == piVar3) break;
    piVar2 = piVar5 + 1;
    iVar4 = *piVar5;
    piVar5 = piVar2;
  } while (iVar4 != param_3);
  apiStack_1c[0] = param_2;
  func_0x0c364848(param_1 + 0x24c,piVar2,apiStack_1c);
  piVar3 = apiStack_1c[0];
  (**(code **)(*apiStack_1c[0] + 0xbc))(apiStack_1c[0],param_1);
  func_0x0c1c2840(piVar3[5],*(undefined4 *)(param_1 + 0x240));
  FUN_0c39ff80(param_1);
  FUN_0c39f970(param_1);
  return 0;
}


