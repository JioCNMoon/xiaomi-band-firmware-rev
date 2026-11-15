//  @ 0xc281798  (thumb)

void FUN_0c281798(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  char in_ZR;
  
  unaff_r7[6] = unaff_r6;
  unaff_r7[9] = in_r3;
  unaff_r7[0xb] = unaff_r5;
  if (in_ZR == '\0') {
    func_0x0c1f4f60();
  }
  else {
    uRam200cde9e = 0;
    unaff_r7[9] = 0xc2fa079;
    iVar1 = func_0x0c0645e0(0x2c6bf733);
    if (iVar1 != 0) {
      *unaff_r7 = 0x2c68b51d;
      unaff_r7[2] = 0x2c68b544;
      unaff_r7[1] = 0xff333333;
      unaff_r7[3] = 0xff277af7;
      uVar2 = func_0x0c2f3b20(0x200c90a8);
      uVar3 = func_0x0c1bf09c();
      *(undefined4 *)(unaff_r4 + 0x38) = uVar3;
      func_0x0c1baf58(uVar3,0x150,0x1e0);
      func_0x0c1f0074(*(undefined4 *)(unaff_r4 + 0x38),0,0);
      func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x38),2);
      func_0x0c1bbaba(*(undefined4 *)(unaff_r4 + 0x38),0x10);
      func_0x0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x38),0,0);
      func_0x0c1c2faa(*(undefined4 *)(unaff_r4 + 0x38),0,0);
      uVar3 = func_0x0c1debbc(*(undefined4 *)(unaff_r4 + 0x38));
      func_0x0c1c305a(uVar3,uVar2,0);
      func_0x0c1baf58(uVar3,0x150,0x27d1);
      func_0x0c1c2f0a(uVar3,0x30,0);
      func_0x0c1c2f1a(uVar3,0x30,0);
      func_0x0c1e3e08(uVar3,iVar1);
      func_0x0c1c303a(uVar3,0xffffffff,0);
      *(undefined4 *)(unaff_r4 + 0x44) = uVar3;
      func_0x0c1f4e48();
      func_0x0c1bc880();
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x38),2,0,0x60);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x44),2,0,0x10);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x54),4,0x55,0xffffffdc);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x58),6,0xffffffab,0xffffffdc);
    }
  }
  return;
}


