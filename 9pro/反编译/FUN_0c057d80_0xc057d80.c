// FUN_0c057d80 @ 0xc057d80  (thumb)

void FUN_0c057d80(int param_1,uint param_2,int param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 uStack_2a;
  char acStack_29 [5];
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c5dd398);
  }
  else {
    uVar2 = param_2;
    puVar3 = param_4;
    do {
      puVar1 = (undefined1 *)gui_test_gatts_write_request_callback(param_1,uVar2);
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = *puVar3;
      }
      if ((param_2 & 0x10000) == 0) {
        acStack_29[0] = (char)(uVar2 >> 8);
        FUN_0c483584(param_1);
        if (acStack_29[0] != '\0') {
          gui_test_file_exist(param_1,0x79,acStack_29,1);
        }
        uStack_2a = (undefined1)uVar2;
        gui_test_file_exist(param_1,0x7a,&uStack_2a,1);
        FUN_0c06e82c(10);
        gui_test_file_exist(param_1,0x7b,puVar3,1);
        if (acStack_29[0] != '\0') {
          uStack_2a = 0;
          gui_test_file_exist(param_1,0x79,&uStack_2a,1);
        }
        FUN_0c478c18(param_1);
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar2 != param_3 + param_2);
    if ((param_2 & 0x10000) != 0) {
      gui_test_file_exist(param_1,param_2 & 0xff,param_4,param_3);
    }
  }
  return;
}


