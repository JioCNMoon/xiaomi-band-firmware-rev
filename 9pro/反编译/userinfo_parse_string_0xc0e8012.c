// userinfo_parse_string @ 0xc0e8012  (thumb)

void userinfo_parse_string(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];
  
  iVar3 = (int)*param_4;
  iVar1 = unsubscribe_eventbus(param_3,iVar3);
  if (iVar1 == 0) {
    FUN_0c0e79a4(auStack_48,param_2,param_4);
    lvx_page_title_create(auStack_68,param_1,auStack_48,param_4);
    FUN_0c0e79a4(auStack_48,auStack_48,param_4);
    lvx_page_title_create(param_2,param_2,param_3,param_4);
    pcVar2 = param_4 + 4;
    FUN_0c0e79a4(param_3,param_3,param_4);
    on_delete_event(param_1,param_1,param_3,pcVar2,iVar3);
    on_delete_event(param_3,param_3,param_3,pcVar2,iVar3);
    func_0x0c476a14(param_3,param_1,param_3,pcVar2);
    lvx_page_title_create(param_1,param_1,param_3,param_4);
    on_delete_event(param_3,param_1,param_1,pcVar2,iVar3);
    on_delete_event(param_1,param_1,param_3,pcVar2,iVar3);
    if (*param_1 << 0x1f < 0) {
      iVar1 = func_0x0c44ed14(param_1,param_1,pcVar2);
      add_event_to_page(param_1,iVar3);
      param_1[iVar3 + 0x3fffffff] = param_1[iVar3 + 0x3fffffff] | iVar1 << 0x1f;
    }
    else {
      add_event_to_page(param_1,iVar3);
    }
    FUN_0c0e79a4(param_3,param_1,param_4);
    func_0x0c476a14(param_3,param_3,auStack_68,pcVar2);
    func_0x0c476a14(param_3,param_3,auStack_68,pcVar2);
    func_0x0c476a14(auStack_68,auStack_68,param_3,pcVar2);
    lvx_page_title_create(param_1,param_1,auStack_68,param_4);
    func_0x0c476a14(auStack_48,param_1,auStack_48,pcVar2);
    FUN_0c0e78c4(param_1,param_3,iVar3);
    FUN_0c0e78c4(param_3,param_2);
    FUN_0c0e78c4(param_2,auStack_48);
  }
  return;
}


