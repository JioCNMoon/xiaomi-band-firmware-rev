// FUN_0c5bdd20 @ 0xc5bdd20  (thumb)

longlong FUN_0c5bdd20(ushort *param_1)

{
  uint *puVar1;
  longlong lStack_20;
  
  if ((char)param_1[6] != '\x0f') {
    if (puRam201202f8 == (uint *)0x0) {
      FUN_0c131664(&lStack_20);
      puRam201202f8 = (uint *)FUN_0c134990(&lStack_20);
    }
    puVar1 = puRam201202f8;
    puRam201202f8[5] = *param_1 - 0x76c;
    puVar1[4] = (byte)param_1[1] - 1;
    puVar1[3] = (uint)*(byte *)((int)param_1 + 3);
    puVar1[2] = (uint)(byte)param_1[2];
    puVar1[1] = (uint)*(byte *)((int)param_1 + 5);
    *puVar1 = (uint)*(byte *)((int)param_1 + 7);
    lStack_20 = FUN_0c134b24(puRam201202f8);
    if ((*(char *)((int)param_1 + 0x17) != '\x03') || (cRam201202f4 == '\0')) {
      lStack_20 = lStack_20 + (int)puRam201202f8[9];
    }
    FUN_0c130d20(6,0x2cbf0200,0x2cbf01bc,0x2cd40610,(int)lStack_20);
    return lStack_20;
  }
  FUN_0c130d20(6,0x2cbf01cc,0x2cbf01bc,0x2cd40610);
  return 0;
}


