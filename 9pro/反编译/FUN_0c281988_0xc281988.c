//  @ 0xc281988  (thumb)

void FUN_0c281988(uint param_1)

{
  func_0x0c06b0e8(6,0x2c6bf798,0x2c6be865,0x2c6c016c);
  if (iRam200cdcc4 != 0) {
    func_0x0c1d8698();
    iRam200cdcc4 = 0;
  }
  uRam200cdcc0 = 0;
  uRam200cdea1 = 0;
  uRam200cde9c = 0;
  if (iRam200cdfc4 != 0) {
    func_0x0c3e6f20();
    iRam200cdfc4 = 0;
  }
  if (param_1 == 0) {
LAB_0c2819fc:
    func_0x0c06b0e8(6,0x2c6bf7eb,0x2c6be865,0x2c6c016c,param_1);
    FUN_0c27ea0c();
  }
  else {
    param_1 = (uint)*(ushort *)(param_1 + 0x90);
    if (2 < param_1 - 1) {
      if ((param_1 != 5) && (param_1 != 0)) {
        func_0x0c06b0e8(6,0x2c6bf807,0x2c6be865,0x2c6c016c);
        goto LAB_0c2819ea;
      }
      goto LAB_0c2819fc;
    }
    uRam200cdea0 = 0;
    func_0x0c06b0e8(6,0x2c6bf7c2,0x2c6be865,0x2c6c016c);
  }
  FUN_0c27e83c(uRam200cdcf4);
LAB_0c2819ea:
  func_0x0c258612(0x2c6bf783);
  return;
}


