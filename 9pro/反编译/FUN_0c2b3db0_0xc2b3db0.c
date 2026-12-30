// FUN_0c2b3db0 @ 0xc2b3db0  (thumb)

void FUN_0c2b3db0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iStack_48;
  int iStack_44;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_1 != 0) {
    if (param_3 == 0 && param_4 == 0) {
      vibrate_custom_timer_cb(param_1,0x2c65575d);
    }
    else {
      iStack_48 = param_3;
      iStack_44 = param_4;
      func_0x0c4349c0(auStack_3c,0,0x2c);
      FUN_0c06e72c(&iStack_48,auStack_3c);
      check_support_language(param_1,0x2c6bc2c8,uStack_34,uStack_38);
    }
  }
  return;
}


