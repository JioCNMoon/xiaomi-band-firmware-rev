// FUN_0c119174 @ 0xc119174  (thumb)

undefined4 FUN_0c119174(void)

{
  undefined1 auStack_b4 [172];
  
  if ((int)((uint)uRam200bbe96 << 0x1f) < 0) {
    auStack_b4[0] = 0;
  }
  else {
    if (cRam200bbe98 == '\0') {
      uRam200bbe96 = uRam200bbe96 | 0x11;
      FUN_0c118b20();
      return 1;
    }
    auStack_b4[0] = 6;
  }
  launcher_data_reload_app_name(0x1e,auStack_b4);
  return 1;
}


