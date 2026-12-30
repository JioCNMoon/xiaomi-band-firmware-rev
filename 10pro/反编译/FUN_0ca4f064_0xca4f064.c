// FUN_0ca4f064 @ 0xca4f064  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca4f064(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  coprocessor_function(0xf,2,6,in_cr7,in_cr0,in_cr1);
  *(undefined2 *)(param_3 + 4) = 0xac;
  coprocessor_function(0xf,9,6,in_cr7,in_cr12,in_cr1);
  coprocessor_function(0xf,0xd,6,in_cr7,in_cr8,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


