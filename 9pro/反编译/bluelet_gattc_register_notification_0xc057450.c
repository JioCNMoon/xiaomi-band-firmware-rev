// bluelet_gattc_register_notification @ 0xc057450  (thumb)

undefined4 bluelet_gattc_register_notification(undefined4 param_1)

{
  undefined4 uVar1;
  char acStack_11 [5];
  
  gattc_discover_timeout(param_1,0x10075,1,acStack_11);
  FUN_0c06e82c(10000);
  gattc_discover_timeout(param_1,0x10075,1,acStack_11);
  if (acStack_11[0] == '`') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffed;
  }
  return uVar1;
}


