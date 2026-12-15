// FUN_0c8fddc8 @ 0xc8fddc8  (thumb)

void FUN_0c8fddc8(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uStack_5c;
  uint uStack_54;
  undefined4 auStack_50 [2];
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  
  FUN_0c901068();
  uRam20119180 = 40000;
  FUN_0ca6c144(0,0x20119188,0xc8fda99,0,100000);
  FUN_0c9f2e24(1,0);
  uStack_2c = 0;
  iStack_28 = 0;
  FUN_0c9e3510(&uStack_2c);
  FUN_0ca4ef40(6,0,0x2ccd6384,0x2cbd85ac,0x2ce05264,uStack_2c & 0xff,iStack_28);
  if ((1 < iStack_28 - 1U) &&
     ((uVar5 = (uStack_2c & 0xff) - 2 & 0xff, 8 < uVar5 || (-1 < (int)((0x171U >> uVar5) << 0x1f))))
     ) {
    FUN_0c903438();
  }
  uVar5 = uRam200fdf10;
  FUN_0c900e44();
  FUN_0c8ed374();
  FUN_0c8fa48c();
  FUN_0c8f9ee0(uVar5);
  FUN_0c8dae7c(uVar5);
  FUN_0c8a5f48(uVar5);
  FUN_0c8a602c();
  FUN_0c9036f8();
  FUN_0c3793c0(uVar5);
  uVar5 = uRam200fdf10;
  func_0x0c597820();
  FUN_0c8ad3b0();
  FUN_0c390dec();
  FUN_0c390e7c(uVar5);
  func_0x0c596a58(&uStack_40);
  uStack_40 = 0x2cbd3f9c;
  uStack_3c = 0;
  func_0x0c5974e8(&uStack_40,auStack_50);
  func_0x0c595e00(&uStack_2c,0,0x14);
  uStack_2c = uVar5;
  iStack_28 = auStack_50[0];
  func_0x0c5973c0(&uStack_2c,0x40);
  func_0x0c597198(0,uVar5);
  if (iStack_48 != 0) {
    func_0x0c5974a8();
    func_0x0c596320();
    uVar2 = func_0x0c595bb0();
    func_0x0c597388();
    func_0x0c596248(uVar2,0x14);
    func_0x0c5976e8(uVar2,0xfffffff6,0);
    func_0x0c5962d0(uVar2,0xfffffff6,0);
    func_0x0c597238(uVar2,0x7fff,0);
    func_0x0c596f60(uVar2,0x7f,0);
    uStack_54 = uStack_54 & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_54,0);
    func_0x0c597288(uVar2,2,0);
    uVar1 = func_0x0c596c88(0x12);
    func_0x0c597760(uVar2,uVar1,0);
    func_0x0c596a60(iStack_48,uVar2);
  }
  iVar3 = func_0x0c5974a8();
  if ((iVar3 != 0) && (iVar4 = func_0x0c595f18(0), iVar4 != 0)) {
    uVar2 = FUN_0c90c9e0(iVar3);
    func_0x0c595d78(uVar2,iVar4);
    func_0x0c596e40(iVar3,uVar2);
    func_0x0c5974a8();
    uVar2 = func_0x0c595fe8();
    uStack_5c = uStack_5c & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_5c,0);
    func_0x0c5974a8();
    uVar2 = func_0x0c595fe8();
    func_0x0c596f60(uVar2,0xff,0);
  }
  iVar3 = func_0x0c596d00(0);
  uVar5 = uRam200fdf10;
  while (uRam200fdf10 = uVar5, iVar3 != 0) {
    func_0x0c596d48(iVar3,0xc8fd9d9,0);
    iVar3 = func_0x0c596d00(iVar3);
    uVar5 = uRam200fdf10;
  }
  FUN_0c86f584(uVar5);
  FUN_0c86f180();
  FUN_0c8ee410(uVar5);
  FUN_0c85f538(uVar5);
  FUN_0c8fae18(uVar5);
  FUN_0c90828c();
  FUN_0c8abeb4();
  FUN_0c7ee91c();
  FUN_0c8f3048();
  FUN_0c8f3194();
  FUN_0c8f3234();
  uVar2 = FUN_0c5f3d90();
  FUN_0c8a4ed8(uVar5,0,0,uVar2);
  FUN_0c9060bc();
  FUN_0c8a9edc(uVar5);
  FUN_0c9031a8();
  FUN_0c903284();
  FUN_0c8f7e10(uVar5);
  FUN_0c90eb48();
  FUN_0c8620b8();
  FUN_0c9079e0();
  FUN_0c90cdd4();
  FUN_0c868e14();
  FUN_0c7f47bc();
  uVar5 = uRam200fdf10;
  if ((char)uRam20118710 != '\0') {
    return;
  }
  func_0x0c596e18(0x20118710,0,0x1c0);
  uRam20118712 = 1;
  uRam20118710 = 0x101;
  uRam20118714 = uVar5;
  FUN_0c8f29a8();
  FUN_0c8f2498();
  iVar3 = FUN_0c54c948(0x2ccd2c64,0);
  if (iVar3 < 1) {
    if (iVar3 != 0) {
      uStack_20 = 0x2ce03748;
      iStack_1c = iVar3;
      FUN_0ca4ef40(3,0,0x2ccd2c88,0x2ccd25dc);
    }
    lRam201188c8 = 0;
  }
  else {
    lRam201188c8 = (longlong)iVar3 * 0x3c;
  }
  FUN_0c8f2668();
  iStack_1c = (int)lRam201188c8;
  if (lRam201188c8._4_4_ < (int)(uint)((int)lRam201188c8 == 0)) {
    iStack_1c = 0xa8c0;
  }
  uStack_20 = 0x2ce03764;
  FUN_0ca4ef40(6,0,0x2ccd30ac,0x2ccd25dc);
  return;
}


