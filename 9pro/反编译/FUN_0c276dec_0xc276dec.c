//  @ 0xc276dec  (thumb)

void FUN_0c276dec(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  longlong lVar8;
  
  uVar3 = func_0x0c486688(param_1,param_2);
  *(uint *)(unaff_r7 + 0xc) = (uint)uVar3;
  bVar1 = *(byte *)(unaff_r8 + unaff_r6 * 2 + 1);
  uVar6 = func_0x0c1debbc();
  func_0x0c1bafe2(uVar6,2,0,0x19c);
  func_0x0c2eee14(uVar6,0x200c90b8,0xff,0);
  func_0x0c1b913a(uVar6,0x140);
  func_0x0c1e44d8(uVar6,3);
  func_0x0c1c308a(uVar6,2,0);
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  func_0x0c4349c0(unaff_r7 + 0x5c,0,0x7c);
  uVar7 = func_0x0c0645fa(0x2c6bb66f,0x2c6bb658,(unaff_r11 * (uint)bVar1) / 100 & 0xffff);
  func_0x0c068350(unaff_r7 + 0x58,0x7f,uVar7,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c06b0e8(6,0x2c6bb685,0x2c6bf31a,0x2c6bc95c);
  func_0x0c1e3e08(uVar6,unaff_r7 + 0x58);
  func_0x0c1bafe2();
  uVar3 = *unaff_r4;
  uVar2 = unaff_r4[0x13];
  uVar6 = func_0x0c1debbc();
  FUN_0c271064();
  func_0x0c06b0e8(6,0x2c6bb69a,0x2c6bf31a,0x2c6bc94a);
  if (uVar3 - 7 < 2) {
    func_0x0c2eee14(uVar6,0x200c90a8,0xff,0);
    uVar7 = 0x2c6bb6c0;
  }
  else {
    iVar4 = FUN_0c2709d4();
    if (uVar3 == 6) {
      if (iVar4 == 0) {
        uVar7 = 0x200cd974;
      }
      else {
        uVar7 = 0x200c9088;
      }
      func_0x0c2eee14(uVar6,uVar7,0xff,0);
      uVar7 = 0x2c6bb6d0;
    }
    else if ((byte)uVar2 == 0) {
      if (iVar4 == 0) {
        uVar7 = 0x200cdb20;
      }
      else {
        uVar7 = 0x200ba284;
      }
      func_0x0c2eee14(uVar6,uVar7,0xff,0);
      uVar7 = 0x2c6bb6e5;
    }
    else if ((byte)uVar2 - 2 < 2) {
      if (iVar4 == 0) {
        uVar7 = 0x200cdb20;
      }
      else {
        uVar7 = 0x200ba284;
      }
      func_0x0c2eee14(uVar6,uVar7,0xff,0);
      uVar7 = 0x2c6bb6f4;
    }
    else {
      if (iVar4 == 0) {
        uVar7 = 0x200cdb20;
      }
      else {
        uVar7 = 0x200ba284;
      }
      func_0x0c2eee14(uVar6,uVar7,0xff,0);
      uVar7 = 0x2c6bb6ff;
    }
  }
  uVar7 = func_0x0c0645e0(uVar7);
  func_0x0c1e3e08(uVar6,uVar7);
  if (cRam200c9008 == '\t') {
    iVar4 = func_0x0c1ba7f6(uVar6,0);
    func_0x0c1b916c(uVar6,(int)(short)(*(short *)(iVar4 + 8) - (short)*(char *)(iVar4 + 0xd)));
  }
  func_0x0c1bafe2(uVar6,2,0,0xe1);
  if ((unaff_r10 == 0x18) && (lVar8 = func_0x0c2606ac(1), lVar8 != 2)) {
    uVar6 = func_0x0c260900();
    *(undefined4 *)(unaff_r7 + 0x58) = uVar6;
    uVar7 = func_0x0c1debbc();
    func_0x0c2eee14(uVar7,0x200c90b8,0xff,0);
    uVar5 = func_0x0c0645fa(0x2c6bb739,0x2c6bb70f,uVar6);
    func_0x0c1e4450(uVar7,uVar5,uVar6);
    func_0x0c1bafe2(uVar7,2,0,0x19e);
    FUN_0c271064(uVar7);
  }
  return;
}


