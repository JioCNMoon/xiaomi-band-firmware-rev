// get_default @ 0xc3c3f68  (thumb)

void get_default(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  short *unaff_r7;
  
  func_0x0c1ba580(unaff_r7 + 4);
  iVar1 = func_0x0c1d7a44(unaff_r7 + 4);
  if (iVar1 != 0) {
    func_0x0c1ba580();
    unaff_r7[2] = *unaff_r7 + -1 + (ushort)((uint)(*(int *)(unaff_r4 + 0x2c) << 0xb) >> 0x15);
    unaff_r7[3] = unaff_r7[1] + -1 + (*(ushort *)(unaff_r4 + 0x2e) >> 5);
    func_0x0c1c6378();
    *(undefined4 *)(unaff_r5 + 0xc) = unaff_r6;
  }
  return;
}


