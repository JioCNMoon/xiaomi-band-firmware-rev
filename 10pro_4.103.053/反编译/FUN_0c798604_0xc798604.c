// FUN_0c798604 @ 0xc798604  (thumb)

uint FUN_0c798604(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[2];
  if (uVar1 == 0x45) {
    uVar1 = *param_1;
    if (uVar1 != 0) {
      uVar1 = 1;
    }
    return uVar1;
  }
  if (uVar1 < 0x46) {
    if (uVar1 != 9) {
      return (uint)(uVar1 == 0xb);
    }
  }
  else if (uVar1 != 0x4c) {
    return (uint)(uVar1 == 0x50);
  }
  if (*param_1 == 0) {
    return 0;
  }
  uVar1 = *param_1 - 6;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


