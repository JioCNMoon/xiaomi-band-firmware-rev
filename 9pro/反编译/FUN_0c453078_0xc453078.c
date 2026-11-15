//  @ 0xc453078  (thumb)

void FUN_0c453078(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined2 *unaff_r4;
  int iVar6;
  uint uVar7;
  int unaff_r7;
  
  *unaff_r4 = 0;
  func_0x0c06b0e8(4,0x2c6518a6,0x2c77e594,*unaff_r4);
  iVar1 = func_0x0c07110c(1,0x497);
  iVar5 = iVar1;
  do {
    *(undefined1 *)(iVar5 + 0x4f) = 4;
    iVar5 = iVar5 + 0x49;
  } while (iVar5 != iVar1 + 0x490);
  func_0x0c06b0e8(4,0x2c77cb27,0x2c77e594,0x497);
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  func_0x0c4349c0(unaff_r7 + 0x24,0,0xfc);
  FUN_0c452f10(0);
  uRam200a1996 = 0x80;
  iVar5 = func_0x0c1105a4(5,10000,unaff_r7 + 0x20);
  func_0x0c06b0e8(4,0x2c77cb53,0x2c77e594,iVar5);
  if (iVar5 == 0) {
    func_0x0c11f1b8();
    puVar2 = (undefined1 *)func_0x0c07110c(1,2);
    puVar2[1] = 1;
    *puVar2 = 0;
    func_0x0c11f9fc(0x200bd17c,0xe,puVar2);
    func_0x0c06b0e8(4,0x2c77cb7f,0x2c77e594);
    func_0x0c11f394(unaff_r7 + 0x20,0x100);
    func_0x0c4349f0(iVar1,unaff_r7 + 0x2c,4);
    func_0x0c4349f0(iVar1 + 4,unaff_r7 + 0x28,2);
    *(undefined1 *)(iVar1 + 6) = *(undefined1 *)(unaff_r7 + 0x32);
    if (*(char *)(unaff_r7 + 0xb) == -0x80) {
      uVar7 = 0;
      iVar5 = iVar1;
      while( true ) {
        iVar6 = iVar5 + 0x49;
        func_0x0c06b0e8(4,0x2c77cbe2,0x2c77e594,uVar7);
        if (cRam200d0188 != '\0') break;
        func_0x0c06b0e8(4,0x2c650dc1,0x2c77e583);
        *(undefined4 *)(unaff_r7 + 0x120) = 0;
        func_0x0c4349c0(unaff_r7 + 0x124,0,0xfc);
        func_0x0c4349c0(unaff_r7 + 0x10,0,0xf);
        *(undefined1 *)(iVar5 + 0x4f) = 4;
        iVar3 = func_0x0c1105a4(5,1000,unaff_r7 + 0x120);
        if (iVar3 == 0) {
          func_0x0c06b0e8(4,0x2c77cc06,0x2c77e583);
          func_0x0c4349f0(unaff_r7 + 0x11,unaff_r7 + 300,4);
          *(undefined1 *)(unaff_r7 + 0x10) = 4;
          func_0x0c4349f0(unaff_r7 + 0x1d,unaff_r7 + 0x128,2);
          *(undefined1 *)(unaff_r7 + 0x1c) = *(undefined1 *)(unaff_r7 + 0x132);
          iVar3 = FUN_0c44e464(unaff_r7 + 0x10,(uVar7 & 0x3f) << 2,0x200adfd0);
          if (iVar3 == 0) {
            func_0x0c06b0e8(4,0x2c77cc55,0x2c77e583);
            *(undefined1 *)(iVar5 + 0x48) = 1;
            *(undefined1 *)(iVar5 + 7) = 0;
            func_0x0c4349f0(iVar6,0x200adfd0,6);
            *(undefined1 *)(iVar5 + 0x4f) = 0;
            iVar3 = FUN_0c452db0(iVar6,uVar7,iVar5 + 8);
            if (iVar3 < 0) {
              func_0x0c06b0e8(3,0x2c650961,0x2c77e583,0x2c650dd8);
              uVar4 = 2;
              goto LAB_0c453240;
            }
          }
          else {
            func_0x0c06b0e8(4,0x2c77cc28,0x2c77e583,uVar7);
            *(undefined1 *)(iVar5 + 7) = 1;
            *(undefined1 *)(iVar5 + 0x4f) = 3;
            func_0x0c06b0e8(4,0x2c651240,0x2c77e583);
          }
        }
        else {
          uVar4 = 1;
LAB_0c453240:
          *(undefined1 *)(iVar5 + 0x4f) = uVar4;
        }
        func_0x0c4349f0(unaff_r7 + 0x120,iVar5 + 7,0x49);
        func_0x0c06b0e8(4,0x2c77cc78,0x2c77e572,*(undefined1 *)(unaff_r7 + 0x120));
        func_0x0c11f394(unaff_r7 + 0x121,0x10);
        func_0x0c11f394(unaff_r7 + 0x131,0x10);
        func_0x0c11f394(unaff_r7 + 0x141,0x10);
        func_0x0c11f394(unaff_r7 + 0x151,0x10);
        func_0x0c06b0e8(4,0x2c77cc99,0x2c77e572,*(undefined1 *)(unaff_r7 + 0x161));
        func_0x0c11f394(unaff_r7 + 0x162,6);
        func_0x0c06b0e8(4,0x2c77ccb7,0x2c77e572,*(undefined1 *)(unaff_r7 + 0x168));
        if (((*(char *)(iVar5 + 0x4f) != '\0') && (*(char *)(iVar5 + 0x4f) != '\x03')) ||
           (uVar7 = uVar7 + 1, iVar5 = iVar6, uVar7 == 0x10)) break;
      }
    }
    else {
      func_0x0c06b0e8(4,0x2c77cbb8,0x2c77e594);
      func_0x0c4349f0(iVar1 + 8,unaff_r7 + 1,4);
      *(undefined1 *)(iVar1 + 0xd) = *(undefined1 *)(unaff_r7 + 0xc);
      func_0x0c4349f0(iVar1 + 0xe,unaff_r7 + 0xd,2);
      iVar5 = iVar1;
      do {
        *(undefined1 *)(iVar5 + 0x4f) = 3;
        iVar5 = iVar5 + 0x49;
      } while (iVar5 != iVar1 + 0x490);
    }
  }
  func_0x0c06b0e8(4,0x2c650ec7,0x2c77e594);
  uRam200bbbe7 = 0;
  iVar5 = FUN_0c452f10(1);
  if (iVar5 != 0) {
    func_0x0c06b0e8(4,0x2c650eef,0x2c77e594,iVar5);
  }
  iVar5 = func_0x0c11f9fc(0x200bd17c,1,iVar1);
  if (iVar5 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c77e594,0x2c77ccd4);
    func_0x0c070790(iVar1);
  }
  func_0x0c06b0e8(4,0x2c651240,0x2c77e594);
  return;
}


