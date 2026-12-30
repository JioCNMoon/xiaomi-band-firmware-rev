// FUN_0c2b9d68 @ 0xc2b9d68  (thumb)

void FUN_0c2b9d68(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r9;
  int unaff_r11;
  
  FUN_0c06b0e8(6,0x2c6d67d2,0x2c6d561e);
  FUN_0c482318();
  iVar3 = FUN_0c1bae24();
  sVar1 = *(short *)(unaff_r11 + 0x18);
  sVar2 = *(short *)(unaff_r11 + 0x14);
  FUN_0c06b0e8(6,0x2c6d6808,0x2c6d561e,0x2c6d7667);
  if (iVar3 + (short)((sVar1 + 1) - sVar2) <= unaff_r5) {
    FUN_0c1bae24();
    FUN_0c06b0e8(6,0x2c6d6832,0x2c6d561e,0x2c6d7667);
    iVar3 = FUN_0c1bae24();
    if (unaff_r9 <= iVar3) {
      FUN_0c1bafe2();
      return;
    }
  }
  FUN_0c1bba44();
  return;
}


