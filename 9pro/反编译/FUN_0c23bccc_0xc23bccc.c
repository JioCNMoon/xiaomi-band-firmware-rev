//  @ 0xc23bccc  (thumb)

void FUN_0c23bccc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  undefined1 auStack_48 [8];
  char cStack_40;
  int iStack_34;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 == 0) {
    func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8948,0x2c6a6fad);
  }
  else {
    func_0x0c1ba740(auStack_48,*(undefined4 *)(iVar5 + 0xa0),0x38);
    iVar2 = 0;
    for (iVar3 = iVar5;
        (iVar1 = iStack_34, iVar2 < *(int *)(iVar5 + 0x10) &&
        ((*(char *)(iVar3 + 0x1c) == '\0' ||
         (iVar1 = *(int *)(iVar3 + 0x20), *(int *)(iVar3 + 0x20) == -1)))); iVar3 = iVar3 + 0x1c) {
      iVar2 = iVar2 + 1;
    }
    iStack_34 = iVar1;
    if ((*(int *)(iVar5 + 0x10) == iVar2) && (iStack_34 < 1)) {
      iStack_34 = 0;
    }
    cStack_40 = '\x01';
    iVar3 = *(int *)(iVar5 + 0xa0);
    if (*(int *)(iVar3 + 0x40) == 4) {
      uVar4 = *(undefined4 *)(iVar3 + 0x14);
      iVar3 = iStack_34;
      func_0x0c06b0e8(6,0x2c6a6fb4,0x2c6a5183,0x2c6a8948,uVar4,iStack_34);
      if ((*(int *)(*(int *)(iVar5 + 0xa0) + 0x14) != iStack_34) ||
         (*(char *)(*(int *)(iVar5 + 0xa0) + 8) != cStack_40)) {
        func_0x0c06b0e8(6,0x2c6a6121,0x2c6a5183,0x2c6a8948,uVar4,iVar3);
        func_0x0c1ba740(*(undefined4 *)(iVar5 + 0xa0),auStack_48,0x38);
      }
      func_0x0c3c90b8();
    }
    else {
      *(undefined4 *)(iVar3 + 0x40) = 2;
      func_0x0c06b0e8(6,0x2c6a6fd5,0x2c6a5183,0x2c6a8948,
                      *(undefined4 *)(*(int *)(iVar5 + 0xa0) + 0x14),iStack_34);
      func_0x0c1ba740(*(undefined4 *)(iVar5 + 0xa0),auStack_48,0x38);
      func_0x0c4349c0(auStack_74,0,0x2c);
      uStack_70 = 0x280004;
      func_0x0c3ca7b4(auStack_74);
    }
  }
  return;
}


