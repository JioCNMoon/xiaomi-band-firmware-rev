/* tmpfs_unmap @ 0xc5df770 */

/* WARNING: Control flow encountered bad instruction data */

void tmpfs_unmap(undefined1 param_1)

{
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 6) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

