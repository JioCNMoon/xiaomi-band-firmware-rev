// FUN_0c5bbf2e @ 0xc5bbf2e  (thumb)

undefined4 FUN_0c5bbf2e(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c4c9518(param_1,0x2cbedb4c);
  if (iVar1 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0x5e;
    }
  }
  else {
    iVar1 = func_0x0c4c9518(param_1,0x2cbedb70);
    if (iVar1 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0x60;
      }
    }
    else {
      iVar1 = func_0x0c4c9518(param_1,0x2cbedb94);
      if (iVar1 == 0) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0x61;
        }
      }
      else {
        iVar1 = func_0x0c4c9518(param_1,0x2cbedbb8);
        if (iVar1 != 0) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 0x5d;
          }
          return 0;
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0x5f;
        }
      }
    }
  }
  return 1;
}


