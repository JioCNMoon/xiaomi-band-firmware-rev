//  @ 0xc2e8d7e  (thumb)

undefined4 FUN_0c2e8d7e(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint unaff_r4;
  int *unaff_r6;
  undefined4 *unaff_r7;
  
  func_0x0c070790();
  *unaff_r6 = 0;
  func_0x0c4349c0();
  func_0x0c068350();
  uVar1 = func_0x0c3b73dc(0x2c6c1844);
  if (uVar1 != 0) {
    uRam200d127d = (undefined1)(uVar1 / 6);
    iVar2 = func_0x0c07110c(1,uVar1);
    *unaff_r6 = iVar2;
    if (iVar2 == 0) {
      uVar5 = 0x2c6ec279;
      uVar4 = 0x2c6e9ab1;
    }
    else {
      func_0x0c4349c0();
      func_0x0c068350();
      uVar3 = func_0x0c3b7514(0x2c6c1844);
      if (uVar1 == uVar3) {
        uRam200d1270 = 0x2c6ec920;
        uRam200d127c = cRam200ce642 == '\0' && (unaff_r4 & 0xfffffffd) == 1;
        if (cRam200cc6bc == '\0') {
          uRam2c6ec93c = 0x3f266666;
        }
        func_0x0c06b0e8(6,0x2c6e9afa,0x2c6e9067,0x2c6ec118);
        if (*unaff_r6 == 0) {
          uVar4 = 0x2c6e9b10;
        }
        else {
          bRam200d126d = 0;
          iRam200d15c4 = func_0x0c071170(0x58);
          if (iRam200d15c4 != 0) {
            func_0x0c09993c(uRam200c8d8c,iRam200d15c4);
            unaff_r7[2] = uRam200d1270;
            *unaff_r7 = 0;
            unaff_r7[1] = 0;
            FUN_0c2e8d24();
            FUN_0c2e8adc();
            iVar2 = *unaff_r6 + (uint)bRam200d126d * 6;
            func_0x0c099a74(iRam200d15c4,&UNK_0c368be9,*(undefined2 *)(iVar2 + 2),0);
            sRam200d14b8 = sRam200d14b8 + *(short *)(iVar2 + 2);
            func_0x0c06b0e8(6,0x2c6e9a60,0x2c6e9067,0x2c6ec118);
            return 0;
          }
          uVar4 = 0x2c6e9b2b;
          iRam200d15c4 = 0;
        }
        func_0x0c06b0e8(3,uVar4,0x2c6e9067,0x2c6ec118);
        return 0;
      }
      uVar5 = 0x2c6ec1f8;
      uVar4 = 0x2c6e9ace;
    }
    func_0x0c06b0e8(3,uVar4,0x2c6e9067,uVar5);
  }
  return 0xffffffff;
}


