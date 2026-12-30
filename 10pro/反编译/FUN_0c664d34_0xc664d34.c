// FUN_0c664d34 @ 0xc664d34  (thumb)

void FUN_0c664d34(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_60 [80];
  
  if (bRam20127fde < 0x10) {
    battery_touch_palm(0x20127f88);
    bRam20127fdc = bRam20127fdc | 0x80;
    FUN_0c664b7c(param_1);
    return;
  }
  puVar1 = (undefined4 *)0x20127fbc;
  auStack_60[0] = 6;
  do {
    puVar1 = puVar1 + 1;
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(9,auStack_60);
    }
  } while (puVar1 != (undefined4 *)0x20127fc8);
  return;
}


