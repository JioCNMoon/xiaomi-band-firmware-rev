// cp_accel_open @ 0xcabc431  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
cp_accel_open(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4,ushort *param_5,
             ushort param_6,undefined1 *param_7)

{
  int iVar1;
  
  if ((uint)*param_3 < (uint)param_3[1]) {
    if (*(byte *)(param_4 + (uint)*param_5) != (*(byte *)(_DAT_0cabc47c + (uint)*param_3) & 0xf)) {
      iVar1 = func_0x0caaf2b4(_DAT_0cabc480);
      if (iVar1 != 0) {
        func_0x0c1e805c(_DAT_0cabc484,*(undefined1 *)(param_4 + (uint)*param_5));
      }
      *param_7 = 1;
      *param_5 = param_6;
      return 0;
    }
  }
  *param_5 = *param_5 + 1;
  return 5;
}


