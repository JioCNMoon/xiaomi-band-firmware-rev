// FUN_0c64ef60 @ 0xc64ef60  (thumb)

undefined4 FUN_0c64ef60(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (cRam20126a9c != '\0') {
    iVar1 = FUN_0c64b194();
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_0c64b180();
      FUN_0c130d20(6,0x2cc15550,0x2cc10980,0x2cd4af00,uRam20126b2c);
      FUN_0c2f125c(uVar2,uRam20126b2c);
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xffffffff;
}


