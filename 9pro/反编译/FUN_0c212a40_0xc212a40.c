// FUN_0c212a40 @ 0xc212a40  (thumb)

void FUN_0c212a40(void)

{
  uint uVar1;
  undefined4 *unaff_r7;
  undefined8 uVar2;
  
  func_0x0c4349c0(unaff_r7 + 2,0);
  *unaff_r7 = 0x3c;
  unaff_r7[1] = 0;
  unaff_r7[3] = &UNK_0c28f3c5;
  uVar2 = timeHour12H();
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
    FUN_0c06b0e8(3,0x2c6981f7,0x2c6984d5,0x2c699102);
  }
  FUN_0c06b0e8(6,0x2c69822c,0x2c6984d5,0x2c699102);
  uRam200a3038 = uVar2;
  return;
}


