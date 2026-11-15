// color_hex @ 0xc388c5c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void color_hex(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  
  *(undefined2 *)(unaff_r4 + param_3) = 0x8d54;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


