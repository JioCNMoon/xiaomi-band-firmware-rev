// FUN_0c6c7de0 @ 0xc6c7de0  (thumb)

void FUN_0c6c7de0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_1;
  do {
    iVar2 = FUN_0c6c6158();
    uVar1 = *(undefined2 *)(iVar2 + 0x38);
    iVar2 = FUN_0c6c6158();
    uVar3 = func_0x0c596fd0(uVar1,*(undefined2 *)(iVar2 + 0x3a),0xe,0);
    iVar2 = iVar4 + 8;
    *(undefined1 *)(iVar4 + 0x170) = 0;
    *(undefined4 *)(iVar4 + 0x16c) = uVar3;
    iVar4 = iVar2;
  } while (iVar2 != param_1 + 0x230);
  return;
}


