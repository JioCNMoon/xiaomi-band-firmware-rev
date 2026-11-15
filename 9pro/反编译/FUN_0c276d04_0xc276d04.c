//  @ 0xc276d04  (thumb)

void FUN_0c276d04(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort *unaff_r4;
  int unaff_r7;
  int unaff_r10;
  longlong lVar7;
  
  uVar5 = func_0x0c1debbc();
  uVar6 = func_0x0c0645e0(0x2c6bb5cb);
  func_0x0c1e3e08(uVar5,uVar6);
  func_0x0c2eee14(uVar5,0x200c90a8,0xff,0);
  func_0x0c1bafe2(uVar5,2,0,0x194);
  func_0x0c1bafe2();
  uVar1 = *unaff_r4;
  uVar2 = unaff_r4[0x13];
  uVar5 = func_0x0c1debbc();
  FUN_0c271064();
  func_0x0c06b0e8(6,0x2c6bb69a,0x2c6bf31a,0x2c6bc94a);
  if (uVar1 - 7 < 2) {
    func_0x0c2eee14(uVar5,0x200c90a8,0xff,0);
    uVar6 = 0x2c6bb6c0;
  }
  else {
    iVar3 = FUN_0c2709d4();
    if (uVar1 == 6) {
      if (iVar3 == 0) {
        uVar6 = 0x200cd974;
      }
      else {
        uVar6 = 0x200c9088;
      }
      func_0x0c2eee14(uVar5,uVar6,0xff,0);
      uVar6 = 0x2c6bb6d0;
    }
    else if ((byte)uVar2 == 0) {
      if (iVar3 == 0) {
        uVar6 = 0x200cdb20;
      }
      else {
        uVar6 = 0x200ba284;
      }
      func_0x0c2eee14(uVar5,uVar6,0xff,0);
      uVar6 = 0x2c6bb6e5;
    }
    else if ((byte)uVar2 - 2 < 2) {
      if (iVar3 == 0) {
        uVar6 = 0x200cdb20;
      }
      else {
        uVar6 = 0x200ba284;
      }
      func_0x0c2eee14(uVar5,uVar6,0xff,0);
      uVar6 = 0x2c6bb6f4;
    }
    else {
      if (iVar3 == 0) {
        uVar6 = 0x200cdb20;
      }
      else {
        uVar6 = 0x200ba284;
      }
      func_0x0c2eee14(uVar5,uVar6,0xff,0);
      uVar6 = 0x2c6bb6ff;
    }
  }
  uVar6 = func_0x0c0645e0(uVar6);
  func_0x0c1e3e08(uVar5,uVar6);
  if (cRam200c9008 == '\t') {
    iVar3 = func_0x0c1ba7f6(uVar5,0);
    func_0x0c1b916c(uVar5,(int)(short)(*(short *)(iVar3 + 8) - (short)*(char *)(iVar3 + 0xd)));
  }
  func_0x0c1bafe2(uVar5,2,0,0xe1);
  if ((unaff_r10 == 0x18) && (lVar7 = func_0x0c2606ac(1), lVar7 != 2)) {
    uVar5 = func_0x0c260900();
    *(undefined4 *)(unaff_r7 + 0x58) = uVar5;
    uVar6 = func_0x0c1debbc();
    func_0x0c2eee14(uVar6,0x200c90b8,0xff,0);
    uVar4 = func_0x0c0645fa(0x2c6bb739,0x2c6bb70f,uVar5);
    func_0x0c1e4450(uVar6,uVar4,uVar5);
    func_0x0c1bafe2(uVar6,2,0,0x19e);
    FUN_0c271064(uVar6);
  }
  return;
}


