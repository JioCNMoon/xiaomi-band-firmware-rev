// FUN_0c4bfacc @ 0xc4bfacc  (thumb)

undefined4 FUN_0c4bfacc(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
    if (param_1 != 0xb) {
      if (param_1 == 0x15) {
        iVar1 = 1;
      }
      else {
        if (param_1 != 0x1a) {
          return 0xffffffff;
        }
        iVar1 = 2;
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(iVar1 * 0xc + 0x2c7af330);
    }
    return *(undefined4 *)(iVar1 * 0xc + 0x2c7af32c);
  }
  if (((param_1 != 0) && (param_1 != 1)) && (param_1 != 2)) {
    return 0xffffffff;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 * 0xc + 0x2c7af330);
  }
  return *(undefined4 *)(param_1 * 0xc + 0x2c7af328);
}


