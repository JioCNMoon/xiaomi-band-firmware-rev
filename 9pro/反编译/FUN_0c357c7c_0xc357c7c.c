//  @ 0xc357c7c  (thumb)

void FUN_0c357c7c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int *unaff_r5;
  int unaff_r7;
  undefined8 uVar5;
  
  func_0x0c35d094();
  func_0x0c35d0ce(unaff_r7 + 0x28,0x2c70ae2d);
  func_0x0c433618(unaff_r7 + 0x28);
  iVar1 = func_0x0c35d3ac(*(undefined4 *)(unaff_r7 + 0x28));
  if (iVar1 == 0) {
    func_0x0c35e5e0(1,0x2c70ae56,0x2c70ad93,0x6b);
    *(undefined1 *)(unaff_r7 + 0x58) = 0;
    func_0x0c45d5a6(unaff_r7 + 0x28,*(int *)(unaff_r7 + 0x2c) + -2,unaff_r7 + 0x58);
    func_0x0c425f54();
    iVar1 = extraout_r1_01;
  }
  else {
    func_0x0c35e5e0(1,0x2c70ae36,0x2c70ad93,0x68);
    func_0x0c425db0();
    iVar1 = extraout_r1;
  }
  if (iVar1 == 6) {
    func_0x0c35f0d4();
    func_0x0c35baf8();
  }
  func_0x0c14dd80();
  if (extraout_r1_00 == 6) {
    func_0x0c35f0d4();
    func_0x0c35baf8();
    func_0x0c35baf8();
  }
  func_0x0c469a90();
  func_0x0c35d0ce(unaff_r7 + 0x10,0x2c70ae9f);
  func_0x0c433618(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
  *(undefined4 *)(unaff_r7 + 0x54) = 0;
  func_0x0c35d0f0(unaff_r7 + 0x40);
  iVar1 = func_0x0c35d3d4(unaff_r7 + 0x40,*(undefined4 *)(unaff_r7 + 0x10));
  *(int *)(unaff_r7 + 0xc) = iVar1;
  if (iVar1 != 0) {
    func_0x0c090b8c();
    func_0x0c35e5e0(3,0x2c70aeae,0x2c70ad93,0x88);
    goto LAB_0c357d62;
  }
  func_0x0c433618(unaff_r7 + 0x40);
  func_0x0c175a74();
  if (extraout_r1_02 == 6) {
    func_0x0c35f0d4();
  }
  else {
    func_0x0c469a90();
    uVar5 = func_0x0c1520f8();
    iVar1 = (int)((ulonglong)uVar5 >> 0x20);
    if ((iVar1 != 3) && ((iVar1 != -1 || (*(short *)((int)uVar5 + 6) != 3)))) {
      iVar1 = func_0x0c35cf20();
      if (iVar1 != 0) {
        iVar2 = func_0x0c434888();
        if (iVar2 != 0) {
          uVar3 = (**(code **)(*unaff_r5 + 0x48))();
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x58) = 10;
          uVar3 = func_0x0c3b4d30(iVar1);
          *(undefined4 *)(unaff_r7 + 8) = uVar3;
          puVar4 = (undefined4 *)func_0x0c3a086a(*(int *)(unaff_r7 + 4) + 0x17c,unaff_r7 + 0x58);
          *puVar4 = *(undefined4 *)(unaff_r7 + 8);
        }
        func_0x0c14c12c();
      }
      iVar1 = func_0x0c35cf20();
      if (iVar1 != 0) {
        iVar2 = func_0x0c434888();
        if (iVar2 != 0) {
          uVar3 = (**(code **)(*unaff_r5 + 0x48))();
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x58) = 0x21;
          uVar3 = func_0x0c3b4d30(iVar1);
          *(undefined4 *)(unaff_r7 + 8) = uVar3;
          puVar4 = (undefined4 *)func_0x0c3a086a(*(int *)(unaff_r7 + 4) + 0x17c,unaff_r7 + 0x58);
          *puVar4 = *(undefined4 *)(unaff_r7 + 8);
        }
        func_0x0c14c12c();
      }
    }
    func_0x0c35baf8();
    func_0x0c1520f8();
    if (extraout_r1_03 != 3) {
      func_0x0c1520f8();
      if (extraout_r1_04 == -7) {
        iVar1 = func_0x0c35c2f8();
        if (iVar1 == 0) {
LAB_0c357f54:
          iVar1 = 0;
        }
        else {
          iVar1 = func_0x0c434c78(iVar1,0x2c70af06);
          if (iVar1 == 0) {
            func_0x0c4349c0(unaff_r7 + 0x58,0,0x148);
            func_0x0c4805b0(unaff_r7 + 0x58);
            uVar3 = *(undefined4 *)(unaff_r7 + 400);
            *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x18c);
          }
          else {
            uVar3 = 0;
          }
          *(undefined4 *)(unaff_r7 + 8) = uVar3;
          func_0x0c14c12c();
          iVar1 = *(int *)(unaff_r7 + 0xc);
          *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
        }
      }
      else {
        iVar1 = func_0x0c35c45e();
        if (iVar1 == 0) goto LAB_0c357f54;
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        if ((extraout_r1_04 != 3) && (iVar1 = func_0x0c35ca36(), iVar1 == 0)) {
          *(undefined4 *)(unaff_r7 + 0x58) = 0;
        }
        iVar1 = *(int *)(unaff_r7 + 0x58);
      }
      func_0x0c35baf8();
      if (iVar1 != 0) {
        if (*(int *)(unaff_r7 + 0xc) == 0) {
          uVar5 = func_0x0c486004(iVar1);
          uVar5 = func_0x0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x407e0000);
          func_0x0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x407e0000);
          uVar3 = func_0x0c486638();
          *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
        }
        uVar3 = (**(code **)(*unaff_r5 + 0x48))();
        func_0x0c3a0b04(uVar3,iVar1,*(undefined4 *)(unaff_r7 + 0xc));
      }
    }
  }
  func_0x0c35baf8();
LAB_0c357d62:
  func_0x0c35d024(unaff_r7 + 0x40);
  func_0x0c14c12c();
  func_0x0c35d024(unaff_r7 + 0x10);
  func_0x0c35d024(unaff_r7 + 0x28);
  return;
}


