// FUN_0c5aedd8 @ 0xc5aedd8  (thumb)

void FUN_0c5aedd8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[0x3c] = 0;
  puVar1[0x3d] = 0;
  uRam2011ff3c = 0;
  puVar1[6] = 0;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  puVar1[0xc] = 0;
  *(undefined1 *)(puVar1 + 0x11) = 0;
  puVar1[0x12] = 0;
  *(undefined1 *)(puVar1 + 0x17) = 0;
  puVar1[0x18] = 0;
  *(undefined1 *)(puVar1 + 0x1d) = 0;
  puVar1[0x1e] = 0;
  *(undefined1 *)(puVar1 + 0x23) = 0;
  puVar1[0x24] = 0;
  *(undefined1 *)(puVar1 + 0x29) = 0;
  puVar1[0x2a] = 0;
  *(undefined1 *)(puVar1 + 0x2f) = 0;
  puVar1[0x30] = 0;
  *(undefined1 *)(puVar1 + 0x35) = 0;
  puVar1[0x36] = 0;
  *(undefined1 *)(puVar1 + 0x3b) = 0;
  puVar1[5] = 0;
  if (puVar1[0x3e] != 0) {
    func_0x0c4c8c08();
    puVar1[0x3e] = 0;
  }
  check_tv_control();
  aod_alarm_cb(puVar1);
  return;
}


