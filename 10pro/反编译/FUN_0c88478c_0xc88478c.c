// FUN_0c88478c @ 0xc88478c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c88478c(undefined4 param_1,int param_2,int param_3)

{
  uint unaff_r4;
  
  if (3 < unaff_r4) {
    param_3 = param_3 - unaff_r4;
  }
  if (!SBORROW4(unaff_r4,1)) {
    return CONCAT44(param_2 + -0x18,*(undefined4 *)(param_2 + -0x14));
  }
  func_0x0c9cde76(param_1,param_2,param_3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


