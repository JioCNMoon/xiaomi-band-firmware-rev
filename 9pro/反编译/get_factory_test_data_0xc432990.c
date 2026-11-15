// get_factory_test_data @ 0xc432990  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c432c84) */

void get_factory_test_data(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  int unaff_r7;
  int *unaff_r8;
  
  if (param_1 != 0) {
    func_0x0c1ba638();
    uVar1 = func_0x0c1c13ec();
    func_0x0c1c2f3a(*(undefined4 *)(unaff_r4 + 0x28),uVar1,0);
    func_0x0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x28),0x33,0);
    func_0x0c1c309a(*(undefined4 *)(unaff_r4 + 0x28),0x3c,0);
    func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x28),0x60,0x32);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x28),2,0,0x1a2);
    iVar2 = func_0x0c1debbc(*(undefined4 *)(unaff_r4 + 0x28));
    *(int *)(unaff_r4 + 0x2c) = iVar2;
    if (iVar2 != 0) {
      func_0x0c433b20();
      if (cRam200a9fac == '\0') {
        uVar1 = 0x2c7af0ac;
        iVar2 = (int)*(short *)(*unaff_r8 + 0xd4);
      }
      else {
        iVar2 = *unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        if (iVar2 != 0) {
          func_0x0c4349f0(unaff_r7 + 0x14,iVar2 + 0xda,6);
        }
        uVar1 = 0x2c64bb12;
        iVar2 = unaff_r7 + 0x14;
      }
      func_0x0c1e4450(*(undefined4 *)(unaff_r4 + 0x2c),uVar1,iVar2);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),9,0);
      iVar2 = func_0x0c2e6c74();
      if (iVar2 != 0) {
        func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 4),3,0);
        func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 4),2,0xfffffff0,0xc);
        func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0x14);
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
        func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar2 + iVar4) / 2)
                        ,0x12d);
        func_0x0c1bc8b8(uVar1,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
        func_0x0c1bc8b8(uVar5,uVar1,0x14,0);
      }
      else {
        func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
        func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
      }
    }
  }
  return;
}


