// FUN_0c992994 @ 0xc992994  (thumb)

void FUN_0c992994(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0ca00e08(param_1,0,0x12);
  iVar2 = func_0x0ca00e08(param_1,0,0x13);
  if (*(char *)(param_1 + 0x58) == '\0') {
    iVar3 = func_0x0ca00e08(param_1,0,0x14);
  }
  else {
    iVar3 = func_0x0ca00e08(param_1,0,0x15);
  }
  iVar4 = func_0x0ca00e08(param_1,0,0x10);
  iVar5 = func_0x0ca00e08(param_1,0,0x11);
  func_0x0ca01028(param_1);
  iVar3 = iVar3 * (param_2 + -1);
  if (*(char *)(param_1 + 0x58) == '\0') {
    func_0x0ca003b0(param_1,param_2 * *(int *)(param_1 + 0x34) + iVar2 + iVar1 + iVar3 + 1,
                    iVar5 + iVar4 + *(int *)(param_1 + 0x34) + 1);
    return;
  }
  func_0x0ca003b0(param_1,*(int *)(param_1 + 0x34) + iVar2 + iVar1 + 1,
                  param_2 * *(int *)(param_1 + 0x34) + iVar5 + iVar4 + iVar3 + 1);
  return;
}


