// FUN_0c2ccefc @ 0xc2ccefc  (thumb)

undefined4 FUN_0c2ccefc(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c434c78(param_1,0x2c650441);
  if (iVar1 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 1;
    }
    uVar2 = 0x4b;
  }
  else {
    iVar1 = func_0x0c434c78(param_1,0x2c650462);
    if (iVar1 == 0) {
      if (param_2 == (undefined4 *)0x0) {
        return 1;
      }
      uVar2 = 0x4d;
    }
    else {
      iVar1 = func_0x0c434c78(param_1,0x2c650483);
      if (iVar1 == 0) {
        if (param_2 == (undefined4 *)0x0) {
          return 1;
        }
        uVar2 = 0x4e;
      }
      else {
        iVar1 = func_0x0c434c78(param_1,0x2c650420);
        if (iVar1 != 0) {
          if (param_2 == (undefined4 *)0x0) {
            return 0;
          }
          *param_2 = 0x4a;
          return 0;
        }
        if (param_2 == (undefined4 *)0x0) {
          return 1;
        }
        uVar2 = 0x4c;
      }
    }
  }
  *param_2 = uVar2;
  return 1;
}


