//  @ 0xc287a20  (thumb)

void thunk_FUN_0c287ac4(void)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (*(int *)(unaff_r5 + 4) < 1) {
    func_0x0c06b0e8(6,0x2c6be9ff,0x2c6be9ee,0x2c6c3a38);
    *(undefined4 *)(unaff_r7 + 4) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
    *(undefined1 *)(unaff_r7 + 4) = 0x10;
    func_0x0c3ddc68(unaff_r7 + 4);
    func_0x0c3caf40(0x2c6bf787,1);
  }
  else if (*(int *)(unaff_r5 + 4) < 0x15) {
    iVar1 = FUN_0c27e890();
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c6c25cf,0x2c6be865,0x2c6c3a38);
      FUN_0c27eb0c();
    }
    else {
      func_0x0c06b0e8(6,0x2c6c25a2,0x2c6be865,0x2c6c3a38);
    }
  }
  func_0x0c09996e(0x200ce070);
  func_0x0c06b0e8(6,0x2c6c2630,0x2c6c0c33,0x2c6c3a54);
  uRam200ce15c = 1;
  return;
}


