//  @ 0xc24fa22  (thumb)

void FUN_0c24fa22(void)

{
  undefined4 uVar1;
  int in_r3;
  undefined4 unaff_r5;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  *(undefined4 *)(in_r3 + 0xc) = unaff_r5;
  if (iRam200cd044 != 0) {
    func_0x0c1c2784();
    iRam200cd044 = func_0x0c3be6a0(uRam200cd10c);
  }
  func_0x0c1bba44(uRam200ccdf4,1);
  func_0x0c1bbaba(iRam200cd044,1);
  uVar1 = func_0x0c1f1d60(iRam200cd044,0x200a5690);
  func_0x0c4349c0(auStack_34,0,0x24);
  puStack_38 = &UNK_0c2d1cbd;
  puStack_24 = &UNK_0c2d46ed;
  func_0x0c1f4f60(uVar1,5,0,uRam200cd21c,0,&puStack_38,2);
  return;
}


