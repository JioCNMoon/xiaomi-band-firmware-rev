// gnss_log_file_write @ 0xc009f26  (thumb)

void gnss_log_file_write(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0x50) {
    FUN_0c006454(0x3046,&stack0xfffffff6,param_3,param_4,0x50,param_2);
    FUN_0c006504(0x3046);
    FUN_0c006454(0x3047,&stack0xfffffff6);
    FUN_0c006504(0x3047);
    FUN_0c006454(0x302b,&stack0xfffffff6);
    uVar1 = 0x302b;
  }
  else {
    FUN_0c006454(0x3046,&stack0xfffffff6,param_3,param_4,param_1,param_2);
    FUN_0c006504(0x3046);
    FUN_0c006454(0x3047,&stack0xfffffff6);
    FUN_0c006504(0x3047);
    FUN_0c006454(0x303e,&stack0xfffffff6);
    uVar1 = 0x303e;
  }
  FUN_0c006504(uVar1);
  return;
}


