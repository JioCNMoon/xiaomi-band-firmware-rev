//  @ 0xc24828c  (thumb)

void FUN_0c24828c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_40 [8];
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    cVar1 = '\0';
    if (cRam200cc6a4 == '\0') {
      func_0x0c2ea340(acStack_40,5);
      if (acStack_40[0] == '\0') {
        if (iRam200cc518 != 0) {
          func_0x0c1c2784();
          iRam200cc518 = func_0x0c3be6a0(uRam200cc8ec);
        }
        func_0x0c1bba44(*puRam200cc880,1);
        func_0x0c1bba44(uRam200cc51c,1);
        uVar2 = func_0x0c1f1d6c(iRam200cc518,0x200a5d20);
        func_0x0c4349c0(auStack_34,0,0x24);
        puStack_38 = &UNK_0c2c9331;
        puStack_24 = &UNK_0c2c936d;
        uVar3 = func_0x0c0645e0(0x2c6ac316);
        func_0x0c1f4f60(uVar2,5,0,uVar3,0,&puStack_38,2);
        return;
      }
      cVar1 = '\x01';
    }
    cRam200cc6a4 = cVar1;
    func_0x0c417d44(0x2c6a2f79);
  }
  return;
}


