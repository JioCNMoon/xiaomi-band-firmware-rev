// lv_aligned_span_set_text @ 0xc0ebe34  (thumb)

void lv_aligned_span_set_text(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  *(short *)(unaff_r7 + 8) = (short)in_r3;
  iVar1 = func_0x0c06674e(unaff_r7 + 0xd,unaff_r7 + 4);
  if (iVar1 != 0) {
    func_0x0c3451e0(unaff_r7 + 0xd);
    func_0x0c06b0e8(6,0x2c642d07,0x2c7439c5,0x2c646463);
    (**(code **)(*unaff_r5 + 0x90))(*unaff_r4,unaff_r7 + 0xc);
  }
  return;
}


