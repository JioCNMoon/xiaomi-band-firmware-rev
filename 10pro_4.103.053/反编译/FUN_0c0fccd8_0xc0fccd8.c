// FUN_0c0fccd8 @ 0xc0fccd8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c0fcd4e) */

undefined8 FUN_0c0fccd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 in_stack_000000e8;
  
  if (unaff_r5 != 0x81) {
    return CONCAT44(param_2,param_2);
  }
  if (unaff_r6 != 0) {
    return CONCAT44(unaff_r6,param_2);
  }
  software_bkpt(0x3b);
  *unaff_r7 = param_1;
  unaff_r7[1] = param_4;
  unaff_r7[2] = in_stack_000000e8;
  unaff_r7[3] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


