// sport_eventbus_cb @ 0xc41f874  (FUN_0c3a2658)

void sport_eventbus_cb(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  func_0x0c4c8310(param_1);
  if (iVar1 != 7) {
    return;
  }
  clock_eventbus_cb();
  return;
}


