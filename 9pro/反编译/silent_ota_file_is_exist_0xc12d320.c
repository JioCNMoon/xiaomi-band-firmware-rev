// silent_ota_file_is_exist @ 0xc12d320  (thumb)

void silent_ota_file_is_exist(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    while( true ) {
      if (param_1[4] <= iVar1) break;
      insert_message(*param_1 + iVar1 * 0x10,param_1);
      iVar1 = iVar1 + 1;
    }
    (*pcRam200a19cc)();
    *param_1 = 0;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


