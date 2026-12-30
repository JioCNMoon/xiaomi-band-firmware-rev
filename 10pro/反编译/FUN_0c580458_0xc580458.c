// FUN_0c580458 @ 0xc580458  (thumb)

uint FUN_0c580458(uint param_1)

{
  uint uVar1;
  
  if ((((param_1 - 1 & 0xffff) < 0xfffe) && (uRam2011d614 != 0)) && (uRam2011d612 != 0)) {
    if (uRam2011d612 <= param_1) {
      return (uint)(uRam2011d614 < param_1);
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


