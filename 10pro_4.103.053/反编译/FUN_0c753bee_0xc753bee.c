// FUN_0c753bee @ 0xc753bee  (thumb)

void FUN_0c753bee(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0c889e20(param_1,0);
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


