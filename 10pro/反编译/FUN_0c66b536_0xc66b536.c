// FUN_0c66b536 @ 0xc66b536  (thumb)

void FUN_0c66b536(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x200e0a7c) = param_2;
  if (param_1 != 1) {
    if (((((cRam200e0a7e == '\0' && cRam200e0a7f == '\0') && cRam200e0a80 == '\0') &&
         cRam200e0a81 == '\0') && cRam200e0a82 == '\0') && (cRam200e0a7d != '\0')) {
      (**(code **)(iRam200e0a64 + 8))();
    }
    return;
  }
  battery_aod_mode(0x200e0a84,10,*(undefined1 *)(iRam200e0a58 + 3));
  return;
}


