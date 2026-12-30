// FUN_0c48360c @ 0xc48360c  (thumb)

void FUN_0c48360c(undefined4 param_1,int param_2)

{
  byte bStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  
  func_0x0c4349c0(&uStack_20,0,0xd);
  FUN_0c483584(param_1);
  if (param_2 != 1) {
    gattc_discover_timeout(param_1,0x10028,1,&bStack_21);
    bStack_21 = bStack_21 & 0xfe | 1;
    FUN_0c057d80(param_1,0x10028,1,&bStack_21);
    bluelet_hidd_watch_init(param_1,&uStack_20);
  }
  else {
    gattc_discover_timeout(param_1,0x10035,1,&bStack_21);
    bStack_21 = bStack_21 & 0x9f | 0x40;
    FUN_0c057d80(param_1,0x10035,1,&bStack_21);
    gattc_discover_timeout(param_1,0x10028,1,&bStack_21);
    bStack_21 = bStack_21 & 0xfc | 2;
    FUN_0c057d80(param_1,0x10028,1,&bStack_21);
    gattc_discover_timeout(param_1,0,1,&bStack_21);
    bStack_21 = bStack_21 & 0xfe | 1;
    FUN_0c057d80(param_1,0,1,&bStack_21);
    bluelet_hidd_watch_init(param_1,&uStack_20);
  }
  uStack_1f = param_2 != 1;
  __mode(param_1,&uStack_20);
  FUN_0c478c18(param_1);
  return;
}


