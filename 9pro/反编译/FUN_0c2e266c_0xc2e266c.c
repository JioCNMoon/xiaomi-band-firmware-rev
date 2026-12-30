// FUN_0c2e266c @ 0xc2e266c  (thumb)

void FUN_0c2e266c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam200d0b98;
  uRam200d0e44 = uRam200d0e44 + 1;
  if (cRam200bd27c != '\0') {
    *(byte *)(iRam200d0e40 + 0x14) = *(byte *)(iRam200d0e40 + 0x14) | 1;
    FUN_0c1c2cf2(uVar1);
    uVar1 = FUN_0c1debbc(uRam200d0b98);
    uVar2 = FUN_0c0645e0(0x2c6e6958);
    FUN_0c2de89c(uVar1,uVar2);
    uVar1 = FUN_0c2de51c(uRam200d0b98,0x2c6ba5dc);
    FUN_0c1bafe2(uVar1,2,0,200);
    vibrate_custom_timer_cb(uVar1,0x2c5dd19e);
    if (iRam200d07b0 != 0) {
      FUN_0c1d8698();
      iRam200d07b0 = 0;
    }
    iRam200d07b0 = FUN_0c1da288(&UNK_0c361531,2000,0);
  }
  if ((9 < uRam200d0e44) && (cRam200bd27c == '\0')) {
    *(byte *)(iRam200d0e40 + 0x14) = *(byte *)(iRam200d0e40 + 0x14) | 1;
    FUN_0c2e25fc();
  }
  return;
}


