// FUN_0c2d7520 @ 0xc2d7520  (thumb)

void FUN_0c2d7520(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (param_2 != 0x16) {
      return;
    }
    uVar1 = 0;
  }
  else {
    if (param_2 != 4) {
      if (param_2 != 0x12) {
        return;
      }
      (**(code **)(iRam200a1d40 + 0xc))();
      notify_set_user_data();
      return;
    }
    uVar1 = 1;
  }
  FUN_0c2d74c8(uVar1);
  return;
}


