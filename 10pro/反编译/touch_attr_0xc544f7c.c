// touch_attr @ 0xc544f7c  (thumb)

undefined4 touch_attr(void)

{
  undefined4 *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lStack_20;
  
  lStack_20 = FUN_0c131664(0);
  puVar1 = (undefined4 *)FUN_0c134990(&lStack_20);
  if (puRam20119f04 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbcf64c,0x2cbd229c,0x2cd35430);
  }
  else {
    lVar3 = FUN_0c134b24(puRam20119f04);
    uVar2 = (uint)(lStack_20 - lVar3);
    if ((uint)-(int)((ulonglong)(lStack_20 - lVar3) >> 0x20) < (uint)(uVar2 < 0x15181)) {
      return 1;
    }
    FUN_0c130d20(3,0x2cbcf678,0x2cbd229c,0x2cd35430,puVar1[5],puVar1[4],puVar1[3],puVar1[2],
                 puVar1[1],*puVar1,puRam20119f04[5],puRam20119f04[4],puRam20119f04[3],
                 puRam20119f04[2],puRam20119f04[1],*puRam20119f04,uVar2);
    FUN_0c130d20(6,0x2cbcf6c0,0x2cbd229c,0x2cd35430);
  }
  return 0;
}


