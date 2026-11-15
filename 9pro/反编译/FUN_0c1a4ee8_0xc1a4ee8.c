//  @ 0xc1a4ee8  (thumb)

void FUN_0c1a4ee8(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  float fVar1;
  
  if (in_r3 == 0) {
    *(undefined1 *)(unaff_r4 + 0x15) = 1;
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x78));
    func_0x0c06b0e8(6,0x2c677eec,0x2c6768cd);
  }
  else {
    fVar1 = (*(float *)(unaff_r5 + 0x78) - *(float *)(unaff_r4 + 0x10)) +
            *(float *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
    *(float *)(unaff_r4 + 0x18) = fVar1;
    func_0x0c486028(fVar1);
    func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x78));
    func_0x0c06b0e8(6,0x2c677efd,0x2c6768cd);
  }
  return;
}


