// FUN_0c491978 @ 0xc491978  (thumb)

void FUN_0c491978(void)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (iRam20111fbc != 0) {
    uVar2 = FUN_0c99b688(iRam20111fbc,0);
    bVar1 = cRam20111fb8 != '\0';
    if (bVar1) {
      FUN_0c31ae44(0x2cbaa34c,0);
      isArray(uVar2,0);
    }
    else {
      FUN_0c31ae44(0x2cbaa34c,1);
      isArray(uVar2,1);
    }
    cRam20111fb8 = !bVar1;
    FUN_0c130d20(6,0x2cbaa368,0x2cba8be0,0x2cd247cc,!bVar1);
    return;
  }
  return;
}


