// FUN_0c0a7bb4 @ 0xc0a7bb4  (thumb)

undefined4 FUN_0c0a7bb4(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_28;
  int iStack_24;
  
  iVar3 = *param_1;
  if ((((*param_2 <= iVar3) && (iStack_24 = param_1[1], param_2[1] <= iStack_24)) &&
      (iVar4 = param_1[2], iVar4 <= param_2[2])) && (iVar5 = param_1[3], iVar5 <= param_2[3])) {
    if (param_3 == 0) {
      return 1;
    }
    iStack_28 = iVar3;
    iVar1 = FUN_0c0a79f0(param_2,&iStack_28);
    if (((iVar1 != 0) &&
        (iStack_28 = iVar4, iVar1 = FUN_0c0a79f0(param_2,&iStack_28,param_3), iVar1 != 0)) &&
       (iStack_28 = iVar3, iStack_24 = iVar5, iVar3 = FUN_0c0a79f0(param_2,&iStack_28,param_3),
       iVar3 != 0)) {
      iStack_28 = iVar4;
      uVar2 = FUN_0c0a79f0(param_2,&iStack_28,param_3);
      return uVar2;
    }
  }
  return 0;
}


