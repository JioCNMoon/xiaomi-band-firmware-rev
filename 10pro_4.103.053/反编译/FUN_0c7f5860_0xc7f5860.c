// FUN_0c7f5860 @ 0xc7f5860  (thumb)

undefined4 FUN_0c7f5860(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c1ff65c(param_2);
  FUN_0c200308();
  iVar1 = func_0x0c597140(param_1,0x2cc7c780);
  if (iVar1 == 0) {
    FUN_0c7f5000(0xc,0);
  }
  else {
    iVar1 = func_0x0c597140(param_1,0x2cc85794);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1ff808(param_2,0x2cbeab10);
      if ((iVar1 == 0) || (iVar2 = FUN_0c200264(), iVar2 == 0)) {
        return 0;
      }
      iVar1 = FUN_0c200248(iVar1);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      FUN_0c7f4c84(iVar1);
    }
    else {
      iVar1 = func_0x0c597140(param_1,0x2cc79558);
      if (iVar1 == 0) {
        iVar1 = FUN_0c1ff808(param_2,0x2cbeab10);
        if (iVar1 == 0) {
          return 0;
        }
        iVar2 = FUN_0c200264();
        if (iVar2 == 0) {
          return 0;
        }
        iVar1 = FUN_0c200248(iVar1);
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        FUN_0c7f4aa0(iVar1);
      }
      else {
        iVar1 = func_0x0c597140(param_1,0x2cca76f0);
        if (iVar1 == 0) {
          FUN_0c7f5000(0x13,0);
        }
        else {
          iVar1 = func_0x0c597140(param_1,0x2cc7c7b0);
          if (iVar1 == 0) {
            FUN_0c7f5000(0xd,0);
          }
          else {
            iVar1 = func_0x0c597140(param_1,0x2cca7708);
            if (iVar1 == 0) {
              iVar1 = FUN_0c7f010c();
              (**(code **)(iVar1 + 0xc))();
            }
            else {
              iVar1 = func_0x0c597140(param_1,0x2cc8ac54);
              if (iVar1 != 0) {
                return 0;
              }
              FUN_0c7f0d80();
            }
          }
        }
      }
    }
  }
  return 1;
}


