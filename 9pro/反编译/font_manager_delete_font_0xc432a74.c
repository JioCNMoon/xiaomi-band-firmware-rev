// font_manager_delete_font @ 0xc432a74  (thumb)

void font_manager_delete_font(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  
  uStack0000002c = *unaff_r5;
  uStack00000028 = unaff_r5[1];
  uStack00000024 = unaff_r5[2];
  uStack00000020 = unaff_r5[3];
  uStack0000001c = unaff_r5[4];
  uStack00000018 = unaff_r5[5];
  uStack00000014 = *(undefined4 *)(unaff_r7 + 0x14);
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0x18);
  uStack0000000c = *(undefined4 *)(unaff_r7 + 0x1c);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x20);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x24);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x28);
  func_0x0c06b0e8(3,0x2c76d20b,0x2c6cd062,0x2c76d780);
  iVar1 = func_0x0c1debbc();
  *(int *)(unaff_r4 + 0x34) = iVar1;
  if (iVar1 != 0) {
    uVar2 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(iVar1,uVar2,0);
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x34),0xffe5e5e5,0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x34);
    uVar2 = func_0x0c0645e0(0x2c76d252);
    func_0x0c1e4450(uVar5,0x2c64bb12,uVar2);
    func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),2,0);
    func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),2);
    func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c314015,7,0);
    iVar1 = func_0x0c1bb09c(*(undefined4 *)(unaff_r4 + 0x34));
    if (iVar1 < 0xf3) {
      iVar1 = (int)(short)((short)(iVar1 / 2) + -0x8e);
    }
    else {
      func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x34),3);
      func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x34),0xf3);
      iVar1 = -0x14;
    }
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),6,iVar1,0xfffffffc);
    iVar1 = func_0x0c1deba0();
    *(int *)(unaff_r4 + 0x30) = iVar1;
    if (iVar1 != 0) {
      func_0x0c1e17d8(iVar1,0x2c76d267);
      func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x30),2);
      func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x30),&UNK_0c314015,7,0);
      uStack00000000 = 0;
      func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x11,
                      0xfffffffc);
      iVar1 = func_0x0c2e6c74();
      if (iVar1 != 0) {
        func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 4),3,0);
        func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 4),2,0xfffffff0,0xc);
        uStack00000000 = 0;
        func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0x14);
        func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),3,0);
        func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),2,0xffffffec,0x1ab);
        uStack00000000 = 0;
        func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x14,4);
      }
      if (cRam200c9008 == '\t') {
        func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0x1b,0x82);
        uStack00000000 = 0xffffffe9;
        func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x11,0);
        uVar5 = *(undefined4 *)(unaff_r4 + 0x18);
        uVar2 = func_0x0c29b720(*unaff_r8);
        func_0x0c1e4450(uVar5,0x2c6ce08f,uVar2,0x200cec94);
        uVar2 = func_0x0c1debbc();
        func_0x0c2eee14(uVar2,0x200c9c9c,0xff,0);
        func_0x0c1e4450(uVar2,0x2c64bb12,0x2c65f041);
        uVar5 = func_0x0c1debbc();
        func_0x0c2eee14(uVar5,0x200c9c9c,0xff,0);
        uVar3 = func_0x0c29b746(*unaff_r8);
        func_0x0c1e4450(uVar5,0x2c6ce08f,uVar3,0x200cec94);
        iVar1 = func_0x0c1bb09c(uVar2);
        iVar4 = func_0x0c1bb09c(uVar5);
        func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar1 + iVar4) / 2)
                        ,0x12d);
        uStack00000000 = 0;
        func_0x0c1bc8b8(uVar2,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
        uStack00000000 = 0;
        func_0x0c1bc8b8(uVar5,uVar2,0x14,0);
      }
      else {
        func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
        func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
      }
    }
  }
  return;
}


