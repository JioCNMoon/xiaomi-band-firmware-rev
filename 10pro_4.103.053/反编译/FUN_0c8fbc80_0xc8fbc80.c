// FUN_0c8fbc80 @ 0xc8fbc80  (thumb)

uint FUN_0c8fbc80(void)

{
  uint uVar1;
  uint *puVar2;
  uint in_s15;
  
  puVar2 = (uint *)0x2ce04c7c;
  uVar1 = 5;
  do {
    if (in_s15 < *puVar2) break;
    uVar1 = puVar2[1];
    puVar2 = puVar2 + 2;
  } while (puVar2 != (uint *)0x2ce04d1c);
  if (0x3b < (int)uVar1) {
    uVar1 = 0x3c;
  }
  FUN_0ca4ef40(6,0,0x2ccd5cec,0x2ccd5c18,0x2ce04a88,uVar1);
  return uVar1;
}


