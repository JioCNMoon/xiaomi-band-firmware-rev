// FUN_0c7961e4 @ 0xc7961e4  (thumb)

uint FUN_0c7961e4(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x1c) {
    uVar1 = 0xb00ffffU >> (param_1 & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


