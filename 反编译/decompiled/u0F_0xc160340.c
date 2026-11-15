/* u0F @ 0xc160340 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void u0F(void)

{
  undefined1 uVar1;
  int in_r3;
  undefined1 unaff_r4;
  int unaff_r7;
  
  uVar1 = func_0x0c1241d4(_DAT_0c16036c);
  *(undefined1 *)(in_r3 + 0x17) = uVar1;
  *(undefined1 *)(in_r3 + 0x17) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x17) = 0xf;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

