// FUN_0c0a7c38 @ 0xc0a7c38  (thumb)

byte FUN_0c0a7c38(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_28;
  int iStack_24;
  
  iVar3 = param_1[2];
  if ((((*param_2 <= iVar3) && (iVar4 = param_1[3], param_2[1] <= iVar4)) &&
      (iVar5 = *param_1, iVar5 <= param_2[2])) && (iStack_24 = param_1[1], iStack_24 <= param_2[3]))
  {
    if (((param_3 != 0) && (iStack_28 = iVar5, iVar2 = FUN_0c0a79f0(param_2,&iStack_28), iVar2 == 0)
        ) && ((iStack_28 = iVar3, iVar2 = FUN_0c0a79f0(param_2,&iStack_28,param_3), iVar2 == 0 &&
              (iStack_28 = iVar5, iStack_24 = iVar4,
              iVar4 = FUN_0c0a79f0(param_2,&iStack_28,param_3), iVar4 == 0)))) {
      iStack_28 = iVar3;
      bVar1 = FUN_0c0a79f0(param_2,&iStack_28,param_3);
      return bVar1 ^ 1;
    }
    return 0;
  }
  return 1;
}


