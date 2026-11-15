//  @ 0xc359d60  (thumb)

undefined8 FUN_0c359d60(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_r7;
  undefined8 uVar7;
  
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r7 + 0x44);
  }
  else {
    iVar3 = unaff_r7 + 0x3d;
  }
  func_0x0c0782c0(unaff_r7 + 0x54,iVar3);
  func_0x0c07813e(unaff_r7 + 0x6c,unaff_r7 + 0x54);
  uVar2 = func_0x0c37a2c4();
  *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
  func_0x0c0761d8(unaff_r7 + 0x6c);
  if (*(int *)(unaff_r7 + 0x20) == 0) {
    uVar6 = 0x39f;
    uVar2 = 0x2c70b5b5;
  }
  else {
    *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0x60) = *(undefined4 *)(unaff_r7 + 0x20);
    func_0x0c35ceb0();
    if (extraout_r1 == 3) {
      func_0x0c35e5e0();
    }
    else {
      func_0x0c35ceb0();
      if (extraout_r1_00 == 3) {
        func_0x0c35e5e0(2,0x2c70b626,0x2c70b55c,0x3ac);
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x38) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x60) = 0;
        *(undefined4 *)(unaff_r7 + 100) = 0;
        *(undefined4 *)(unaff_r7 + 0x68) = 0;
        iVar3 = func_0x0c35c486();
        if (iVar3 != 0) {
          func_0x0c35cfb4();
          if (extraout_r1_01 == -7) {
            func_0x0c35c2f8();
            bVar1 = *(byte *)(unaff_r7 + 0x48);
            *(undefined4 *)(unaff_r7 + 0x6c) = 0;
            *(undefined4 *)(unaff_r7 + 0x70) = 0;
            if ((bVar1 & 1) == 0) {
              uVar5 = (uint)(bVar1 >> 1);
            }
            else {
              uVar5 = *(uint *)(unaff_r7 + 0x4c);
            }
            *(uint *)(unaff_r7 + 4) = uVar5;
            *(uint *)(unaff_r7 + 8) = bVar1 & 1;
            *(undefined4 *)(unaff_r7 + 0x74) = 0;
            iVar3 = func_0x0c434888();
            if (*(int *)(unaff_r7 + 8) == 0) {
              iVar4 = unaff_r7 + 0x49;
            }
            else {
              iVar4 = *(int *)(unaff_r7 + 0x50);
            }
            func_0x0c0780e8(unaff_r7 + 0x6c,iVar4,*(int *)(unaff_r7 + 4),
                            iVar3 + *(int *)(unaff_r7 + 4));
            func_0x0c0782c0(unaff_r7 + 0x6c);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) {
              func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x68),
                              *(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
            }
            *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x6c);
            *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x70);
            *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x74);
            func_0x0c14c12c();
          }
          func_0x0c35baf8();
          uVar7 = func_0x0c35cfb4();
          *(undefined8 *)(unaff_r7 + 4) = uVar7;
          iVar3 = func_0x0c35c45e();
          if (iVar3 != 0) {
            func_0x0c35ca36();
          }
          func_0x0c35baf8();
        }
        func_0x0c35baf8();
        func_0x0c07813e(unaff_r7 + 0x6c,unaff_r7 + 0x60);
        iVar3 = func_0x0c37a2c4();
        func_0x0c0761d8(unaff_r7 + 0x6c);
        iVar4 = *(int *)(unaff_r7 + 0x38);
        if ((iVar4 < 0) || (iVar3 == 0)) {
          func_0x0c35e5e0(3,0x2c70b667,0x2c70b55c,0x3d2);
        }
        else if (iVar4 < *(int *)(iVar3 + 0x10)) {
          func_0x0c363734(*(int *)(unaff_r7 + 0x28) + 0x70,
                          *(undefined4 *)(*(int *)(iVar3 + 0x14) + iVar4 * 4));
        }
        func_0x0c37a1e0();
        func_0x0c0761d8(unaff_r7 + 0x60);
      }
      func_0x0c35baf8();
    }
    func_0x0c367b14(*(int *)(unaff_r7 + 0x28) + 0x70);
    if (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 0x14) + *(int *)(unaff_r7 + 0xc) * 4) != 0) {
      func_0x0c427ed8(unaff_r7 + 0x6c);
      func_0x0c187518(unaff_r7 + 0x6c);
      goto LAB_0c359dae;
    }
    uVar6 = 0x3de;
    uVar2 = 0x2c70b6a6;
  }
  func_0x0c35e5e0(3,uVar2,0x2c70b55c,uVar6);
LAB_0c359dae:
  func_0x0c0761d8(unaff_r7 + 0x54);
  func_0x0c0761d8(unaff_r7 + 0x48);
  func_0x0c0761d8(unaff_r7 + 0x3c);
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    func_0x0c35baf8();
    func_0x0c35baf8();
    func_0x0c35baf8();
  }
  func_0x0c14c12c();
  return 0x300000000;
}


