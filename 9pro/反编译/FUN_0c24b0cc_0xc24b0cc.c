// FUN_0c24b0cc @ 0xc24b0cc  (thumb)

void FUN_0c24b0cc(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0x12) {
    uVar1 = *(uint *)(iRam200ccae8 + 0x1c);
    FUN_0c1c2cf2(uRam200cc8e8);
    if (iRam200cc87c != 0) {
      FUN_0c1d8498();
      iRam200cc87c = 0;
    }
    uRam200ccadc = 0;
    iRam200ccae8 = 0;
    FUN_0c3be1fa(uRam200cc794);
    uRam200cc794 = 0;
    iRam200cc87c = FUN_0c071170(0x58);
    if (iRam200cc87c == 0) {
      FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad745,0x2c75d60e);
    }
    else {
      FUN_0c066740(iRam200cc87c,0x58);
      uRam200ccadc = FUN_0c3be6a0(uRam200cc8e8);
      iRam200ccae8 = FUN_0c3be6a0(uRam200cc8e8);
      FUN_0c247c4c();
      FUN_0c42dc48();
      FUN_0c24ac68();
      FUN_0c2471bc();
      if ((~uVar1 & 1) != 0) {
        FUN_0c247ccc();
      }
    }
  }
  return;
}


