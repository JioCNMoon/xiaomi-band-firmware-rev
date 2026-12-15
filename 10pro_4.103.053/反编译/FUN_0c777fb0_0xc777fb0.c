// FUN_0c777fb0 @ 0xc777fb0  (thumb)

void FUN_0c777fb0(void)

{
  int iVar1;
  uint auStack_18 [2];
  
  iVar1 = FUN_0c8fff2c();
  if (iVar1 == 1) {
    FUN_0c9005fc(auStack_18,0xd);
    if ((auStack_18[0] & 0x10000) == 0) {
      uRam2010e5ec = 2;
    }
    else {
      uRam2010e5ec = 1;
    }
  }
  else if (iVar1 == 2) {
    uRam2010e5ec = 3;
  }
  else {
    uRam2010e5ec = 0;
  }
  FUN_0ca4ef40(6,0,0x2cc8edf4,0x2cca1904,0x2cddd0f0,uRam2010e5ec);
  return;
}


