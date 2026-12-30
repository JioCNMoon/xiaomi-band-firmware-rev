// FUN_0c5eb358 @ 0xc5eb358  (thumb)

void FUN_0c5eb358(void)

{
  undefined4 uStack_28;
  undefined8 *puStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  FUN_0c5e0ddc();
  uStack_20 = 0x10000000e;
  puStack_24 = &uStack_20;
  uStack_28 = 1;
  uStack_18 = 0xf;
  if (iRam20124300 != 0) {
    (**(code **)(iRam20124300 + 0x28))(uRam20124304,&uStack_28,&UNK_0c6aaeb9,0);
  }
  if (iRam20124508 != 0) {
    FUN_0c21b874(iRam20124508,&UNK_0c6aadb1);
    iRam20124508 = 0;
    uRam20124504 = 0;
  }
  if (cRam20124538 == '\0') {
    cRam20124538 = 0;
    return;
  }
  func_0x0c4c9310(0x2012452c);
  func_0x0c4c9310(0x20124520);
  cRam20124538 = 0;
  return;
}


