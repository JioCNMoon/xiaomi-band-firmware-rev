//  @ 0xc432bd4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c432c84) */

void FUN_0c432bd4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r7;
  int *unaff_r8;
  
  func_0x0c1c2f3a();
  func_0x0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x28),0x33,0);
  func_0x0c1c309a(*(undefined4 *)(unaff_r4 + 0x28),0x3c,0);
  func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x28),0x60,0x32);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x28),2,0,0x1a2);
  iVar1 = func_0x0c1debbc(*(undefined4 *)(unaff_r4 + 0x28));
  *(int *)(unaff_r4 + 0x2c) = iVar1;
  if (iVar1 != 0) {
    func_0x0c433b20();
    if (cRam200a9fac == '\0') {
      uVar4 = 0x2c7af0ac;
      iVar1 = (int)*(short *)(*unaff_r8 + 0xd4);
    }
    else {
      iVar1 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      if (iVar1 != 0) {
        func_0x0c4349f0(unaff_r7 + 0x14,iVar1 + 0xda,6);
      }
      uVar4 = 0x2c64bb12;
      iVar1 = unaff_r7 + 0x14;
    }
    func_0x0c1e4450(*(undefined4 *)(unaff_r4 + 0x2c),uVar4,iVar1);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),9,0);
    iVar1 = func_0x0c2e6c74();
    if (iVar1 != 0) {
      func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 4),3,0);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 4),2,0xfffffff0,0xc);
      func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0x14);
    }
    if (cRam200c9008 == '\t') {
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0x1b,0x82);
      func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x11,0);
      uVar5 = *(undefined4 *)(unaff_r4 + 0x18);
      uVar4 = func_0x0c29b720(*unaff_r8);
      func_0x0c1e4450(uVar5,0x2c6ce08f,uVar4,0x200cec94);
      uVar4 = func_0x0c1debbc();
      func_0x0c2eee14(uVar4,0x200c9c9c,0xff,0);
      func_0x0c1e4450(uVar4,0x2c64bb12,0x2c65f041);
      uVar5 = func_0x0c1debbc();
      func_0x0c2eee14(uVar5,0x200c9c9c,0xff,0);
      uVar2 = func_0x0c29b746(*unaff_r8);
      func_0x0c1e4450(uVar5,0x2c6ce08f,uVar2,0x200cec94);
      iVar1 = func_0x0c1bb09c(uVar4);
      iVar3 = func_0x0c1bb09c(uVar5);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar1 + iVar3) / 2),
                      0x12d);
      func_0x0c1bc8b8(uVar4,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
      func_0x0c1bc8b8(uVar5,uVar4,0x14,0);
    }
    else {
      func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
      func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
    }
  }
  return;
}


