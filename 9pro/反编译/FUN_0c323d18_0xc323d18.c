// FUN_0c323d18 @ 0xc323d18  (thumb)

uint FUN_0c323d18(uint param_1)

{
  bool bVar1;
  
  if (param_1 == 0x100) {
    param_1 = 0x101;
  }
  else if (param_1 < 0x101) {
    if ((param_1 & 0xfffffffd) == 0x38) {
      param_1 = 0x103;
    }
  }
  else {
    bVar1 = param_1 != 0x104;
    param_1 = 0x101;
    if (bVar1) {
      param_1 = 0x100;
    }
  }
  return param_1;
}


