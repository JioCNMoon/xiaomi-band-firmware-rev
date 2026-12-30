// FUN_0c077ca8 @ 0xc077ca8  (thumb)

void FUN_0c077ca8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_2 = *(int *)(param_1 + 0x1c);
  param_2[1] = *(int *)(param_1 + 0x20);
  param_2[2] = *(int *)(param_1 + 0x24);
  param_2[3] = *(int *)(param_1 + 0x28);
  iVar1 = func_0x0c0c7f18(param_1,0,0x12);
  iVar2 = func_0x0c0c7f18(param_1,0,0x30);
  iVar3 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar3 << 0x1d < 0) {
    iVar1 = iVar1 + iVar2;
  }
  *param_2 = *param_2 + iVar1;
  iVar1 = func_0x0c0c7f18(param_1,0,0x13);
  iVar2 = func_0x0c0c7f18(param_1,0,0x30);
  iVar3 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar3 << 0x1c < 0) {
    iVar1 = iVar1 + iVar2;
  }
  param_2[2] = param_2[2] - iVar1;
  iVar1 = func_0x0c0c7f18(param_1,0,0x10);
  iVar2 = func_0x0c0c7f18(param_1,0,0x30);
  iVar3 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar3 << 0x1e < 0) {
    iVar1 = iVar1 + iVar2;
  }
  param_2[1] = param_2[1] + iVar1;
  iVar1 = func_0x0c0c7f18(param_1,0,0x11);
  iVar2 = func_0x0c0c7f18(param_1,0,0x30);
  iVar3 = func_0x0c0c7f18(param_1,0,0x34);
  if (iVar3 << 0x1f < 0) {
    iVar1 = iVar1 + iVar2;
  }
  param_2[3] = param_2[3] - iVar1;
  return;
}


