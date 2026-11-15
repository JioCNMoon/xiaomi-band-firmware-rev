// render_devices_view_sync @ 0xc51dd18  (FUN_0c3a2658)

void render_devices_view_sync(void)

{
  int iVar1;
  
  if (cRam20118900 == '\0') {
    cRam20118900 = 1;
    iVar1 = func_0x0c9aead0(uRam201188fc);
    if (iVar1 != 0) {
      func_0x0c9aea98(uRam201188fc);
    }
    uRam20118460 = 6;
    func_0x0c9d9b48(0x220004);
    func_0x0c9d9a94(0x220004);
    if (-1 < iRam201188f8) {
      iRam201188f8 = -1;
    }
    return;
  }
  return;
}


