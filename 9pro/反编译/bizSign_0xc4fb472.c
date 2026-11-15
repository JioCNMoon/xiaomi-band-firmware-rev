// bizSign @ 0xc4fb472  (thumb)

void bizSign(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c4fc928(0x74);
  iVar2 = func_0x0c4fc928(0x100);
  iVar3 = func_0x0c4fc928(0x120);
  iVar4 = func_0x0c4fcb80();
  func_0x0c4fcc3c(iVar1,1);
  *(int **)(iVar1 + 0x70) = param_1;
  *param_1 = iVar1;
  param_1[4] = iVar2;
  param_1[5] = iVar3;
  param_1[8] = iVar4;
  iVar1 = func_0x0c4fc928(0x24);
  func_0x0c4fbd38(*param_1,iVar1);
  param_1[1] = iVar1;
  iVar1 = func_0x0c4fc928(0x30);
  func_0x0c4fbd68(*param_1,iVar1);
  param_1[2] = iVar1;
  iVar1 = func_0x0c4fc928(0x30);
  param_1[3] = iVar1;
  func_0x0c4fbd06(param_1);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}


