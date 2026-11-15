//  @ 0xc433940  (thumb)

void FUN_0c433940(void)

{
  undefined4 uVar1;
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  
  func_0x0c1d8710();
  func_0x0c1d8710();
  func_0x0c1d9218();
  unaff_r7[0xb] = 0x14a;
  *unaff_r7 = unaff_r4;
  unaff_r7[0xc] = -unaff_r5;
  unaff_r7[1] = unaff_r9;
  uVar1 = func_0x0c217eb4();
  if (unaff_r8 != 0x7fffffff) {
    unaff_r7[8] = uVar1;
    unaff_r7[9] = uVar1;
    unaff_r7[10] = unaff_r8;
    func_0x0c1dbb58();
  }
  func_0x0c1d9218(unaff_r7 + 0x13);
  unaff_r7[0x1e] = 0x14a;
  unaff_r7[0x1f] = -unaff_r5;
  unaff_r7[0x14] = &UNK_0c29764b;
  unaff_r7[0x13] = unaff_r4;
  uVar1 = func_0x0c217edc();
  if (in_r3 != 0x7fffffff) {
    unaff_r7[0x1b] = uVar1;
    unaff_r7[0x1c] = uVar1;
    unaff_r7[0x1d] = in_r3;
    func_0x0c1dbb58(unaff_r7 + 0x13);
  }
  return;
}


