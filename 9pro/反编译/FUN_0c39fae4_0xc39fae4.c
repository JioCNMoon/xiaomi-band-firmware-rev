// FUN_0c39fae4 @ 0xc39fae4  (thumb)

undefined4 FUN_0c39fae4(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piStack_1c;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x2f) {
    return 1;
  }
  piVar3 = (int *)param_1[0x94];
  piVar4 = piVar3;
  while (piVar5 = piVar3, (int *)param_1[0x95] != piVar4) {
    piVar5 = (int *)*piVar4;
    piVar4 = piVar4 + 1;
    if (param_2 == piVar5) {
      return 2;
    }
  }
  do {
    piVar2 = piVar5;
    if (piVar4 == piVar2) break;
    piVar5 = piVar2 + 1;
  } while (param_3 != *piVar2);
  if (piVar4 != piVar2) {
    piVar3 = piVar2 + 1;
  }
  piStack_1c = param_2;
  FUN_0c364848(param_1 + 0x94,piVar3,&piStack_1c);
  piVar4 = piStack_1c;
  (**(code **)(*piStack_1c + 0xbc))(piStack_1c,param_1);
  FUN_0c1c2840(piVar4[5],param_1[5]);
  (**(code **)(*param_1 + 200))(param_1,0x10);
  return 0;
}


