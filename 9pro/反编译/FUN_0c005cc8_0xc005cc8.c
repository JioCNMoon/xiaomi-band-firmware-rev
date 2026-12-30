// FUN_0c005cc8 @ 0xc005cc8  (thumb)

undefined4 FUN_0c005cc8(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x52) {
    if (param_1 - 0x50 < 2) {
      BreamHelper_EnterSuspend();
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


