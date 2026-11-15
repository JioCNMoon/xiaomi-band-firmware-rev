//  @ 0xc432c96  (thumb)

void FUN_0c432c96(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 *unaff_r8;
  
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),2);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x14,4);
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
    uVar2 = func_0x0c29b746(*unaff_r8);
    func_0x0c1e4450(uVar5,0x2c6ce08f,uVar2,0x200cec94);
    iVar3 = func_0x0c1bb09c(uVar1);
    iVar4 = func_0x0c1bb09c(uVar5);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar3 + iVar4) / 2),
                    0x12d);
    func_0x0c1bc8b8(uVar1,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
    func_0x0c1bc8b8(uVar5,uVar1,0x14,0);
  }
  else {
    func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
    func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
  }
  return;
}


