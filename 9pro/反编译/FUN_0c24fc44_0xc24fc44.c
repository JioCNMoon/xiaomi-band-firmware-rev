//  @ 0xc24fc44  (thumb)

void FUN_0c24fc44(void)

{
  undefined4 uVar1;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  if (iRam200cd338 != 0) {
    func_0x0c1c2784();
    iRam200cd338 = func_0x0c3be6a0(uRam200cd11c);
  }
  func_0x0c1bba44(uRam200cd330,1);
  func_0x0c1bbaba(iRam200cd338,1);
  uVar1 = func_0x0c1f1d60(iRam200cd338,0x200a55b0);
  func_0x0c4349c0(auStack_34,0,0x24);
  puStack_38 = &UNK_0c2d0a19;
  puStack_24 = &UNK_0c2d2c8d;
  func_0x0c1f4f60(uVar1,5,0,uRam200cd180,0,&puStack_38,2);
  return;
}


