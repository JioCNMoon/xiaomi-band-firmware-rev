// FUN_0c3cbe0c @ 0xc3cbe0c  (thumb)

void FUN_0c3cbe0c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r11;
  undefined4 in_cr2;
  
  coprocessor_load(0xc,in_cr2,param_3 + -0x1b8);
  coprocessor_store(0xc,in_cr2,unaff_r11 + 0x1b8);
  FUN_0c3cbd5c();
  return;
}


