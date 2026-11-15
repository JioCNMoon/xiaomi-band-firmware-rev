//  @ 0xc23eb0c  (thumb)

void FUN_0c23eb0c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  if (iRam200cc0a8 != 0) {
    func_0x0c1c2784();
    iRam200cc0a8 = func_0x0c3be6a0(uRam200cc18c);
  }
  func_0x0c1bba44(uRam200cc0a4,1);
  func_0x0c1bbaba(iRam200cc0a8,1);
  func_0x0c1bba44(uRam200cc0ac,1);
  uVar1 = func_0x0c1f1d6c(iRam200cc0a8,0x200a4c24);
  func_0x0c4349c0(auStack_34,0,0x24);
  puStack_38 = &UNK_0c2bf06d;
  puStack_24 = &UNK_0c2c2061;
  uVar2 = func_0x0c0645e0(0x2c6a8c38);
  func_0x0c1f4f60(uVar1,5,0,uVar2,0,&puStack_38,2);
  return;
}


