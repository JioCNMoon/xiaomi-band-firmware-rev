// FUN_0c4b272e @ 0xc4b272e  (thumb)

void FUN_0c4b272e(void)

{
  int *unaff_r4;
  int unaff_r5;
  
  FUN_0c9c1eac(*(undefined4 *)(unaff_r5 + 0x18),*(uint *)(unaff_r5 + 0x10) & 0xfffffffe);
  FUN_0c9c1eac();
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  unaff_r4[1] = (int)(unaff_r4 + 2);
  if (*unaff_r4 != 0) {
    func_0x0c596bc8();
    FUN_0c2859c4(*unaff_r4);
    *unaff_r4 = 0;
  }
  return;
}


