// miwear_startup_animation_stop @ 0xc1f20c8  (thumb)

void miwear_startup_animation_stop
               (undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 unaff_r4;
  undefined1 *unaff_r6;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x1e) = param_3;
  if (param_4 != 0) {
    func_0x0c4349c0(unaff_r7 + 0x48,0,0x60);
    *(undefined1 *)(unaff_r7 + 0x50) = unaff_r4;
    *(undefined1 *)(unaff_r7 + 0x48) = 5;
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x44);
    func_0x0c2f40fc(unaff_r7 + 0x48);
    uVar7 = 0x2c68a3ed;
    goto LAB_0c1f2052;
  }
  func_0x0c2c57ac(unaff_r7 + 8);
  func_0x0c2af270(unaff_r7 + 8);
  func_0x0c2b5d48(unaff_r7 + 8);
  iVar6 = func_0x0c3ddad8();
  if (iVar6 == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    iVar6 = func_0x0c41d874(0x2c63a3d5,0);
    if (iVar6 == 1) {
      *(undefined1 *)(unaff_r7 + 0x2f) = 1;
    }
    else {
      iVar6 = func_0x0c41d874(0x2c63a3d5,*(undefined4 *)(unaff_r7 + 4));
      if (iVar6 == 0) goto LAB_0c1f20ee;
    }
  }
  else {
LAB_0c1f20ee:
    *(undefined1 *)(unaff_r7 + 0x2f) = 0;
  }
  iVar6 = func_0x0c41d874(0x2c68a310,1);
  if ((iVar6 == 1) || (iVar6 = func_0x0c41d874(0x2c68a310,1), iVar6 == 0)) {
    *(char *)(unaff_r7 + 0x30) = (char)iVar6;
  }
  func_0x0c2ae2a8(unaff_r7 + 8);
  uVar5 = uRam200c930a;
  uVar4 = uRam200c9308;
  uVar3 = uRam200c9304;
  uVar2 = uRam200c9302;
  uVar1 = uRam200c9300;
  *(undefined1 *)(unaff_r7 + 0x3c) = uRam200c9306;
  *(undefined2 *)(unaff_r7 + 0x3e) = uVar4;
  *(undefined2 *)(unaff_r7 + 0x40) = uVar5;
  *(undefined2 *)(unaff_r7 + 0x3a) = uVar3;
  *(undefined1 *)(unaff_r7 + 0x36) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x38) = uVar2;
  func_0x0c06b0e8(6,0x2c68a33d,0x2c68a327,0x2c68d00b);
  func_0x0c4349c0(unaff_r7 + 0x48,0,0x60);
  *(undefined1 *)(unaff_r7 + 0x48) = 5;
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x44);
  func_0x0c2f40fc(unaff_r7 + 0x48);
  *unaff_r6 = 1;
  uVar7 = 0x2c68a3cb;
LAB_0c1f2052:
  func_0x0c06b0e8(6,uVar7,0x2c685446,0x2c68d0d4);
  return;
}


