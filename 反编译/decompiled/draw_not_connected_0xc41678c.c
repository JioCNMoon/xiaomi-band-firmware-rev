/* draw_not_connected @ 0xc41678c */

/* WARNING: Control flow encountered bad instruction data */

void draw_not_connected(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r5 = param_3;
  unaff_r5[1] = unaff_r4;
  unaff_r5[2] = unaff_r5;
  unaff_r5[3] = unaff_r6;
  unaff_r5[4] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

