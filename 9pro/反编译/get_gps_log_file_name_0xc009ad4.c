// get_gps_log_file_name @ 0xc009ad4  (thumb)

void get_gps_log_file_name
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = LD2OS_writeFile();
  FUN_0c006454(0x3005,&stack0xfffffff6,param_3,param_4,param_1,param_2);
  FUN_0c006504(0x3005);
  BreamHelper_EnableBlindGalSearch(uVar1);
  FUN_0c00b4d0(0x10);
  uVar1 = LD2OS_writeFile();
  FUN_0c006454(0x3005,&stack0xfffffff6);
  FUN_0c006504(0x3005);
  BreamHelper_EnableBlindGalSearch(uVar1);
  return;
}


