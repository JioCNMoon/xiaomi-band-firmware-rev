//  @ 0xc3cbfc4  (thumb)

void FUN_0c3cbfc4(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined8 uVar2;
  
  func_0x0c3e2870();
  if (*(int *)(unaff_r4 + 0x4ec) == 0 && *(int *)(unaff_r4 + 0x4e8) == 0) {
    func_0x0c06b0e8(6,0x2c74f89b,0x2c6eee02,0x2c751106);
  }
  else {
    unaff_r7[3] = 0;
    unaff_r7[4] = 0;
    unaff_r7[5] = 0;
    func_0x0c068350(unaff_r7 + 3,0xc,0x2c7af0ac);
    uVar1 = *(undefined4 *)(unaff_r4 + 0x4ec);
    unaff_r7[6] = 0;
    unaff_r7[7] = 0;
    unaff_r7[8] = 0;
    func_0x0c068350(unaff_r7 + 6,0xc,0x2c7af0ac,uVar1);
    uVar1 = func_0x0c44f5e8();
    unaff_r7[9] = uVar1;
    unaff_r7[10] = unaff_r7 + 3;
    unaff_r7[0xb] = unaff_r7 + 6;
    uVar2 = func_0x0c06b470(0);
    func_0x0c3e2870(5,3,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  }
  *unaff_r6 = 0;
  unaff_r6[1] = 0;
  uRam200b60a8 = 0;
  uRam200b60ac = 0;
  *(undefined4 *)(unaff_r4 + 0x4e8) = 0;
  *(undefined4 *)(unaff_r4 + 0x4ec) = 0;
  *(undefined4 *)(unaff_r8 + -8) = unaff_r7[1];
  *(undefined4 *)(unaff_r8 + -4) = *unaff_r7;
  return;
}


