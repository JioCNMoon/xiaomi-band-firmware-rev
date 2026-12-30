// FUN_0c51850c @ 0xc51850c  (thumb)

void FUN_0c51850c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  
  FUN_0c3ff898();
  *(undefined2 *)(unaff_r7 + 0x30) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x32) = 0x99;
  func_0x0c4c8a70();
  func_0x0c4c8830();
  func_0x0c4c8ef0();
  func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x14));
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
  uVar1 = func_0x0c4c8100();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  iVar2 = FUN_0c3fb858();
  switch(iVar2) {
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
    if ((iVar2 != 0x22) && (1 < (iVar2 - 4U & 0xff))) {
      func_0x0c4c8ef0();
      if (((iVar2 - 0xeU & 0xff) < 3) || (iVar2 == 6)) {
        func_0x0c4c8ef0();
      }
      else if (iVar2 == 0x12) {
        func_0x0c4c8ef0();
      }
      else if (iVar2 == 3) {
        func_0x0c4c8ef0();
      }
      else if (iVar2 == 0xb) {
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


