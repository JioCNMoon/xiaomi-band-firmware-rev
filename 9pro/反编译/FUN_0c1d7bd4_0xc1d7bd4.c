// FUN_0c1d7bd4 @ 0xc1d7bd4  (thumb)

undefined4 FUN_0c1d7bd4(short *param_1,short *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  short sStack_24;
  short sStack_22;
  
  sVar1 = *param_1;
  if ((((*param_2 <= sVar1) && (sStack_22 = param_1[1], param_2[1] <= sStack_22)) &&
      (sVar2 = param_1[2], sVar2 <= param_2[2])) && (sVar3 = param_1[3], sVar3 <= param_2[3])) {
    if (param_3 == 0) {
      return 1;
    }
    sStack_24 = sVar1;
    iVar4 = FUN_0c1d7a9a(param_2,&sStack_24);
    if (((iVar4 != 0) &&
        (sStack_24 = sVar2, iVar4 = FUN_0c1d7a9a(param_2,&sStack_24,param_3), iVar4 != 0)) &&
       (sStack_24 = sVar1, sStack_22 = sVar3, iVar4 = FUN_0c1d7a9a(param_2,&sStack_24,param_3),
       iVar4 != 0)) {
      sStack_24 = sVar2;
      uVar5 = FUN_0c1d7a9a(param_2,&sStack_24,param_3);
      return uVar5;
    }
  }
  return 0;
}


