//  @ 0xc299d78  (thumb)

void FUN_0c299d78(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  unaff_r7[0x1a] = in_r3;
  func_0x0c4349c0();
  unaff_r7[0x10] = &UNK_0c3142cd;
  unaff_r7[0x11] = &UNK_0c312841;
  unaff_r7[0x12] = &UNK_0c3122ed;
  func_0x0c4349c0(unaff_r7 + 0xb);
  unaff_r7[8] = &UNK_0c3142f5;
  unaff_r7[9] = &UNK_0c31285d;
  unaff_r7[10] = &UNK_0c3125fd;
  func_0x0c4349c0(unaff_r7 + 3);
  *unaff_r7 = &UNK_0c31431d;
  uVar1 = *unaff_r4;
  unaff_r7[1] = &UNK_0c312879;
  unaff_r7[2] = &UNK_0c314369;
  func_0x0c3be8d0(uVar1,unaff_r7 + 0x18);
  func_0x0c3be8d0(*unaff_r4,unaff_r7 + 0x10);
  func_0x0c3be8d0(*unaff_r4,unaff_r7 + 8);
  func_0x0c3be8d0(*unaff_r4);
  func_0x0c3be6bc(*unaff_r4,1);
  func_0x0c3beb90(*unaff_r4,4);
  func_0x0c3bf400(*unaff_r4);
  if (iRam200cecb8 != 0) {
    func_0x0c3bff20(*unaff_r4,(int)(short)iRam200cecb8);
  }
  return;
}


