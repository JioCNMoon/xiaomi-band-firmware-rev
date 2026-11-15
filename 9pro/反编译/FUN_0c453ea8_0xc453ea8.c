//  @ 0xc453ea8  (thumb)

int FUN_0c453ea8(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int unaff_r4;
  int unaff_r5;
  uint uVar4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  func_0x0c1c302a();
  func_0x0c1c301a();
  func_0x0c1c300a();
  func_0x0c1dca2a();
  *(undefined2 *)(unaff_r5 + 0x24) = 0x10e;
  func_0x0c1bb38a();
  func_0x0c1dc944();
  func_0x0c1dd05c();
  func_0x0c1bbaba();
  func_0x0c1c0d2c();
  if (unaff_r8 == 0) {
    if (*(int *)(unaff_r7 + 4) != 0) {
      uVar4 = (uint)bRam200a3954;
      if (unaff_r5 == 0) {
        return 0;
      }
      if (*(short *)(unaff_r4 + 0x80) != 0) {
        func_0x0c220ec0();
      }
      *(int *)(unaff_r7 + 4) = unaff_r4 + 0x34;
      func_0x0c1d9218();
      cVar1 = cRam200cb410;
      puVar3 = &UNK_0c29f949;
      *(uint *)(unaff_r4 + 0x54) = uVar4;
      *(uint *)(unaff_r4 + 0x58) = uVar4;
      if (cVar1 == '\0') {
        puVar3 = &UNK_0c29f929;
      }
      *(undefined **)(unaff_r4 + 0x38) = puVar3;
      uVar2 = *(undefined4 *)(unaff_r7 + 4);
      *(int *)(unaff_r4 + 0x60) = *(short *)(unaff_r4 + 0x30) * 1000;
      *(int *)(unaff_r4 + 0x34) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x5c) = 100;
      func_0x0c1dbb58(uVar2);
      *(undefined2 *)(unaff_r4 + 0x80) = 1;
      goto LAB_0c453f64;
    }
    func_0x0c1dca2a();
    func_0x0c220ec0();
  }
  else {
    func_0x0c220ec0();
    func_0x0c1dca2a();
  }
  if (unaff_r5 == 0) {
    return 0;
  }
LAB_0c453f64:
  if (unaff_r9 == 0) {
    func_0x0c1bbaba();
  }
  else {
    func_0x0c1bba44();
  }
  func_0x0c3b48e0();
  return unaff_r5;
}


