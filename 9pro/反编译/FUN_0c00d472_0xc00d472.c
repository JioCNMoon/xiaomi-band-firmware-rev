// FUN_0c00d472 @ 0xc00d472  (thumb)

undefined4 FUN_0c00d472(undefined1 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    param_2 = 0xffffffff;
  }
  else {
    pcVar1 = *(code **)(param_3 * 0x14 + 0x200e9b88);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(param_1);
    }
  }
  return param_2;
}


