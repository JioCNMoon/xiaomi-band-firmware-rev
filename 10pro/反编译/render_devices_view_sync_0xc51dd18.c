// render_devices_view_sync @ 0xc51dd18  (thumb)

void render_devices_view_sync(void)

{
  int iVar1;
  
  if (cRam20118900 == '\0') {
    cRam20118900 = 1;
    iVar1 = FUN_0c9aead0(uRam201188fc);
    if (iVar1 != 0) {
      FUN_0c9aea98(uRam201188fc);
    }
    uRam20118460 = 6;
    FUN_0c9d9b48(0x220004);
    FUN_0c9d9a94(0x220004);
    if (-1 < iRam201188f8) {
      iRam201188f8 = -1;
    }
    return;
  }
  return;
}


