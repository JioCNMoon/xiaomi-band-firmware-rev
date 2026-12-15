// FUN_0c753be8 @ 0xc753be8  (thumb)

void FUN_0c753be8(void)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (iRam2010d374 != 0) {
    uVar2 = FUN_0c889e20(iRam2010d374,0);
    bVar1 = cRam2010d370 != '\0';
    if (bVar1) {
      FUN_0c54c618(0x2cc83d3c,0);
      FUN_0c5f7a48(uVar2,0);
    }
    else {
      FUN_0c54c618(0x2cc83d3c,1);
      FUN_0c5f7a48(uVar2,1);
    }
    cRam2010d370 = !bVar1;
    FUN_0ca4ef40(6,0,0x2cc88b04,0x2cc87ddc,0x2cdda988,!bVar1);
    return;
  }
  return;
}


