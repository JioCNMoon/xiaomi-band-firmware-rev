//  @ 0xc359f28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c359f28(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  int unaff_r7;
  undefined8 uVar5;
  undefined4 uVar6;
  
  *(undefined4 *)(unaff_r7 + 0x38) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  *(undefined4 *)(unaff_r7 + 0x68) = 0;
  iVar2 = func_0x0c35c486();
  if (iVar2 != 0) {
    uVar6 = 0;
    func_0x0c35cfb4();
    if (extraout_r1 == -7) {
      func_0x0c35c2f8();
      bVar1 = *(byte *)(unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 0x6c) = 0;
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      if ((bVar1 & 1) == 0) {
        uVar4 = (uint)(bVar1 >> 1);
      }
      else {
        uVar4 = *(uint *)(unaff_r7 + 0x4c);
      }
      *(uint *)(unaff_r7 + 4) = uVar4;
      *(uint *)(unaff_r7 + 8) = bVar1 & 1;
      *(undefined4 *)(unaff_r7 + 0x74) = 0;
      iVar2 = func_0x0c434888();
      if (*(int *)(unaff_r7 + 8) == 0) {
        iVar3 = unaff_r7 + 0x49;
      }
      else {
        iVar3 = *(int *)(unaff_r7 + 0x50);
      }
      func_0x0c0780e8(unaff_r7 + 0x6c,iVar3,*(int *)(unaff_r7 + 4),iVar2 + *(int *)(unaff_r7 + 4),
                      uVar6,param_2);
      func_0x0c0782c0(unaff_r7 + 0x6c);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x60) << 0x1f) < 0) {
        func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x68),*(uint *)(unaff_r7 + 0x60) & 0xfffffffe);
      }
      *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x6c);
      *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x70);
      *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x74);
      func_0x0c14c12c();
    }
    func_0x0c35baf8();
    uVar5 = func_0x0c35cfb4();
    *(undefined8 *)(unaff_r7 + 4) = uVar5;
    iVar2 = func_0x0c35c45e();
    if (iVar2 != 0) {
      func_0x0c35ca36();
    }
    func_0x0c35baf8();
  }
  func_0x0c35baf8();
  func_0x0c07813e(unaff_r7 + 0x6c,unaff_r7 + 0x60);
  iVar2 = func_0x0c37a2c4();
  func_0x0c0761d8(unaff_r7 + 0x6c);
  iVar3 = *(int *)(unaff_r7 + 0x38);
  if ((iVar3 < 0) || (iVar2 == 0)) {
    func_0x0c35e5e0(3,0x2c70b667,0x2c70b55c,0x3d2);
  }
  else if (iVar3 < *(int *)(iVar2 + 0x10)) {
    func_0x0c363734(*(int *)(unaff_r7 + 0x28) + 0x70,
                    *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar3 * 4));
  }
  func_0x0c37a1e0();
  func_0x0c0761d8(unaff_r7 + 0x60);
  func_0x0c35baf8();
  func_0x0c367b14(*(int *)(unaff_r7 + 0x28) + 0x70);
  if (*(int *)(*(int *)(*(int *)(unaff_r7 + 0x20) + 0x14) + *(int *)(unaff_r7 + 0xc) * 4) == 0) {
    func_0x0c35e5e0(3,0x2c70b6a6,_FUN_0c359ef0,0x3de);
  }
  else {
    func_0x0c427ed8(unaff_r7 + 0x6c);
    func_0x0c187518(unaff_r7 + 0x6c);
  }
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


