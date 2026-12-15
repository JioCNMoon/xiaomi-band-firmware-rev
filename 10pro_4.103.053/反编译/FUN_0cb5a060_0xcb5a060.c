// FUN_0cb5a060 @ 0xcb5a060  (thumb)

void FUN_0cb5a060(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar3 = *param_2 - *param_1;
  *param_3 = iVar3;
  iVar4 = param_2[1] - param_1[1];
  param_3[1] = iVar4;
  iVar1 = param_2[2] - param_1[2];
  param_3[2] = iVar1;
  uVar2 = FUN_0ca9d338(iVar1 * iVar1 + iVar3 * iVar3 + iVar4 * iVar4);
  uVar5 = FUN_0caa097c(uVar2);
  FUN_0ca9d96c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  return;
}


