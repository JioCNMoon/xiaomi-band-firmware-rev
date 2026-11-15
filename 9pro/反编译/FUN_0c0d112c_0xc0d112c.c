//  @ 0xc0d112c  (thumb)

bool FUN_0c0d112c(void)

{
  int iVar1;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  
  do {
    if (unaff_r8 <= unaff_r10) {
LAB_0c0d110a:
      if (unaff_r6 == unaff_r9) {
        func_0x0c06b0e8(6,0x2c63a80d);
      }
      else {
        func_0x0c06b0e8(4,0x2c63a7f2);
      }
      func_0x0c2fdba4();
      func_0x0c070790();
      return unaff_r6 == unaff_r9;
    }
    iVar1 = func_0x0c2ff458();
    if (iVar1 < 1) {
      func_0x0c06b0e8(4,0x2c63a75d,unaff_r10);
      goto LAB_0c0d110a;
    }
    unaff_r10 = unaff_r10 + iVar1;
    unaff_r9 = func_0x0c064660();
  } while( true );
}


