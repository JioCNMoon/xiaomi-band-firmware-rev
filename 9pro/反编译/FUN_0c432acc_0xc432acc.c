//  @ 0xc432acc  (thumb)

void FUN_0c432acc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 *unaff_r8;
  
  func_0x0c1c305a();
  func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x34),0xffe5e5e5,0);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x34);
  uVar1 = func_0x0c0645e0(0x2c76d252);
  func_0x0c1e4450(uVar5,0x2c64bb12,uVar1);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),2,0);
  func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),2);
  func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c314015,7,0);
  iVar2 = func_0x0c1bb09c(*(undefined4 *)(unaff_r4 + 0x34));
  if (iVar2 < 0xf3) {
    iVar2 = (int)(short)((short)(iVar2 / 2) + -0x8e);
  }
  else {
    func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x34),3);
    func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x34),0xf3);
    iVar2 = -0x14;
  }
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),6,iVar2,0xfffffffc);
  iVar2 = func_0x0c1deba0();
  *(int *)(unaff_r4 + 0x30) = iVar2;
  if (iVar2 != 0) {
    func_0x0c1e17d8(iVar2,0x2c76d267);
    func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x30),2);
    func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x30),&UNK_0c314015,7,0);
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x11,
                    0xfffffffc);
    iVar2 = func_0x0c2e6c74();
    if (iVar2 != 0) {
      func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 4),3,0);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 4),2,0xfffffff0,0xc);
      func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0x14);
      func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),3,0);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),2,0xffffffec,0x1ab);
      func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x14,4);
    }
    if (cRam200c9008 == '\t') {
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0x1b,0x82);
      func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x11,0);
      uVar5 = *(undefined4 *)(unaff_r4 + 0x18);
      uVar1 = func_0x0c29b720(*unaff_r8);
      func_0x0c1e4450(uVar5,0x2c6ce08f,uVar1,0x200cec94);
      uVar1 = func_0x0c1debbc();
      func_0x0c2eee14(uVar1,0x200c9c9c,0xff,0);
      func_0x0c1e4450(uVar1,0x2c64bb12,0x2c65f041);
      uVar5 = func_0x0c1debbc();
      func_0x0c2eee14(uVar5,0x200c9c9c,0xff,0);
      uVar3 = func_0x0c29b746(*unaff_r8);
      func_0x0c1e4450(uVar5,0x2c6ce08f,uVar3,0x200cec94);
      iVar2 = func_0x0c1bb09c(uVar1);
      iVar4 = func_0x0c1bb09c(uVar5);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar2 + iVar4) / 2),
                      0x12d);
      func_0x0c1bc8b8(uVar1,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
      func_0x0c1bc8b8(uVar5,uVar1,0x14,0);
    }
    else {
      func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
      func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
    }
  }
  return;
}


