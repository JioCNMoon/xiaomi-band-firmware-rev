//  @ 0xc2b2120  (thumb)

void FUN_0c2b2120(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  int unaff_r7;
  
  func_0x0c1c303a();
  if (unaff_r4 < 0xe10) {
    uVar3 = unaff_r4 / 0x3c;
    uVar2 = 0x2c6d4519;
    uVar1 = 0x2c6d4527;
    *(uint *)(unaff_r7 + 4) = uVar3;
  }
  else {
    uVar3 = unaff_r4 / 0xe10;
    if (0x3b < unaff_r4 % 0xe10) {
      uVar4 = (unaff_r4 % 0xe10) / 0x3c;
      *(uint *)(unaff_r7 + 4) = uVar3;
      uVar1 = func_0x0c0645fa(0x2c6d450b,0x2c6d44fc,uVar3);
      func_0x0c068350(unaff_r7 + 0x28,0x20,uVar1,*(undefined4 *)(unaff_r7 + 4));
      uVar1 = func_0x0c0645fa(0x2c6d4527,0x2c6d4519,uVar4);
      func_0x0c068350(unaff_r7 + 8,0x20,uVar1,uVar4);
      uVar1 = func_0x0c0645e0(0x2c6d4534);
      func_0x0c068350(unaff_r7 + 0x48,0x80,uVar1,unaff_r7 + 0x28);
      goto LAB_0c2b21ae;
    }
    uVar2 = 0x2c6d44fc;
    uVar1 = 0x2c6d450b;
    *(uint *)(unaff_r7 + 4) = uVar3;
  }
  uVar1 = func_0x0c0645fa(uVar1,uVar2,uVar3);
  func_0x0c068350(unaff_r7 + 0x48,0x80,uVar1,*(undefined4 *)(unaff_r7 + 4));
LAB_0c2b21ae:
  func_0x0c1e3e08();
  return;
}


