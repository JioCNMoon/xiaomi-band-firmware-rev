//  @ 0xc26a67c  (thumb)

void FUN_0c26a67c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  if (cRam200cd956 == '\0') {
    cRam200a83c5 = cRam200cd956;
    cRam200cd957 = cRam200cd956;
    FUN_0c266f60();
  }
  else if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c6b75a9,0x2c6bf31a,0x2c6b8eaf);
  }
  else {
    if (iRam200cd9cc != 0) {
      func_0x0c1c2784();
      iRam200cd9cc = 0;
    }
    iVar1 = func_0x0c1f1d6c(param_1,param_2);
    iRam200cd9cc = iVar1;
    func_0x0c4349c0(auStack_3c,0,0x24);
    puStack_40 = &UNK_0c2ea621;
    puStack_2c = &UNK_0c2e827d;
    uVar2 = func_0x0c0645e0(0x2c6b75c5);
    uVar3 = func_0x0c0645e0(0x2c6b75dd);
    func_0x0c1f4f60(iVar1,5,0,uVar2,uVar3,&puStack_40,2);
    iVar4 = *(int *)(iRam200cd9cc + 0x44);
    iVar1 = *(int *)(iRam200cd9cc + 0x48);
    if (iVar4 != 0) {
      func_0x0c1bafe2(iVar4,2,0);
      uVar2 = func_0x0c2f3b20(0x200c90a8);
      func_0x0c1c305a(iVar4,uVar2,0);
      func_0x0c1b913a(iVar4,0x17c);
      func_0x0c1e44d8(iVar4,3);
    }
    if (iVar1 != 0) {
      func_0x0c1bafe2(iVar1,2,0,0x30);
      uVar2 = func_0x0c2f3b20(0x200c9c9c);
      func_0x0c1c305a(iVar1,uVar2,0);
      func_0x0c1c303a(iVar1,0xffaaaaaa,0);
      func_0x0c1b913a(iVar1,0x17c);
      func_0x0c1e44d8(iVar1,0);
    }
  }
  return;
}


