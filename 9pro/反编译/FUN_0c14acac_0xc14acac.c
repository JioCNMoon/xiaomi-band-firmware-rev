// FUN_0c14acac @ 0xc14acac  (thumb)

uint FUN_0c14acac(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x80) {
    uVar1 = *(uint *)(((int)param_1 >> 5) * 4 + 0x2c661010) >> (param_1 & 0x1f) & 1;
  }
  else {
    uVar1 = FUN_0c180694(param_1,0x2c661100,0x2c66109d,0x21);
  }
  return uVar1;
}


