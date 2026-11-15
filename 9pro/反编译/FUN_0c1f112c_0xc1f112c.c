//  @ 0xc1f112c  (thumb)

void FUN_0c1f112c(void)

{
  undefined4 uVar1;
  short unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r8;
  short *unaff_r9;
  
  do {
    uVar1 = func_0x0c3beedc();
    *unaff_r8 = uVar1;
    func_0x0c1c2f3a();
    func_0x0c1c2f4a(*unaff_r8,0xff,0);
    if (unaff_r9[1] != 0) {
      func_0x0c1baf58(*unaff_r8,3,(int)(short)(((uint)(ushort)unaff_r9[-0x35] * 0x46) / unaff_r6));
      func_0x0c1bc8b8(*unaff_r8);
    }
    unaff_r5 = unaff_r5 + 7;
    unaff_r8 = unaff_r8 + 1;
    unaff_r9 = unaff_r9 + 1;
  } while (unaff_r5 != 0x152);
  return;
}


