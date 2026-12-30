// FUN_0c3cd310 @ 0xc3cd310  (thumb)

void FUN_0c3cd310(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)bRam200b62b2;
  uVar2 = (uint)bRam200b62b1;
  FUN_0c06b0e8(6,0x2c74f380,0x2c6eee02,0x2c75088e,*(undefined4 *)(uVar2 * 4 + 0x2c751814),
               *(undefined4 *)(uVar1 * 4 + 0x2c751814));
  if ((uVar1 == 1) && (uVar2 == 0)) {
    FUN_0c3cd23c(1,0);
    FUN_0c3c893c(0,0);
  }
  uRam200b62b0 = 0;
  if (cRam200b62b4 != '\0') {
    cRam200b62b4 = '\0';
    FUN_0c3cb174(uVar1,uRam200b62b5,uRam200b62b6);
  }
  return;
}


