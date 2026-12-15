// FUN_0c198bb4 @ 0xc198bb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c198bb4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  char in_OV;
  
  *unaff_r5 = param_1;
  unaff_r5[1] = param_2;
  unaff_r5[2] = param_3;
  unaff_r5[3] = unaff_r5;
  unaff_r5[4] = unaff_r6;
  if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x0c19957c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0xa6,0x183,0xb9,0xad,param_3);
  return;
}


