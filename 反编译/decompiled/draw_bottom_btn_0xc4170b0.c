/* draw_bottom_btn @ 0xc4170b0 */

/* WARNING: Control flow encountered bad instruction data */

void draw_bottom_btn(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

