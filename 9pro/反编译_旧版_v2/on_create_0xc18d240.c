// on_create @ 0xc18d240  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void on_create(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int unaff_r4;
  
  *(undefined2 *)(unaff_r4 + 0x32) = param_3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


