// FUN_0c6f89de @ 0xc6f89de  (thumb)

void FUN_0c6f89de(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c6f9e94(0x74);
  iVar2 = FUN_0c6f9e94(0x100);
  iVar3 = FUN_0c6f9e94(0x120);
  iVar4 = FUN_0c6fa0ec();
  FUN_0c6fa1a8(iVar1,1);
  *(int **)(iVar1 + 0x70) = param_1;
  *param_1 = iVar1;
  param_1[4] = iVar2;
  param_1[5] = iVar3;
  param_1[8] = iVar4;
  iVar1 = FUN_0c6f9e94(0x24);
  FUN_0c6f92a4(*param_1,iVar1);
  param_1[1] = iVar1;
  iVar1 = FUN_0c6f9e94(0x30);
  FUN_0c6f92d4(*param_1,iVar1);
  param_1[2] = iVar1;
  iVar1 = FUN_0c6f9e94(0x30);
  param_1[3] = iVar1;
  FUN_0c6f9272(param_1);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}


