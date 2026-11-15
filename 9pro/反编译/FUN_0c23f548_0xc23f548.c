//  @ 0xc23f548  (thumb)

void FUN_0c23f548(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  if (iRam200cbf10 != 0) {
    func_0x0c1c2784();
    iRam200cbf10 = func_0x0c3be6a0(uRam200cc190);
  }
  func_0x0c1bba44(uRam200cbf0c,1);
  func_0x0c1bba44(uRam200cbf14,1);
  func_0x0c1bba44(uRam200cbf18,1);
  func_0x0c1bba44(uRam200cbf1c,1);
  func_0x0c1bba44(uRam200cbf20,1);
  func_0x0c1bbaba(iRam200cbf10,1);
  func_0x0c4349c0(auStack_34,0,0x24);
  puStack_38 = &UNK_0c2c25ad;
  puStack_24 = &UNK_0c2c038d;
  uVar1 = func_0x0c1f1d60(iRam200cbf10,0x200a4bb4);
  uVar2 = func_0x0c0645e0(0x2c6a8d7d);
  func_0x0c1f4f60(uVar1,5,0,uVar2,0,&puStack_38,2);
  return;
}


