//  @ 0xc2c26f8  (thumb)

void FUN_0c2c26f8(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  func_0x0c1b913a();
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x30),2);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar1 = func_0x0c2f3b20(0x200c90c0);
  func_0x0c1c305a(uVar2,uVar1);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x30);
  uVar1 = func_0x0c0645e0(0x2c6d8a7f);
  func_0x0c1e3e08(uVar2,uVar1);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x30),2);
  uVar1 = func_0x0c1debbc();
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  uVar2 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar1,uVar2);
  func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x2c),0xff999999);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x2c),2);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x2c);
  uVar1 = func_0x0c0645e0(0x2c6d8c3a);
  func_0x0c1e3e08(uVar2,uVar1);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),2);
  FUN_0c2c0750();
  if (iRam200cf800 == 0) {
    iRam200cf800 = func_0x0c1da288(&UNK_0c343cd1,1000);
    func_0x0c06b0e8(6,0x2c6d8c8f,0x2c6e44b8,0x2c6d9f4f);
  }
  return;
}


