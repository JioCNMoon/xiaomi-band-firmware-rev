// FUN_0c620f3c @ 0xc620f3c  (thumb)

void FUN_0c620f3c(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_1c0 [4];
  undefined2 uStack_1bc;
  undefined2 uStack_1ba;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((((iVar2 != 0) && (*(char *)(iVar2 + 0x11) != '\0')) &&
      (uVar1 = func_0x0c596428(param_2), -1 < (int)uVar1)) && (*(char *)(iVar2 + 0x10) == '\0')) {
    uVar3 = uVar1 & 0xff;
    if (uVar3 != 4) {
      func_0x0c596e18(auStack_1c0,0,0x2c);
      uStack_1ba = 0x1e;
      if (uVar3 == 1) {
        uStack_1bc = 9;
      }
      else if ((uVar1 & 0xfe) == 0) {
        uStack_1bc = 8;
      }
      else {
        if (1 < uVar3 - 2) {
          return;
        }
        uStack_1bc = 10;
      }
      (*pcRam200eae94)(auStack_1c0);
      return;
    }
    iVar2 = FUN_0c8a9a38(0x1e0001);
    if (iVar2 != 0) {
      FUN_0c8a991c(0x1e0001);
    }
    func_0x0c596e18(auStack_1c0,0,0x1b0);
    FUN_0c8a99ac(auStack_1c0,0x1e0001);
    FUN_0c8a993c(auStack_1c0,1);
    FUN_0c8a91dc(auStack_1c0,&UNK_0c621009);
    FUN_0c8a9264(auStack_1c0,5);
    FUN_0c8a9274(auStack_1c0,5);
    FUN_0c8a9284(auStack_1c0,1);
    FUN_0c8a92cc(auStack_1c0,1);
    FUN_0c8a9314(auStack_1c0);
  }
  return;
}


