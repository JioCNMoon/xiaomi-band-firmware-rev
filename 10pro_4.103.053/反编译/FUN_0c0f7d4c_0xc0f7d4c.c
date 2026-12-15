// FUN_0c0f7d4c @ 0xc0f7d4c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c0f7d4c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r7;
  uint in_pc;
  
  if (param_4 == 0) {
    *(short *)(param_3 + 0x36) = (short)unaff_r7;
    software_bkpt(0xb2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r7 != 0) {
    return *(undefined8 *)(unaff_r7 + (in_pc >> 0xe));
  }
  return CONCAT44(param_2,param_1);
}


