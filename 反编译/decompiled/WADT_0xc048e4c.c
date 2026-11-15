/* WADT @ 0xc048e4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 WADT(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if ((*(int *)(_DAT_0c048e84 + 0x34) == 0) ||
       (uVar2 = param_1 + 0x72U & 0xff, *(uint *)(_DAT_0c048e84 + 0x2c) <= uVar2)) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined1 *)(*(int *)(_DAT_0c048e84 + 0x34) + uVar2);
    }
    return uVar1;
  }
  return *(undefined1 *)(iRam0c048e88 + param_1);
}

