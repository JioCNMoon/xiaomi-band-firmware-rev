//  @ 0xc2bfc30  (thumb)

void FUN_0c2bfc30(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2 == (undefined1 *)0x0) {
    func_0x0c06b0e8(6,0x2c6d82db,0x2c6d828a,0x2c6d982f);
    return;
  }
  uRam200cfe00 = func_0x0c1bf09c();
  func_0x0c1ba638();
  func_0x0c1baf42(uRam200cfe00,0xe,0);
  func_0x0c1c2f4a(uRam200cfe00,0xff,0);
  func_0x0c1c2f3a(uRam200cfe00,0xff000000,0);
  func_0x0c44f0f4(uRam200cfe00,0);
  func_0x0c1c2faa(uRam200cfe00,0);
  func_0x0c1c309a(uRam200cfe00,0x28,0);
  func_0x0c1bba44(uRam200cfe00,2);
  func_0x0c1baf58(uRam200cfe00,0x138,0x27d1);
  func_0x0c1be9ee(uRam200cfe00,0);
  func_0x0c1c1158(uRam200cfe00,&UNK_0c33c6fd,7,0);
  uVar1 = func_0x0c1debbc(uRam200cfe00);
  func_0x0c1b913a(uVar1,0x138);
  func_0x0c1c308a(uVar1,2,0);
  uVar2 = func_0x0c0645e0(0x2c6d835d);
  func_0x0c1e3e08(uVar1,uVar2);
  uVar2 = func_0x0c2f3b20(0x200c90c0);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1bafe2(uVar1,2,0);
  uVar3 = func_0x0c1debbc(uRam200cfe00);
  func_0x0c1b913a(uVar3,0x138);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c1bc8b8(uVar3,uVar1,0xe,0,8);
  uVar2 = func_0x0c2f3b20(0x200cd974);
  func_0x0c1c305a(uVar3,uVar2,0);
  func_0x0c1c303a(uVar3,0xff30d9c4,0);
  uVar4 = func_0x0c1debbc(uRam200cfe00);
  func_0x0c1b913a(uVar4,0x138);
  func_0x0c434fe4(uVar4,0x78);
  func_0x0c1c303a(uVar4,0xffffffff,0);
  func_0x0c1bc8b8(uVar4,uVar3,0xe,0,8);
  uVar2 = func_0x0c2f3b20(0x200c90c0);
  func_0x0c1c305a(uVar4,uVar2,0);
  uVar2 = func_0x0c3bda64(uRam200cfe00);
  uRam200cf7e8 = uVar2;
  uVar5 = func_0x0c0645e0(0x2c6d82fb);
  func_0x0c3bdb78(uVar2,0x2c64bb12,uVar5);
  func_0x0c1baf58(uRam200cf7e8,0xf0,0x60);
  uVar2 = uRam200cf7e8;
  uVar5 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c3bdb54(uVar2,uVar5);
  func_0x0c3bdaba(uRam200cf7e8,0xff222222);
  func_0x0c1c1158(uRam200cf7e8,&UNK_0c33c6d9,7,0);
  func_0x0c1bc8b8(uRam200cf7e8,uVar4,0xe,0,0);
  if ((byte)param_2[8] - 1 < 2) {
    uVar2 = func_0x0c3bda64(uRam200cfe00);
    uRam200cf7ec = uVar2;
    uVar5 = func_0x0c0645e0(0x2c6d8315);
    func_0x0c3bdb78(uVar2,0x2c64bb12,uVar5);
    func_0x0c1baf58(uRam200cf7ec,0xf0,0x60);
    uVar2 = uRam200cf7ec;
    uVar5 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c3bdb54(uVar2,uVar5);
    func_0x0c3bdaba(uRam200cf7ec,0xff222222);
    func_0x0c1c1158(uRam200cf7ec,&UNK_0c33f86d,7,*param_2);
  }
  switch(param_2[8]) {
  case 1:
    func_0x0c1e3e08(uVar3,0x2c6e0a4e);
    uVar2 = 0x2c6d832f;
    break;
  case 2:
    func_0x0c1e3e08(uVar3,0x2c6e0b61);
    uVar2 = 0x2c6d8341;
    break;
  default:
    goto LAB_0c2bfe94;
  case 4:
    func_0x0c1e3e08(uVar3,0x2c6e0c29);
    uVar2 = func_0x0c0645e0(0x2c6d8358);
    func_0x0c1e3e08(uVar1,uVar2);
    uVar2 = func_0x0c0645e0(0x2c6d836e);
    uVar3 = uVar4;
    goto code_r0x0c2bfebe;
  case 8:
    uVar2 = func_0x0c0645e0(0x2c6d834c);
    func_0x0c1e3e08(uVar4,uVar2);
    uVar2 = 0x2c6547ab;
code_r0x0c2bfebe:
    func_0x0c1e3e08(uVar3,uVar2);
    uVar2 = uRam200cf7e8;
    goto code_r0x0c2bfe90;
  }
  uVar2 = func_0x0c0645e0(uVar2);
  func_0x0c1e3e08(uVar4,uVar2);
  func_0x0c1bc8b8(uRam200cf7e8,uVar4,0xe,0,8);
  uVar2 = uRam200cf7ec;
  uVar4 = uRam200cf7e8;
code_r0x0c2bfe90:
  func_0x0c1bc8b8(uVar2,uVar4,0xe,0,8);
LAB_0c2bfe94:
  func_0x0c1c2efa(param_1,0x28,0);
  return;
}


