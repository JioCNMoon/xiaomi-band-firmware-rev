// FUN_0c9d241c @ 0xc9d241c  (thumb)

undefined4 FUN_0c9d241c(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0cbbb2f8();
  uRam20127064 = 1;
  if (cRam200ecc88 == '\x01') {
    iVar2 = FUN_0c9d23e8();
    if (iVar2 == 0) {
      uRam20127064 = 0;
    }
    else {
      FUN_0c9e112c();
    }
  }
  func_0x0cbbae18(uVar1);
  return uRam20127064;
}


