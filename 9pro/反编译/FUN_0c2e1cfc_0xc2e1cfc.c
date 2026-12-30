// FUN_0c2e1cfc @ 0xc2e1cfc  (thumb)

void FUN_0c2e1cfc(void)

{
  uRam200d0bd0 = uRam200d0bd0 + 1;
  if (cRam200d0bc8 != '\0') {
    *(byte *)(iRam200d0bcc + 0x14) = *(byte *)(iRam200d0bcc + 0x14) | 1;
    FUN_0c2dd6f0(0xb,1);
    FUN_0c2dd6ca(7);
    FUN_0c06b0e8(6,0x2c6e66ad,0x2c6e6851,0x2c6e865f);
  }
  if ((4 < uRam200d0bd0) && (cRam200d0bc8 == '\0')) {
    *(byte *)(iRam200d0bcc + 0x14) = *(byte *)(iRam200d0bcc + 0x14) | 1;
    FUN_0c2dd6f0(0xb);
    FUN_0c2dd6ca(7);
    FUN_0c06b0e8(6,0x2c6e66ad,0x2c6e6851,0x2c6e865f);
  }
  return;
}


