// romfs_opendir @ 0xc1fe528  (thumb)

void romfs_opendir(void)

{
  func_0x0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c691398);
  if (cRam200c9e69 == '\0') {
    cRam200c9e6a = cRam200c9e69;
    FUN_0c1fe404(uRam200c9b48);
  }
  else {
    cRam200c9e6a = '\x01';
  }
  return;
}


