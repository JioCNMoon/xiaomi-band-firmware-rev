// FUN_0c1d7c66 @ 0xc1d7c66  (thumb)

byte FUN_0c1d7c66(short *param_1,short *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  byte bVar4;
  int iVar5;
  short sStack_24;
  short sStack_22;
  
  sVar1 = param_1[2];
  if ((((*param_2 <= sVar1) && (sVar2 = param_1[3], param_2[1] <= sVar2)) &&
      (sVar3 = *param_1, sVar3 <= param_2[2])) && (sStack_22 = param_1[1], sStack_22 <= param_2[3]))
  {
    if (((param_3 != 0) && (sStack_24 = sVar3, iVar5 = FUN_0c1d7a9a(param_2,&sStack_24), iVar5 == 0)
        ) && ((sStack_24 = sVar1, iVar5 = FUN_0c1d7a9a(param_2,&sStack_24,param_3), iVar5 == 0 &&
              (sStack_24 = sVar3, sStack_22 = sVar2,
              iVar5 = FUN_0c1d7a9a(param_2,&sStack_24,param_3), iVar5 == 0)))) {
      sStack_24 = sVar1;
      bVar4 = FUN_0c1d7a9a(param_2,&sStack_24,param_3);
      return bVar4 ^ 1;
    }
    return 0;
  }
  return 1;
}


