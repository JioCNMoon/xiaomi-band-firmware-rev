/* course @ 0xc358124 */

/* WARNING: Control flow encountered bad instruction data */

void course(void)

{
  int in_r3;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  *(char *)(in_r12 + -0xb6) = (char)*(undefined2 *)(in_r12 + -0xb6);
  *(short *)(in_r3 + 0x28) = (short)unaff_r7;
  *(int *)(unaff_r5 + unaff_r7) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

