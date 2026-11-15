// sp_backspace_timer_cb @ 0xc1691e0  (thumb)

void sp_backspace_timer_cb(undefined4 param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c168c34();
  if ((int)((ulonglong)uVar2 >> 0x20) != 6) {
    if ((int)uVar2 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
    }
    FUN_0c14eba8(param_1,uVar1);
  }
  return;
}


