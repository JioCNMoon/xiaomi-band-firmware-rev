// silent_ota_data_cb @ 0xc12d602  (thumb)

void silent_ota_data_cb(int param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 auStack_810 [2052];
  
  if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1a) < 0)) {
    iVar1 = func_0x0c136624(auStack_810,0x800,in_stack_00000000,&stack0x00000004,&stack0x00000004);
    auStack_810[iVar1] = 10;
    auStack_810[iVar1 + 1] = 0;
    start_message_toast(param_1);
  }
  return;
}


