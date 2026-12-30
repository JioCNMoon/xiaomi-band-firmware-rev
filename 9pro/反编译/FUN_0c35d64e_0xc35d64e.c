// FUN_0c35d64e @ 0xc35d64e  (thumb)

int FUN_0c35d64e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 4);
    while (iVar2 != param_1 + 4) {
      iVar1 = func_0x0c434c78(param_2,*(undefined4 *)(iVar2 + 0xc));
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar3;
      iVar3 = *(int *)(iVar3 + 4);
    }
  }
  return 0;
}


