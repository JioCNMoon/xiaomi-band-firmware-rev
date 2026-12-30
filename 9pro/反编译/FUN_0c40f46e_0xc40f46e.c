// FUN_0c40f46e @ 0xc40f46e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c40f46e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 in_r12;
  undefined4 in_lr;
  bool in_NG;
  bool in_ZR;
  bool in_OV;
  undefined4 in_cr6;
  
  if (in_OV) {
    *unaff_r10 = 0xc40f476;
    unaff_r10[-1] = in_lr;
    unaff_r10[-2] = in_r12;
    unaff_r10[-3] = param_3;
    unaff_r10[-4] = param_1;
    unaff_r10 = unaff_r10 + -5;
  }
  if (in_NG) {
    param_4 = param_4 + -0xca3;
  }
  if (!in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_OV) {
    *unaff_r11 = in_lr;
    unaff_r11[-1] = register0x00000054;
    unaff_r11[-2] = unaff_r10;
    unaff_r11[-3] = unaff_r7;
    unaff_r11[-4] = unaff_r5;
    unaff_r11[-5] = param_2;
    unaff_r11[-6] = param_1;
    unaff_r11[-7] = param_1;
    unaff_r11[-6] = param_2;
    unaff_r11[-5] = unaff_r5;
    unaff_r11[-4] = unaff_r10;
    unaff_r11[-3] = register0x00000054;
    unaff_r11[-2] = in_lr;
    coprocessor_store(4,in_cr6,param_4);
  }
  if (in_NG) {
    *(char *)((int)unaff_r10 + -0xc76) = (char)param_3;
  }
  if (in_NG != in_OV) {
    param_3 = *(undefined4 *)(unaff_r7 + -0xc76);
  }
  if (in_NG) {
    *unaff_r4 = param_3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


