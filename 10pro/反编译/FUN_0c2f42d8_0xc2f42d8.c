// FUN_0c2f42d8 @ 0xc2f42d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c2f42f4: Changing call to branch */

void FUN_0c2f42d8(uint *param_1,int param_2,uint param_3)

{
  uint in_lr;
  undefined1 in_NG;
  undefined1 in_ZR;
  undefined1 in_OV;
  undefined4 in_cr1;
  
  if ((bool)in_OV) {
    if (!(bool)in_OV) {
      in_lr = 0xc2f4300;
      param_1 = (uint *)func_0x0cb3831c(param_1,param_2);
    }
    if ((bool)in_OV) {
      if (!(bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (!(bool)in_ZR) {
        in_lr = param_3 & (int)&stack0x00000000 >> 0x13;
      }
      if (!(bool)in_NG) {
        *param_1 = in_lr;
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    coprocessor_store(0,in_cr1,param_2 + -0x38);
    coprocessor_store(5,in_cr1,param_2 + -0x38);
    coprocessor_store(0,in_cr1,param_2 + -8);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


