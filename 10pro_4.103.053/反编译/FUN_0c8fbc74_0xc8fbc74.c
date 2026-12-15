// FUN_0c8fbc74 @ 0xc8fbc74  (thumb)

uint FUN_0c8fbc74(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)0x2ce04c7c;
  uVar1 = 5;
  do {
    if ((uint)(0.0 < (float)param_1) * (int)(float)param_1 < *puVar2) break;
    uVar1 = puVar2[1];
    puVar2 = puVar2 + 2;
  } while (puVar2 != (uint *)0x2ce04d1c);
  if (0x3b < (int)uVar1) {
    uVar1 = 0x3c;
  }
  FUN_0ca4ef40(6,0,0x2ccd5cec,0x2ccd5c18,0x2ce04a88,uVar1);
  return uVar1;
}


