// find_phone_screen_hold @ 0xc4170e0  (FUN_0c3a2658)

void find_phone_screen_hold(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  uRam2010e388 = 0;
  uorb_data_update_cb(0);
  iVar1 = func_0x0c4c8210(param_1);
  if (iVar1 != 7) {
    return;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_36 = 0x1e;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


