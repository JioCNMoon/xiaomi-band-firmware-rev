//  @ 0xc2c6af0  (thumb)

void FUN_0c2c6af0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  char *unaff_r4;
  undefined4 *unaff_r7;
  uint uStack00000000;
  
  uStack00000000 = in_r3;
  func_0x0c06b0e8(6,0x2c6da6c6,0x2c6e44b8,0x2c6dce38);
  if (*unaff_r4 == '\x03') {
    uVar1 = 0x2c6da6e3;
  }
  else {
    if (*unaff_r4 != '\x04') goto LAB_0c2c6b12;
    uVar1 = 0x2c6da6f2;
  }
  func_0x0c0645e0(uVar1);
  func_0x0c1e3e08();
LAB_0c2c6b12:
  uVar1 = func_0x0c1f0224();
  uVar2 = func_0x0c2f3b20(0x200c9088);
  uStack00000000 = (uint)(byte)unaff_r4[0x11];
  func_0x0c1f1e9c(uVar1,uVar2,0xffff2750,0x2c7af0ac);
  uVar2 = func_0x0c2f3b20(0x200c9088);
  uStack00000000 = func_0x0c0645fa(0x2c6ae80b,0x2c6ae7fa,unaff_r4[0x11]);
  func_0x0c1f1e9c(uVar1,uVar2,0xffff2750,0x2c6584fa);
  func_0x0c1bafe2(uVar1,2,0,0x38);
  uVar2 = func_0x0c1debbc();
  func_0x0c1b913a(uVar2,0x142);
  func_0x0c1c303a(uVar2,0xffffffff,0);
  uVar3 = func_0x0c2f3b20(0x200c90c0);
  func_0x0c1c305a(uVar2,uVar3,0);
  uStack00000000 = 8;
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  func_0x0c1e44d8(uVar2,0);
  uVar1 = *(undefined4 *)(unaff_r4 + 0xc);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r7[1] = uVar1;
  func_0x0c0712d4();
  unaff_r7[0xe] = 0;
  func_0x0c4349c0(unaff_r7 + 0xf,0,0x3fc);
  if (*unaff_r4 == '\x03') {
    uVar1 = 0x2c6da700;
    uVar3 = 0x2c6da719;
  }
  else {
    uVar1 = 0x2c6da731;
    uVar3 = 0x2c6da74a;
  }
  uVar1 = func_0x0c0645fa(uVar3,uVar1,unaff_r4[0x10]);
  uStack00000000 = unaff_r7[4];
  func_0x0c068350(unaff_r7 + 0xe,0x400,uVar1,unaff_r7[5]);
  func_0x0c1e3e08(uVar2,unaff_r7 + 0xe);
  return;
}


