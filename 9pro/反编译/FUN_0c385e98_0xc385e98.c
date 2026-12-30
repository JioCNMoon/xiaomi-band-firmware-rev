// FUN_0c385e98 @ 0xc385e98  (thumb)

undefined4 FUN_0c385e98(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *apiStack_1c [2];
  
  piVar3 = (int *)param_1[0x90];
  piVar2 = piVar3;
  while (piVar4 = piVar3, (int *)param_1[0x91] != piVar2) {
    piVar4 = (int *)*piVar2;
    piVar2 = piVar2 + 1;
    if (piVar4 == param_2) {
      return 2;
    }
  }
  do {
    piVar1 = piVar4;
    if (piVar1 == piVar2) break;
    piVar4 = piVar1 + 1;
  } while (*piVar1 != param_3);
  if (piVar1 != piVar2) {
    piVar3 = piVar1 + 1;
  }
  apiStack_1c[0] = param_2;
  FUN_0c364848(param_1 + 0x90,piVar3,apiStack_1c);
  piVar2 = apiStack_1c[0];
  (**(code **)(*apiStack_1c[0] + 0xbc))(apiStack_1c[0],param_1);
  FUN_0c1c2840(piVar2[5],param_1[5]);
  (**(code **)(*param_1 + 200))(param_1,0x10);
  return 0;
}


