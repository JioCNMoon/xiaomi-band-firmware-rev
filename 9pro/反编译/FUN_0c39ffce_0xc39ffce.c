// FUN_0c39ffce @ 0xc39ffce  (thumb)

undefined4 FUN_0c39ffce(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *apiStack_1c [2];
  
  piVar2 = *(int **)(param_1 + 0x24c);
  while (piVar3 = *(int **)(param_1 + 0x24c), *(int **)(param_1 + 0x250) != piVar2) {
    piVar3 = (int *)*piVar2;
    piVar2 = piVar2 + 1;
    if (piVar3 == param_2) {
      return 2;
    }
  }
  do {
    piVar1 = piVar3;
    if (piVar1 == piVar2) break;
    piVar3 = piVar1 + 1;
  } while (*piVar1 != param_3);
  apiStack_1c[0] = param_2;
  FUN_0c364848(param_1 + 0x24c,piVar1,apiStack_1c);
  piVar2 = apiStack_1c[0];
  (**(code **)(*apiStack_1c[0] + 0xbc))(apiStack_1c[0],param_1);
  FUN_0c1c2840(piVar2[5],*(undefined4 *)(param_1 + 0x240));
  FUN_0c39ff80(param_1);
  FUN_0c39f970(param_1);
  return 0;
}


