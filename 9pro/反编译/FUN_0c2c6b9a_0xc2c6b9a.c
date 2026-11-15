//  @ 0xc2c6b9a  (thumb)

void FUN_0c2c6b9a(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c1e44d8(param_1,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 8);
  unaff_r7[1] = uVar2;
  func_0x0c0712d4();
  unaff_r7[0xe] = 0;
  func_0x0c4349c0(unaff_r7 + 0xf,0,0x3fc);
  if (*unaff_r4 == '\x03') {
    uVar2 = 0x2c6da700;
    uVar1 = 0x2c6da719;
  }
  else {
    uVar2 = 0x2c6da731;
    uVar1 = 0x2c6da74a;
  }
  uVar2 = func_0x0c0645fa(uVar1,uVar2,unaff_r4[0x10]);
  func_0x0c068350(unaff_r7 + 0xe,0x400,uVar2,unaff_r7[5]);
  func_0x0c1e3e08();
  return;
}


