// FUN_0c47e488 @ 0xc47e488  (thumb)

undefined4 FUN_0c47e488(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[0x2f];
  if (piVar2 == param_2) {
    (**(code **)(*piVar2 + 0x20))(piVar2,1);
    param_1[0x2f] = 0;
    return 0;
  }
  piVar2 = (int *)param_1[0x30];
  if (piVar2 == param_2) {
    (**(code **)(*piVar2 + 0x20))(piVar2,1);
    param_1[0x30] = 0;
    return 0;
  }
  if (*(code **)(*param_1 + 0x18) == (code *)0xc4364f1) {
    if ((int *)param_2[6] != param_1) {
      return 4;
    }
    iVar1 = FUN_0c43618c();
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x18))();
  }
  if (iVar1 != 0) {
    return 4;
  }
  (**(code **)(*param_2 + 0x20))(param_2,param_3);
  return 0;
}


