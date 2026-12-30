// FUN_0c4be7f8 @ 0xc4be7f8  (thumb)

undefined4 FUN_0c4be7f8(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (-1 < (int)param_1) {
    if ((1 << (param_1 & 0x1f) & *(uint *)(((int)param_1 >> 5) * 4 + 0x200ed9d0)) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


