// activitymanager_page_register @ 0xc5edfd8  (thumb)

undefined4 activitymanager_page_register(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c4c6c9c();
    if (iVar1 == 1) {
      FUN_0c5ed29c(0x2cbfb06c,param_1);
    }
    else {
      FUN_0c5ed29c(0x2cbfb078);
    }
    return 1;
  }
  FUN_0c5ed29c(0x2cbfb014);
  return 0;
}


