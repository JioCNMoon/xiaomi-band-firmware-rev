// FUN_0c3af318 @ 0xc3af318  (thumb)

undefined4 FUN_0c3af318(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c214814();
  if ((iRam201034a8 == 0) || (iVar2 = FUN_0c2148d4(), iVar2 == 0)) {
    FUN_0c2799f4(0x200d4574);
    if ((iRam201034a8 == 0) || (iVar2 = FUN_0c2148d4(uVar1,iRam201034a8), iVar2 == 0)) {
      FUN_0c3ae38c(1,0x2cc0cfcc,0x2cc0cfbc,0x201,iRam201034a8);
      iRam201034a8 = FUN_0c2148b4(0x201034a8);
      if (iRam201034a8 == 0) {
        FUN_0c3ae2a8(3,0x2cc0cff4,0x2cc0cfbc,0x205);
        FUN_0c279a10(0x200d4574);
        return 0;
      }
      FUN_0c3ae38c(1,0x2cc0d024,0x2cc0cfbc,0x20a,iRam201034a8);
      FUN_0c214900(uVar1,iRam201034a8,0x200d4590);
      FUN_0c279a10(0x200d4574);
    }
    else {
      FUN_0c279a10(0x200d4574);
    }
  }
  return 1;
}


