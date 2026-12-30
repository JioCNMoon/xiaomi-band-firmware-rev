// FUN_0c672e90 @ 0xc672e90  (thumb)

undefined4 FUN_0c672e90(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam2012885c != '\x01') {
    return 3;
  }
  if (bRam2012889c != 0) {
    return 4;
  }
  if ((uint)uRam201288a0 * 0x10 < param_1) {
    return 0xe0;
  }
  if (cRam201288a3 != '\0') {
    bRam201288e7 = bRam201288e7 & 0xfe;
    uRam201288a8 = param_1;
    uRam201288ac = (uint)bRam2012889c;
    uRam201288b0 = param_2;
    uVar1 = FUN_0c672184(0x20128848,1);
    return uVar1;
  }
  return 0xe6;
}


