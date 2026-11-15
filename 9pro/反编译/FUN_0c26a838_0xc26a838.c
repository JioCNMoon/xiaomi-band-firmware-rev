//  @ 0xc26a838  (thumb)

void FUN_0c26a838(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  if ((cRam200cd952 != '\0') && ((*(byte *)(param_1 + 8) & 0x7f) == 4)) {
    func_0x0c06b0e8(4,0x2c6b75f9,0x2c6bf31a,0x2c6b901d);
    if (iRam200cd9cc != 0) {
      func_0x0c1c2784();
      iRam200cd9cc = 0;
    }
    iVar1 = func_0x0c1f1d6c(uRam200cd9a0,uRam200cd990);
    iRam200cd9cc = iVar1;
    func_0x0c4349c0(auStack_3c,0,0x24);
    puStack_40 = &UNK_0c2ea7dd;
    puStack_2c = &UNK_0c2e82ad;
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
      func_0x0c1e44d8(iVar1,3);
    }
  }
  return;
}


