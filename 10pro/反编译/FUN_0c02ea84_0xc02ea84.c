// FUN_0c02ea84 @ 0xc02ea84  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c02ea84(undefined4 *param_1)

{
  int unaff_r4;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000008;
  int in_stack_0000037c;
  
  if ((param_1[1] == 0) && (in_CY && !in_ZR)) {
    software_interrupt(0xd);
    return CONCAT44(in_stack_00000000,in_stack_00000008);
  }
  if (in_NG != '\0') {
    *(undefined2 *)*param_1 = (short)(undefined2 *)*param_1;
    SendEvent();
  }
  *(undefined4 *)in_stack_00000000 = in_stack_00000000;
  if (in_OV == '\0') {
    *(char *)(unaff_r4 + 6) = (char)in_stack_00000000;
  }
  if (in_OV != '\0') {
    *(short *)(in_stack_0000037c + 0x3c) = (short)unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


