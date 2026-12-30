// FUN_0c3dc980 @ 0xc3dc980  (thumb)

void FUN_0c3dc980(void)

{
  uint uVar1;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar2;
  
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  uVar2 = timeHour12H();
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  *(undefined8 *)(unaff_r4 + 0x88) = uVar2;
  if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
    FUN_0c06b0e8(3,0x2c755264,0x2c6d53ef,0x2c7584d5);
    FUN_0c3dc900();
  }
  else {
    FUN_0c06b0e8(6,0x2c75529a,0x2c6d53ef,0x2c7584d5);
  }
  return;
}


