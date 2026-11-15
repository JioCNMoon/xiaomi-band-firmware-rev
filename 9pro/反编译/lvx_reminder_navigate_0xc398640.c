// lvx_reminder_navigate @ 0xc398640  (thumb)

undefined4 lvx_reminder_navigate(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *apiStack_1c [2];
  
  piVar2 = (int *)param_1[0x90];
  while (piVar3 = (int *)param_1[0x90], (int *)param_1[0x91] != piVar2) {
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
  func_0x0c364848(param_1 + 0x90,piVar1,apiStack_1c);
  piVar2 = apiStack_1c[0];
  (**(code **)(*apiStack_1c[0] + 0xbc))(apiStack_1c[0],param_1);
  func_0x0c1c2840(piVar2[5],param_1[5]);
  (**(code **)(*param_1 + 200))(param_1,0x10);
  return 0;
}


