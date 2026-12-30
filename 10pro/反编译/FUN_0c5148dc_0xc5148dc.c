// FUN_0c5148dc @ 0xc5148dc  (thumb)

void FUN_0c5148dc(void)

{
  int unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  ushort unaff_r9;
  undefined2 unaff_r10;
  float fVar1;
  
  *(undefined1 *)(unaff_r7 + 0x22) = unaff_r6;
  FUN_0c99fdcc();
  *(undefined2 *)(unaff_r7 + 0x1c) = unaff_r10;
  *(undefined1 *)(unaff_r7 + 0x1e) = unaff_r6;
  FUN_0c99fdcc();
  func_0x0c4c91b0(*(undefined4 *)(unaff_r7 + 8),1);
  func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0xc),1);
  if ((ushort)(*(short *)(unaff_r4 + 2) - 1U) < 0xe0f) {
    uRam20117964 = unaff_r9;
    if (cRam20117961 != '\0') {
      cRam20117961 = (char)unaff_r9;
      FUN_0c990924(*(undefined4 *)(unaff_r7 + 8));
    }
  }
  else {
    uRam20117964 = uRam20117964 + 1;
    if ((2 < uRam20117964) && (cRam20117961 == '\0')) {
      uRam20117964 = 0;
      cRam20117961 = '\x01';
    }
  }
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  if (unaff_r8 < 0x270b) {
    fVar1 = (float)(((unaff_r8 + 5) / 10) * 10) / 1000.0;
    FUN_0c67ddfc(fVar1);
    FUN_0c12a8bc(unaff_r7 + 0x2c,0x14,0x2cc1ff78);
  }
  else if (unaff_r8 < 0x1869b) {
    fVar1 = (float)(longlong)(int)(((unaff_r8 + 5) / 10) * 10) / 1000.0;
    FUN_0c67ddfc(fVar1);
    FUN_0c12a8bc(unaff_r7 + 0x2c,0x14,0x2cbb39b0);
  }
  else if (unaff_r8 < 0xf420e) {
    fVar1 = (float)(longlong)(int)((unaff_r8 + 0x32) - (unaff_r8 + 0x32) % 100) / 1000.0;
    FUN_0c67ddfc(fVar1);
    FUN_0c12a8bc(unaff_r7 + 0x2c,0x14,0x2cbb39b8);
  }
  else {
    fVar1 = (float)((unaff_r8 + 500) - (unaff_r8 + 500) % 1000) / 1000.0;
    FUN_0c67ddfc(fVar1);
    FUN_0c12a8bc(unaff_r7 + 0x2c,0x14,0x2cbb39c0);
  }
  FUN_0c99fd80();
  FUN_0c125c54(uRam2cd27780,uRam2cd27784,(uint)(0.0 < fVar1) * (int)fVar1);
  FUN_0c99fd80();
  if ((*(uint *)(unaff_r4 + 0xac) < 500) && (*(uint *)(unaff_r4 + 0xac) * 0x8a < 500)) {
    func_0x0c4c8960();
    return;
  }
  func_0x0c4c91b0();
  if (*(char *)(unaff_r4 + 0xa9) == '\x01') {
    func_0x0c4c9188();
    return;
  }
  func_0x0c4c9188();
  return;
}


