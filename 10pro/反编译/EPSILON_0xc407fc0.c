// EPSILON @ 0xc407fc0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 EPSILON(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (cRam2010d8a5 != '\0') {
    return *(undefined1 *)(_FUN_0c407fec + 0x18);
  }
  FUN_0c5687f8(_FUN_0c407fec,0x1d,param_3,0,param_4);
  FUN_0c568830(0x2010d8a8);
  cRam2010d8a5 = 1;
  return *(undefined1 *)(_FUN_0c407fec + 0x18);
}


