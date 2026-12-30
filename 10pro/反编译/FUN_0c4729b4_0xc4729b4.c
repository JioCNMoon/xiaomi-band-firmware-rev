// FUN_0c4729b4 @ 0xc4729b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c472984) */

undefined4 FUN_0c4729b4(void)

{
  undefined4 uVar1;
  int in_r3;
  uint unaff_r5;
  uint unaff_r6;
  
  if (SBORROW4(unaff_r5 >> 0x1a,0xba)) {
    uVar1 = FUN_0c9d9860(in_r3 >> 3,in_r3,0xd);
    return uVar1;
  }
  if ((unaff_r5 >> 0x1a & ~unaff_r6) == 0xbb) {
    return 0x10;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


