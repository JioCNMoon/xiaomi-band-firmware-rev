// FUN_0c08dbb8 @ 0xc08dbb8  (thumb)

void FUN_0c08dbb8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x1a4) != 0) || (iVar1 = FUN_0c08dad8(), iVar1 == 0)) {
    iVar1 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0 && iVar2 == 0) {
      iVar1 = 1;
      iVar2 = 0;
    }
    FUN_0c4525fe(param_1,0,iVar1,iVar2,param_2,0);
  }
  return;
}


