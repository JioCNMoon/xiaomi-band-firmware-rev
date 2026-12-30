// FUN_0c31bbe8 @ 0xc31bbe8  (thumb)

void FUN_0c31bbe8(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c071170(9);
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar2 = uVar2 | 2;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar2 = uVar2 | 0x10;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar2 = uVar2 | 0x20;
  }
  func_0x0c4349f0(iVar1,param_1,8);
  *(char *)(iVar1 + 8) = (char)uVar2;
  if (uVar2 == 0) {
    FUN_0c46a6f2(*piRam200d4eac + 8,param_1);
    FUN_0c070790(param_1 + -8);
  }
  pluginsInstalled(uRam200d4e84,&UNK_0c39689f,&UNK_0c39689f,iVar1,1);
  return;
}


