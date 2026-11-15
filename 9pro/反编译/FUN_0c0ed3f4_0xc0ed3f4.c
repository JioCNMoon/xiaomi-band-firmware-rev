//  @ 0xc0ed3f4  (thumb)

undefined4 FUN_0c0ed3f4(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  undefined4 unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 0x7c) = param_4;
  *(undefined1 *)(unaff_r7 + 0x78) = param_3;
  *(undefined1 *)(unaff_r7 + 0x5c) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x8c) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x110) = unaff_r9;
  func_0x0c09cea0(unaff_r7 + 0x148);
  func_0x0c09986c(unaff_r7 + 0x58);
  func_0x0c4349c0();
  func_0x0c4349f0();
  func_0x0c06b0e8();
  iVar1 = func_0x0c064ea8();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c64353b,0x2c7439c5,0x2c64637c);
  }
  else {
    func_0x0c06b6bc(iVar1,0,2);
    func_0x0c06b5f2(iVar1);
    func_0x0c06a1e0(iVar1);
    func_0x0c06b0e8();
  }
  FUN_0c0e9ba0(unaff_r4,0);
  FUN_0c0e9974();
  FUN_0c0e99b4();
  return 0;
}


