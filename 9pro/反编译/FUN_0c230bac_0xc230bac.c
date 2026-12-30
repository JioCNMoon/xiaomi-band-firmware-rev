// FUN_0c230bac @ 0xc230bac  (thumb)

void FUN_0c230bac(void)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 *unaff_r7;
  
  *unaff_r7 = 0x708;
  unaff_r7[1] = 0;
  unaff_r7[3] = &UNK_0c2b3c25;
  uRam200a42d8 = timeHour12H();
  uVar2 = (uint)((ulonglong)uRam200a42d8 >> 0x20);
  if (uVar2 == 0 && (5 < (uint)uRam200a42d8) <= uVar2) {
    FUN_0c06b0e8(3,0x2c6a230a,0x2c6b6236,0x2c6a424f);
    uVar1 = uRam200a42d8;
  }
  else {
    FUN_0c06b0e8(6,0x2c6a2336,0x2c6b6236,0x2c6a424f);
    uVar1 = uRam200a42d8;
  }
  uRam200a42d8._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200a42d8._0_4_ = (undefined4)uVar1;
  return;
}


