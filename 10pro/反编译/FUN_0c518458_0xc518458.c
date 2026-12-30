// FUN_0c518458 @ 0xc518458  (thumb)

void FUN_0c518458(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  
  FUN_0c130d20(param_1,0x2cbc44dc,0x2cb8858c);
  func_0x0c4c8628(*(undefined4 *)(unaff_r7 + 0x14),0x144,0x58);
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x14));
  *(undefined2 *)(unaff_r7 + 0x38) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 0x3a) = 0x27;
  FUN_0c988510(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x38));
  func_0x0c4c83f8(*(undefined4 *)(unaff_r7 + 0x14),0xff,0);
  binary_parse_get_sprite(*(undefined4 *)(unaff_r7 + 0x14),0);
  uVar2 = FUN_0c125c38(0x2cbc450c);
  FUN_0c988688(*(undefined4 *)(unaff_r7 + 0x14),uVar2);
  *(undefined2 *)(unaff_r7 + 0x34) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x36) = 0xff;
  FUN_0c9885b4(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x34));
  func_0x0c4c91b0(*(undefined4 *)(unaff_r7 + 0x14),1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c4c83f0(*(undefined4 *)(unaff_r7 + 0x14),&UNK_0c5d871d,7,0);
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    func_0x0c4c8530();
    FUN_0c465344(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x2c),0,unaff_r7 + 0x48,0x40);
    func_0x0c4c9490();
    FUN_0c3ff898();
    *(undefined2 *)(unaff_r7 + 0x30) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x32) = 0x99;
    func_0x0c4c8a70();
    func_0x0c4c8830();
    func_0x0c4c8ef0();
    func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x14));
  }
  func_0x0c4c8628();
  func_0x0c4c8ef0();
  *(undefined2 *)(unaff_r7 + 0x48) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x4a) = 0x22;
  FUN_0c988510();
  func_0x0c4c83f8();
  binary_parse_get_sprite();
  FUN_0c125c38(0x2cbc449c);
  FUN_0c988688();
  *(undefined2 *)(unaff_r7 + 0x2c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
  FUN_0c9885b4();
  func_0x0c4c8960();
  func_0x0c4c83f0();
  uVar2 = func_0x0c4c8100();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  iVar1 = FUN_0c3fb858();
  switch(iVar1) {
  case 8:
    func_0x0c4c9160();
    func_0x0c4c8830(*(undefined4 *)(unaff_r7 + 8),3,0);
    func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 8),9,6,0);
    if (iRam20118174 == 0x14) {
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),0x12,0xffffffff);
    }
    else if (iRam20118174 == 10) {
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),0x12,2);
    }
    else if (iRam20118174 == 5) {
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),0x12,8);
    }
    func_0x0c4c8628();
    break;
  case 9:
    func_0x0c4c8830(*(undefined4 *)(unaff_r7 + 8),3,0);
    func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 8),9,6,0);
    if (iRam20118174 == 0x14) {
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),0x15,0xffffffea);
    }
    else if (iRam20118174 == 10) {
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),0x15,0xffffffef);
    }
    else if (iRam20118174 == 5) {
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),0x15);
    }
    func_0x0c4c8628();
    func_0x0c4c9188();
    func_0x0c4c8ef0();
    break;
  case 0x12:
    func_0x0c4c9160();
    func_0x0c4c9160();
    break;
  case 0x1c:
    func_0x0c4c9188();
    func_0x0c4c8ef0();
  }
  iVar3 = *(int *)(unaff_r7 + 0xc);
  if (iVar3 - 0xfaU < 0x4b) {
    if ((0x14 < iRam201181c0) ||
       ((iRam201181c0 < 0xb &&
        ((0x45 < iVar3 - 0xffU || ((iRam201181c0 < 6 && (0x34 < iVar3 - 0x110U))))))))
    goto LAB_0c51820e;
    func_0x0c4c9188();
  }
  else {
    if (iVar3 < 0x145) goto LAB_0c51820e;
    func_0x0c4c8420();
    func_0x0c4c8bf8();
    func_0x0c4c9188();
    if ((iVar1 != 0x22) && (1 < (iVar1 - 4U & 0xff))) {
      func_0x0c4c8ef0();
      if (((iVar1 - 0xeU & 0xff) < 3) || (iVar1 == 6)) {
        func_0x0c4c8ef0();
      }
      else if (iVar1 == 0x12) {
        func_0x0c4c8ef0();
      }
      else if (iVar1 == 3) {
        func_0x0c4c8ef0();
      }
      else if (iVar1 == 0xb) {
        func_0x0c4c8ef0();
      }
      func_0x0c4c8ef0();
      goto LAB_0c51820e;
    }
  }
  func_0x0c4c8ef0();
  func_0x0c4c8ef0();
LAB_0c51820e:
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    func_0x0c4c8ef0();
    if ((iRam201181c0 - 1U < 5) && (cRam2011809d != '\0')) {
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x14));
      func_0x0c4c8ef0();
    }
    else {
      func_0x0c4c8ef0();
    }
  }
  return;
}


