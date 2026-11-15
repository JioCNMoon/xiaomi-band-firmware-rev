//  @ 0xc25832c  (thumb)

void FUN_0c25832c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  func_0x0c3b466c(0x24,2,1);
  FUN_0c258170(0);
  if (iRam200cd13c != 0) {
    func_0x0c1c2784();
    iRam200cd13c = 0;
  }
  func_0x0c1c2cf2(uRam200cd128);
  uRam200cd124 = 0;
  func_0x0c1c2f4a(uRam200cd128,0xff,0);
  func_0x0c1c2efa(uRam200cd128,0,0);
  uVar1 = func_0x0c1f1d6c(uRam200cd128,uRam200cd74c);
  func_0x0c4349c0(auStack_34,0,0x24);
  puStack_38 = &UNK_0c2d9131;
  puStack_24 = &UNK_0c2d8be5;
  uVar2 = func_0x0c0645e0(0x2c6b08de);
  func_0x0c1f4f60(uVar1,5,0,uVar2,0,&puStack_38,2);
  FUN_0c25813c(uRam200cd134);
  return;
}


