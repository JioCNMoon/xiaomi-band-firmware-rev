// FUN_0c44e380 @ 0xc44e380  (thumb)

void FUN_0c44e380(void)

{
  byte bVar1;
  byte abStack_bc [176];
  
  uRam200bbe98 = 0;
  bVar1 = (byte)uRam200bbe96;
  if ((uRam200bbe96 & 0x20) == 0) {
    if ((int)((uint)uRam200bbe96 << 0x1e) < 0) {
      uRam200bbe96 = uRam200bbe96 & 0xfffd;
      abStack_bc[0] = bVar1 & 0x20;
      launcher_data_reload_app_name(0x1f,abStack_bc);
    }
    if ((int)((uint)uRam200bbe96 << 0x1d) < 0) {
      uRam200bbe96 = uRam200bbe96 & 0xfffb;
      FUN_0c11665c();
    }
  }
  return;
}


