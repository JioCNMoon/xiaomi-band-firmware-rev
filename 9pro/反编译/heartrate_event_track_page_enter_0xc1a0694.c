// heartrate_event_track_page_enter @ 0xc1a0694  (thumb)

void heartrate_event_track_page_enter(int param_1)

{
  uint uVar1;
  
  func_0x0c06b0e8(6,0x2c6767d9,0x2c6767cd,bRam200be425);
  uVar1 = (uint)bRam200be425;
  if (uVar1 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    if (*(char *)(param_1 + 8) != '\0') {
      FUN_0c19f43c(param_1);
    }
  }
  else {
    *(uint *)(param_1 + 0x18) = uVar1;
    *(uint *)(param_1 + 0x14) = uVar1 - 1;
  }
  return;
}


