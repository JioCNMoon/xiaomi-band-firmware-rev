// FUN_0c3413b4 @ 0xc3413b4  (thumb)

uint FUN_0c3413b4(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x1e) {
    uVar1 = 0x220560beU >> (param_1 & 0xff) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


