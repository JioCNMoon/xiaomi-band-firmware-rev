//  @ 0xc3ce084  (thumb)

void FUN_0c3ce084(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [16];
  
  func_0x0c09996e(0x200bd2b0);
  iRam200bd2a8 = iRam200bd2a8 + 1;
  iVar1 = iRam200bd2a8;
  func_0x0c06b0e8(6,0x2c7500ee,0x2c68549b,0x2c75127c,iRam200bd2a8);
  if (iRam200bd2a8 == 1) {
    func_0x0c06b0e8(6,0x2c75011b,0x2c68549b,0x2c75123d,iVar1);
    FUN_0c3cb8ec(0);
    FUN_0c3cb358(0x2c750136);
    FUN_0c3cc990(0x2c750136);
    func_0x0c06b0e8(6,0x2c750140,0x2c68549b,0x2c75123d);
    bg_img_opa(10,0x200bd29d,0);
    func_0x0c06b0e8(6,0x2c750168,0x2c68549b,0x2c75123d);
    auStack_28[0] = 1;
    iVar1 = FUN_0c3ce034(auStack_28);
    if (iVar1 < 0) {
      uVar2 = 3;
      uVar4 = 0x2c75018a;
    }
    else {
      uVar2 = 6;
      uVar4 = 0x2c7501bf;
    }
    func_0x0c06b0e8(uVar2,uVar4,0x2c68549b,0x2c75123d);
    if ((1 < bRam200cdd7c - 1) && (iVar1 = func_0x0c3ddbb4(), iVar1 == 0)) {
      func_0x0c06b0e8(6,0x2c7501f5,0x2c68549b,0x2c75123d);
      func_0x0c4349c0(auStack_24,0,0xc);
      auStack_24[0] = 0x10;
      func_0x0c3ddc68(auStack_24);
    }
    func_0x0c06b0e8(6,0x2c750213,0x2c68549b,0x2c75123d);
    func_0x0c094de8(uRam200bd290);
    uVar2 = 1000;
    goto LAB_0c3ce1a8;
  }
  if (iRam200bd2a8 == 2) {
    func_0x0c06b0e8(6,0x2c750232,0x2c68549b,0x2c75115b,iVar1);
    func_0x0c084dac(0x2c6398a6);
    func_0x0c06b0e8(6,0x2c75024d,0x2c68549b,0x2c75115b);
    func_0x0c094de8(uRam200bd290);
    uVar2 = 1000;
    goto LAB_0c3ce1a8;
  }
  if (iRam200bd2a8 != 3) {
    func_0x0c06b0e8(6,0x2c750372,0x2c68549b,0x2c75127c,iVar1);
    func_0x0c084dac(0x2c6e259f);
    return;
  }
  func_0x0c06b0e8(6,0x2c75026c,0x2c68549b,0x2c7510de,iVar1);
  func_0x0c41d788();
  func_0x0c06b0e8(6,0x2c750288,0x2c68549b,0x2c7510de);
  func_0x0c084dac(0x2c6398b7);
  if (cRam200bd29e == '\0') {
    iVar1 = iRam200bd2a4;
    func_0x0c06b0e8(6,0x2c750323,0x2c68549b,0x2c7510de,iRam200bd2a4,uRam200bd2a0);
    iVar3 = iRam200bd2a4;
LAB_0c3ce204:
    func_0x0c084dac(iVar3);
  }
  else {
    func_0x0c06b0e8(6,0x2c7502a3,0x2c68549b,0x2c7510de);
    auStack_24[0] = 0;
    iVar3 = FUN_0c3ce034(auStack_24);
    if (iVar3 < 0) {
      func_0x0c06b0e8(3,0x2c7502c6,0x2c68549b,0x2c7510de);
      iVar3 = 0x2c6e259f;
      goto LAB_0c3ce204;
    }
    func_0x0c06b0e8(6,0x2c7502f3,0x2c68549b,0x2c7510de);
  }
  func_0x0c06b0e8(6,0x2c750353,0x2c68549b,0x2c7510de,iVar1);
  func_0x0c094de8(uRam200bd290);
  uVar2 = 10000;
LAB_0c3ce1a8:
  func_0x0c099a74(0x200bd2b0,&UNK_0c44e085,uVar2,0,0,0);
  return;
}


