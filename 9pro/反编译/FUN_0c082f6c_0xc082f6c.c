// FUN_0c082f6c @ 0xc082f6c  (thumb)

uint FUN_0c082f6c(uint param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2 & 0x7f;
  if (((1 < param_1) && (uVar1 = uVar1 | (param_2[1] & 0x7f) << 7, param_1 != 2)) &&
     (uVar1 = uVar1 | (param_2[2] & 0x7f) << 0xe, param_1 != 3)) {
    uVar2 = (param_2[3] & 0x7f) << 0x15;
    uVar1 = uVar1 | uVar2;
    if (param_1 != 4) {
      uVar2 = (uint)param_2[4];
    }
    if (param_1 != 4) {
      uVar1 = uVar1 | uVar2 << 0x1c;
    }
  }
  return uVar1;
}


