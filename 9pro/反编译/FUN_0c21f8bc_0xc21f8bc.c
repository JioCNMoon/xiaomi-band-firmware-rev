//  @ 0xc21f8bc  (thumb)

void FUN_0c21f8bc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(iVar3 + 4);
  }
  iVar1 = func_0x0c1c075e(uVar5);
  for (iVar4 = 0; iVar4 != iVar1; iVar4 = iVar4 + 1) {
    iVar2 = func_0x0c1c073c(uVar5,iVar4);
    FUN_0c21f880(iVar2,iVar3 == iVar2);
  }
  func_0x0c1e0d98(&UNK_0c2a0e6d,*(undefined4 *)(iVar3 + 0x10));
  return;
}


