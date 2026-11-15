/* all_ready_cb @ 0xc2fc51c */

undefined4 all_ready_cb(void)

{
  sbyte *unaff_r4;
  sbyte *psVar1;
  uint unaff_r6;
  int unaff_r8;
  
  psVar1 = unaff_r4 + 0x1c;
  do {
    if (unaff_r4[1] != 0) {
      if ((unaff_r8 << *unaff_r4 & unaff_r6) == 0) {
        func_0x0c7581a8();
      }
      else {
        func_0x0c75814c();
      }
    }
    unaff_r4 = unaff_r4 + 2;
  } while (unaff_r4 != psVar1);
  return 0;
}

