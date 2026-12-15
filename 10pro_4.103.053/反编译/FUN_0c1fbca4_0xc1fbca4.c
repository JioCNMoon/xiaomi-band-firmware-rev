// FUN_0c1fbca4 @ 0xc1fbca4  (thumb)

undefined4 FUN_0c1fbca4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c1fb750(0x2cbd7268);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd74c4,0x2cd7f0b0,0x2cbd7268);
  }
  else {
    iVar2 = FUN_0c957e70(0x2cbd7420);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cbd74e4,0x2cd7f0b0,0x2cbd7268);
    }
    else {
      iVar2 = FUN_0c1fb7a8(*(undefined4 *)(iVar2 + 4),0x2cbd7268);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cbd7510,0x2cd7f0b0,0x2cbd7268);
      }
      else {
        iVar1 = FUN_0c95bcec(iVar1,iVar2);
        if (iVar1 != 0) {
          FUN_0ca4ef40(6,0,0x2cbd7550,0x2cd7f0b0,0x2cbd7268);
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cbd7534,0x2cd7f0b0,0x2cbd7268);
      }
    }
  }
  return 0xffffffed;
}


