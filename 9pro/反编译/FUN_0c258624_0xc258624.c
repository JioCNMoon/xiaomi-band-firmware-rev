// FUN_0c258624 @ 0xc258624  (thumb)

void FUN_0c258624(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_0c2606ac(0);
  if (cVar1 == '\x03') {
    FUN_0c46e628(param_1);
    if (param_2 == 0) {
      return;
    }
    uVar2 = 0x2c6b08f8;
  }
  else {
    if (cVar1 != '\x02') {
      return;
    }
    FUN_0c47233c(param_1);
    if (param_2 == 0) {
      return;
    }
    uVar2 = 0x2c6b0909;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  vibrate_custom_timer_cb(param_2,uVar2);
  return;
}


