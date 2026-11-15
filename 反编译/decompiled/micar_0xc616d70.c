/* micar @ 0xc616d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void micar(int param_1,int param_2)

{
  undefined4 uVar1;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    uVar1 = uRam0c616db4;
    if (-1 < (int)((uint)*(byte *)(_DAT_0c616db0 + param_2 + 1) << 0x1d)) {
      uVar1 = uRam0c616db8;
    }
    func_0x0c619a98(*(undefined4 *)(*(byte *)(param_1 + 0x1e) + 0x34),uVar1);
  }
  else if (param_2 < 0x121) {
    func_0x0c619a98(*(undefined4 *)(*(byte *)(param_1 + 0x1e) + 0x34),uRam0c616dc0,
                    *(undefined4 *)(iRam0c616dbc + (param_2 + -0x101) * 4));
    return;
  }
  return;
}

