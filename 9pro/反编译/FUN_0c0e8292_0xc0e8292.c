//  @ 0xc0e8292  (thumb)

void FUN_0c0e8292(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char *param_5)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];
  
  pcVar1 = param_5 + 4;
  iVar2 = (int)*param_5;
  func_0x0c476a14(auStack_48,param_3,param_1,pcVar1);
  FUN_0c0e79a4(auStack_48,auStack_48,param_5);
  lvx_page_title_create(param_1,param_1,auStack_48,param_5);
  lvx_page_title_create(param_3,param_3,auStack_48,param_5);
  on_delete_event(auStack_48,param_4,param_2,pcVar1,iVar2);
  func_0x0c476a14(param_4,param_4,param_2,pcVar1);
  func_0x0c476a14(auStack_68,param_3,param_1,pcVar1);
  lvx_page_title_create(param_2,param_2,auStack_68,param_5);
  on_delete_event(auStack_68,param_1,param_3,pcVar1,iVar2);
  FUN_0c0e79a4(param_3,param_4,param_5);
  func_0x0c476a14(param_3,param_3,auStack_68,pcVar1);
  func_0x0c476a14(auStack_88,param_1,param_3,pcVar1);
  lvx_page_title_create(param_4,param_4,auStack_88,param_5);
  func_0x0c476a14(param_4,param_4,param_2,pcVar1);
  FUN_0c0e79a4(auStack_88,auStack_48,param_5);
  func_0x0c476a14(auStack_88,auStack_88,auStack_68,pcVar1);
  func_0x0c476a14(auStack_68,auStack_88,param_1,pcVar1);
  lvx_page_title_create(auStack_68,auStack_68,auStack_48,param_5);
  func_0x0c476a14(param_2,auStack_68,param_2,pcVar1);
  FUN_0c0e78c4(param_1,auStack_88,iVar2);
  return;
}


