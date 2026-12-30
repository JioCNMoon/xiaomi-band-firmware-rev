// FUN_0c172258 @ 0xc172258  (thumb)

undefined4 FUN_0c172258(int param_1)

{
  if (cRam200ff4d0 != '\0') {
    uRam402001c0 = uRam402001c0 & 0xff7fffff | -param_1 & 0x800000U;
  }
  return 0;
}


