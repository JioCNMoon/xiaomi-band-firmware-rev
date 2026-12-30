// FUN_0c313a58 @ 0xc313a58  (thumb)

void FUN_0c313a58(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c4349f0(param_1 + 0xb1,param_2 + 1,0x40);
  iVar3 = *(int *)(param_1 + 0x60);
  while (iVar2 = iVar3, iVar2 != 0) {
    iVar1 = FUN_0c30e722(param_1,*(undefined2 *)(iVar2 + 0x14));
    iVar3 = *(int *)(iVar2 + -8);
    if (iVar1 == 0) {
      FUN_0c3134ac(param_1,iVar2,0,0,1,0x70);
    }
  }
  return;
}


