// FUN_0c668b0c @ 0xc668b0c  (thumb)

uint FUN_0c668b0c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar1 = uVar2 & 1;
  if (uVar1 != 0) {
    uVar1 = (uint)(cRam20128389 == '\x01');
  }
  if (((int)(uVar2 << 0x1e) < 0) && (cRam2012838e == '\x01')) {
    uVar1 = uVar1 + 1;
  }
  if (((int)(uVar2 << 0x1d) < 0) && (cRam20128393 == '\x01')) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


