//  @ 0xc2bfc5c  (thumb)

void FUN_0c2bfc5c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined1 *unaff_r10;
  
  func_0x0c1ba638();
  func_0x0c1baf42(*unaff_r4,0xe,0);
  func_0x0c1c2f4a(*unaff_r4,0xff,0);
  func_0x0c1c2f3a(*unaff_r4,0xff000000,0);
  func_0x0c44f0f4(*unaff_r4,0);
  func_0x0c1c2faa(*unaff_r4,0);
  func_0x0c1c309a(*unaff_r4,0x28,0);
  func_0x0c1bba44(*unaff_r4,2);
  func_0x0c1baf58(*unaff_r4,0x138,0x27d1);
  func_0x0c1be9ee(*unaff_r4,0);
  func_0x0c1c1158(*unaff_r4,&UNK_0c33c6fd,7,0);
  uVar1 = func_0x0c1debbc(*unaff_r4);
  func_0x0c1b913a(uVar1,0x138);
  func_0x0c1c308a(uVar1,2,0);
  uVar2 = func_0x0c0645e0(0x2c6d835d);
  func_0x0c1e3e08(uVar1,uVar2);
  uVar2 = func_0x0c2f3b20(0x200c90c0);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1bafe2(uVar1,2,0);
  uVar2 = func_0x0c1debbc(*unaff_r4);
  func_0x0c1b913a(uVar2,0x138);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  uVar3 = func_0x0c2f3b20(0x200cd974);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c303a(uVar2,0xff30d9c4,0);
  uVar3 = func_0x0c1debbc(*unaff_r4);
  func_0x0c1b913a(uVar3,0x138);
  func_0x0c434fe4(uVar3,0x78);
  func_0x0c1c303a(uVar3,0xffffffff,0);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0);
  uVar4 = func_0x0c2f3b20(0x200c90c0);
  func_0x0c1c305a(uVar3,uVar4,0);
  uRam200cf7e8 = func_0x0c3bda64(*unaff_r4);
  *(undefined4 *)(unaff_r7 + 4) = uRam200cf7e8;
  uVar4 = func_0x0c0645e0(0x2c6d82fb);
  func_0x0c3bdb78(*(undefined4 *)(unaff_r7 + 4),0x2c64bb12,uVar4);
  func_0x0c1baf58(uRam200cf7e8,0xf0,0x60);
  *(undefined4 *)(unaff_r7 + 4) = uRam200cf7e8;
  uVar4 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c3bdb54(*(undefined4 *)(unaff_r7 + 4),uVar4);
  func_0x0c3bdaba(uRam200cf7e8,0xff222222);
  func_0x0c1c1158(uRam200cf7e8,&UNK_0c33c6d9,7,0);
  func_0x0c1bc8b8(uRam200cf7e8,uVar3,0xe);
  if ((byte)unaff_r10[8] - 1 < 2) {
    uRam200cf7ec = func_0x0c3bda64(*unaff_r4);
    *(undefined4 *)(unaff_r7 + 4) = uRam200cf7ec;
    uVar4 = func_0x0c0645e0(0x2c6d8315);
    func_0x0c3bdb78(*(undefined4 *)(unaff_r7 + 4),0x2c64bb12,uVar4);
    func_0x0c1baf58(uRam200cf7ec,0xf0,0x60);
    *(undefined4 *)(unaff_r7 + 4) = uRam200cf7ec;
    uVar4 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c3bdb54(*(undefined4 *)(unaff_r7 + 4),uVar4);
    func_0x0c3bdaba(uRam200cf7ec,0xff222222);
    func_0x0c1c1158(uRam200cf7ec,&UNK_0c33f86d,7,*unaff_r10);
  }
  switch(unaff_r10[8]) {
  case 1:
    func_0x0c1e3e08(uVar2,0x2c6e0a4e);
    uVar2 = 0x2c6d832f;
    break;
  case 2:
    func_0x0c1e3e08(uVar2,0x2c6e0b61);
    uVar2 = 0x2c6d8341;
    break;
  default:
    goto LAB_0c2bfc4a;
  case 4:
    func_0x0c1e3e08(uVar2,0x2c6e0c29);
    uVar2 = func_0x0c0645e0(0x2c6d8358);
    func_0x0c1e3e08(uVar1,uVar2);
    uVar1 = func_0x0c0645e0(0x2c6d836e);
    uVar2 = uVar3;
    goto code_r0x0c2bfebe;
  case 8:
    uVar1 = func_0x0c0645e0(0x2c6d834c);
    func_0x0c1e3e08(uVar3,uVar1);
    uVar1 = 0x2c6547ab;
code_r0x0c2bfebe:
    func_0x0c1e3e08(uVar2,uVar1);
    uVar2 = uRam200cf7e8;
    goto code_r0x0c2bfe90;
  }
  uVar2 = func_0x0c0645e0(uVar2);
  func_0x0c1e3e08(uVar3,uVar2);
  func_0x0c1bc8b8(uRam200cf7e8,uVar3,0xe,0);
  uVar2 = uRam200cf7ec;
  uVar3 = uRam200cf7e8;
code_r0x0c2bfe90:
  func_0x0c1bc8b8(uVar2,uVar3,0xe,0);
LAB_0c2bfc4a:
  func_0x0c1c2efa();
  return;
}


