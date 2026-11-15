// bt_event_companion_device_info_update @ 0xc056678  (thumb)

void bt_event_companion_device_info_update(void)

{
  if (((uint)bRam20097bad & 1 << sRam200b56b9) != 0) {
    bRam20097bad = bRam20097bad & ~(byte)(1 << sRam200b56b9);
    func_0x0c478b64();
  }
  return;
}


