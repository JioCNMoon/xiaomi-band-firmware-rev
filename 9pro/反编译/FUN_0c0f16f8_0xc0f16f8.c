// FUN_0c0f16f8 @ 0xc0f16f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f16f8(void)

{
  setEndianState(0);
  FUN_0c06b0e8(6,0x2c6478fb,0x2c7439c5,0x2c64a002);
  if (cRam200a1730 == '\x02') {
    cRam200a1730 = '\0';
    calorie_widget_create();
    FUN_0c0e8f2c(0);
    FUN_0c47d010();
    if (*_FUN_0c0f17a0 == '\0') {
      *_FUN_0c0f17a0 = '\x01';
      capture_notify(uRam200ba4d8,0x200bb418);
    }
    FUN_0c099a74(0x200bb418,&UNK_0c176e21,1000,0,0,0);
  }
  else {
    FUN_0c06b0e8(4,0x2c6479ac,0x2c7439c5,0x2c64a002,cRam200a1730,2);
  }
  return;
}


