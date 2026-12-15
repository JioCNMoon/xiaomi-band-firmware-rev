// FUN_0c7cd8bc @ 0xc7cd8bc  (thumb)

void FUN_0c7cd8bc(undefined4 param_1,int param_2)

{
  int iVar1;
  int aiStack_20 [3];
  
  aiStack_20[0] = func_0x0c596100(param_1,0,0x5a);
  iVar1 = 0x2cd82454;
  if (aiStack_20[0] != 0) {
    iVar1 = aiStack_20[0];
  }
  func_0x0c596f78(aiStack_20,0x2cca0024,iVar1,0,0,0x1fffffff,0);
  func_0x0c5974f0(param_1);
  iVar1 = func_0x0c596de8(param_1);
  if (param_2 == 0) {
    iVar1 = 0xe;
  }
  else if (param_2 == 2) {
    iVar1 = (aiStack_20[0] + 0xcf) - iVar1;
  }
  else {
    iVar1 = (*(int *)(param_2 * 4 + 0x2cde66c0) + aiStack_20[0] / 2) - iVar1 / 2;
  }
  func_0x0c597290(param_1,1,iVar1,0x13f);
  return;
}


