// FUN_0c5297ac @ 0xc5297ac  (thumb)

void FUN_0c5297ac(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int unaff_r7;
  byte in_CY;
  float fVar2;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  if (param_2 == 0 && in_CY <= param_2) {
    FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394);
  }
  fVar2 = (float)((ulonglong)unaff_d8 >> 0x20);
  if ((fVar2 < 43.0 == NAN(fVar2)) && (cRam201190ac == '\0')) {
    cRam201190ac = '\x01';
    FUN_0c130d20(6,0x2cbc90e8,0x2cbae980,0x2cd2e420);
    uRam201190c0 = 1;
    *(undefined **)(unaff_r7 + 0x14) = &UNK_0c5e9869;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0x201190c8;
    uRam201190c8 = 0x2b;
    uVar3 = FUN_0c980370(unaff_r7 + 8);
    uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
    if (uVar1 == 0 && (5 < (uint)uVar3) <= uVar1) {
      FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394);
    }
  }
  return;
}


