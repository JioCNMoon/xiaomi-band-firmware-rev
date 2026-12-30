// FUN_0c39fa6c @ 0xc39fa6c  (thumb)

undefined4 FUN_0c39fa6c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *apiStack_1c [2];
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x2f) {
    return 1;
  }
  piVar2 = (int *)param_1[0x94];
  while (piVar3 = (int *)param_1[0x94], (int *)param_1[0x95] != piVar2) {
    piVar3 = (int *)*piVar2;
    piVar2 = piVar2 + 1;
    if (param_2 == piVar3) {
      return 2;
    }
  }
  do {
    piVar4 = piVar3;
    if (piVar2 == piVar4) break;
    piVar3 = piVar4 + 1;
  } while (param_3 != *piVar4);
  apiStack_1c[0] = param_2;
  FUN_0c364848(param_1 + 0x94,piVar4,apiStack_1c);
  piVar2 = apiStack_1c[0];
  (**(code **)(*apiStack_1c[0] + 0xbc))(apiStack_1c[0],param_1);
  FUN_0c1c2840(piVar2[5],param_1[5]);
  (**(code **)(*param_1 + 200))(param_1,0x10);
  return 0;
}


