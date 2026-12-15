// FUN_0c9a4fdc @ 0xc9a4fdc  (thumb)

uint FUN_0c9a4fdc(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar1 = uVar2 & 1;
  if (uVar1 != 0) {
    uVar1 = (uint)(cRam2011eef5 == '\x01');
  }
  if (((int)(uVar2 << 0x1e) < 0) && (cRam2011eefa == '\x01')) {
    uVar1 = uVar1 + 1;
  }
  if (((int)(uVar2 << 0x1d) < 0) && (cRam2011eeff == '\x01')) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


