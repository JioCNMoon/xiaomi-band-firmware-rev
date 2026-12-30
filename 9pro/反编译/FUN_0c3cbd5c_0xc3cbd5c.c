// FUN_0c3cbd5c @ 0xc3cbd5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cbd5c(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c3ddbb4();
  uVar2 = 0x2c68ec59;
  if (uVar1 == 0) {
    uVar2 = 0x2c6af372;
  }
  FUN_0c06b0e8(6,0x2c74f839,0x2c6eee02,0x2c750e16,uVar2);
  if (bRam200b5efa != uVar1) {
    bRam200b5efa = (byte)uVar1;
    if (uVar1 == 0) {
      uRam200b5d90 = uRam200b5d90 & 0xfffffffe;
      uRam200b5e3c = uRam200b5e3c & 0xfffffffe;
      uRam200b5ef4 = uRam200b5ef4 & 0xfffffffe;
    }
    else {
      uRam200b5d90 = uRam200b5d90 | 1;
      uRam200b5e3c = uRam200b5e3c | 1;
      uRam200b5ef4 = uRam200b5ef4 | 1;
    }
    FUN_0c3c87e8(0x2c6eecb8);
    FUN_0c3c87e8(_FUN_0c3cbe0c,uRam200b5e3c);
    FUN_0c3c87e8(0x2c6eed8b,uRam200b5ef4);
    FUN_0c3cb3cc(0);
    FUN_0c3cb6a8(0);
    FUN_0c3cb98c(0);
  }
  return;
}


