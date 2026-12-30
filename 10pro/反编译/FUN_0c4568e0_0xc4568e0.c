// FUN_0c4568e0 @ 0xc4568e0  (thumb)

void FUN_0c4568e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  func_0x0c4c8960(iVar3,2);
  iVar1 = param_1[7];
  iVar2 = *(int *)(iVar1 + 0x8b4);
  *(undefined1 *)(*(int *)(iVar3 + 0x18) + 0x13) = 0;
  iVar3 = iVar2;
  if (0 < iVar2) {
    iVar3 = iVar2 + -1;
  }
  if (0 < iVar2) {
    *(int *)(iVar1 + 0x8b4) = iVar3;
  }
  return;
}


