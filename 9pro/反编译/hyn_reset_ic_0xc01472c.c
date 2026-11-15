// hyn_reset_ic @ 0xc01472c  (thumb)

uint hyn_reset_ic(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c);
  if (param_2 < 0x101) {
    uVar1 = (uint)((ulonglong)(uVar2 >> (0x1fU - LZCOUNT(-param_2 & param_2) & 0xff)) *
                   (ulonglong)
                   *(uint *)((param_2 >> (0x20U - LZCOUNT(-param_2 & param_2) & 0xff)) * 4 +
                            0x3c0288f8) >> 0x20);
    if (param_2 <= uVar2 - uVar1 * param_2) {
      uVar1 = uVar1 + 1;
    }
  }
  else {
    uVar1 = uVar2 / param_2;
  }
  *(uint *)(param_1 + 0x24) = uVar1;
  uVar1 = *(uint *)(param_1 + 0x20) / uVar1;
  uVar2 = 0xffffffff;
  if (param_2 < uVar1 + 1) {
    uVar2 = 0;
  }
  return uVar2 & (param_2 - 1) - uVar1;
}


