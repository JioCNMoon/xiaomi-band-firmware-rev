// setting_notice @ 0xc14acb0  (thumb)

uint setting_notice(uint param_1)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = func_0x0c180694(param_1,0x2c661100,0x2c66109d,0x21);
  }
  else {
    uVar1 = *(uint *)(((int)param_1 >> 5) * 4 + 0x2c661010) >> (param_1 & 0x1f) & 1;
  }
  return uVar1;
}


