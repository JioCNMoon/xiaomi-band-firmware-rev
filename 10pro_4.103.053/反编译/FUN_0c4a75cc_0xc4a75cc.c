// FUN_0c4a75cc @ 0xc4a75cc  (thumb)

undefined4 FUN_0c4a75cc(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar6;
  
  pcVar5 = *(code **)(*param_2 + 8);
  iVar3 = (*pcVar5)(param_2);
  if (iVar3 != 0x31) {
    return 1;
  }
  piVar6 = (int *)param_1[0x30];
  piVar4 = (int *)param_1[0x2f];
  do {
    piVar2 = piVar4;
    if (piVar2 == piVar6) {
      return 4;
    }
    piVar4 = piVar2 + 1;
  } while ((int *)*piVar2 != param_2);
  if (piVar6 == piVar2) {
    return 4;
  }
  iVar3 = (int)piVar6 - (int)piVar4;
  if (iVar3 != 0) {
    piVar2 = (int *)func_0x0c595c58(piVar2,piVar4,iVar3,piVar2,pcVar5,unaff_r4,unaff_r5);
  }
  param_1[0x30] = (int)piVar2 + iVar3;
  FUN_0c4903e8(param_2,param_2);
  (**(code **)(*param_2 + 0xd4))(param_2,0);
  iVar3 = param_2[2];
  uVar1 = FUN_0c43c91c(param_1);
  func_0x0c5963f0(iVar3,uVar1);
  (**(code **)(*param_1 + 0xe4))(param_1,0x10);
  return 0;
}


