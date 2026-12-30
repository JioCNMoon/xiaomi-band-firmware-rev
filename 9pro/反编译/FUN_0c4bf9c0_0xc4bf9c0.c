// FUN_0c4bf9c0 @ 0xc4bf9c0  (thumb)

undefined4 FUN_0c4bf9c0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    if (param_1 != 0) {
      if (param_1 == 7) {
        param_1 = 1;
      }
      else {
        if (param_1 != 0x12) {
          return 0xffffffff;
        }
        param_1 = 2;
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_1 * 0x10 + 0x2c7af358);
    }
    return *(undefined4 *)(param_1 * 0x10 + 0x2c7af350);
  }
  iVar1 = param_1;
  if ((param_1 != 0) && (iVar1 = param_2, param_1 != 7)) {
    if (param_1 != 8) {
      return 0xffffffff;
    }
    iVar1 = 2;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar1 * 0x10 + 0x2c7af358);
  }
  return *(undefined4 *)(iVar1 * 0x10 + 0x2c7af34c);
}


