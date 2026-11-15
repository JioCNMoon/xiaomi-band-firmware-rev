// ui_refresh_cb @ 0xc0e81ce  (thumb)

void ui_refresh_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  char *param_5)

{
  char cVar1;
  char *pcVar2;
  undefined1 auStack_48 [36];
  
  pcVar2 = param_5 + 4;
  cVar1 = *param_5;
  func_0x0c476a14(auStack_48,param_3,param_1,pcVar2);
  FUN_0c0e79a4(auStack_48,auStack_48,param_5);
  lvx_page_title_create(param_1,param_1,auStack_48,param_5);
  lvx_page_title_create(param_3,param_3,auStack_48,param_5);
  func_0x0c476a14(param_4,param_4,param_2,pcVar2);
  FUN_0c0e79a4(auStack_48,param_4,param_5);
  func_0x0c476a14(auStack_48,auStack_48,param_1,pcVar2);
  func_0x0c476a14(auStack_48,auStack_48,param_3,pcVar2);
  func_0x0c476a14(param_3,param_3,param_1,pcVar2);
  lvx_page_title_create(param_2,param_2,param_3,param_5);
  func_0x0c476a14(param_3,param_1,auStack_48,pcVar2);
  lvx_page_title_create(param_4,param_4,param_3,param_5);
  func_0x0c476a14(param_4,param_4,param_2,pcVar2);
  FUN_0c0e78c4(param_3,auStack_48,(int)cVar1);
  return;
}


