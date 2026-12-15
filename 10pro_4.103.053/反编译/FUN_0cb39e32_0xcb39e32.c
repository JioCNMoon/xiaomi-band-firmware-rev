// FUN_0cb39e32 @ 0xcb39e32  (thumb)

void FUN_0cb39e32(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0cb3b2e8(0x74);
  iVar2 = FUN_0cb3b2e8(0x100);
  iVar3 = FUN_0cb3b2e8(0x120);
  iVar4 = FUN_0cb3b540();
  FUN_0cb3b5fc(iVar1,1);
  *(int **)(iVar1 + 0x70) = param_1;
  *param_1 = iVar1;
  param_1[4] = iVar2;
  param_1[5] = iVar3;
  param_1[8] = iVar4;
  iVar1 = FUN_0cb3b2e8(0x24);
  FUN_0cb3a6f8(*param_1,iVar1);
  param_1[1] = iVar1;
  iVar1 = FUN_0cb3b2e8(0x30);
  FUN_0cb3a728(*param_1,iVar1);
  param_1[2] = iVar1;
  iVar1 = FUN_0cb3b2e8(0x30);
  param_1[3] = iVar1;
  FUN_0cb3a6c6(param_1);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}


