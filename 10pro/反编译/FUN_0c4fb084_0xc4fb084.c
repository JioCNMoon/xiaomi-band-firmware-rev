// FUN_0c4fb084 @ 0xc4fb084  (thumb)

void FUN_0c4fb084(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = func_0x0c4c8ce8(uVar4);
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86d8(iVar2,0x2cd1ac18);
  if (iVar3 != 0) {
    iVar1 = iVar2;
  }
  func_0x0c4c79e0(uVar4);
  FUN_0c4f7634(*(undefined4 *)(*(int *)(iVar1 + 0x18) + 4));
  FUN_0c4ffb90(param_1);
  func_0x0c4c9578(iVar1);
  FUN_0c99bcc8();
  return;
}


