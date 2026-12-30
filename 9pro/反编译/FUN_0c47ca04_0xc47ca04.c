// FUN_0c47ca04 @ 0xc47ca04  (thumb)

void FUN_0c47ca04(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  sRam200bd434 = sRam200bd434 << 8;
  FUN_0c06b0e8(4,0x2c6518a6,0x2c79ecb5,sRam200bd434);
  iVar1 = FUN_0c110544(0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c110544(0x4c0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c110734(0,0);
      if (iVar1 == 1) {
        return;
      }
      uVar3 = 0x2c68ec59;
      uVar2 = 0x2c79c3e8;
    }
    else {
      uVar3 = 0x2c651842;
      uVar2 = 0x2c651852;
    }
  }
  else {
    uVar3 = 0x2c651842;
    uVar2 = 0x2c651805;
  }
  FUN_0c06b0e8(3,0x2c65181d,0x2c79ecb5,uVar2,uVar3);
  return;
}


