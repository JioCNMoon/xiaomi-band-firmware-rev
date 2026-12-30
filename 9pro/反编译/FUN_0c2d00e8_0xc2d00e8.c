// FUN_0c2d00e8 @ 0xc2d00e8  (thumb)

void FUN_0c2d00e8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c434c78(param_2,0x2c6de6f6);
  if (iVar1 == 0) {
    uVar2 = 0x3d;
  }
  else {
    iVar1 = func_0x0c434c78(param_2,0x2c6de700);
    if (iVar1 == 0) {
      uVar2 = 0x3e;
    }
    else {
      iVar1 = func_0x0c434c78(param_2,0x2c6de70b);
      if (iVar1 == 0) {
        uVar2 = 0x3f;
      }
      else {
        iVar1 = func_0x0c434c78(param_2,0x2c6de714);
        if (iVar1 != 0) {
          iVar1 = func_0x0c434c78(*param_1,0x2c653585);
          if (iVar1 == 0) {
            uVar2 = 0x42;
            goto LAB_0c2d011a;
          }
          uVar2 = *param_1;
          iVar1 = FUN_0c066608(uVar2,0x2c6de720,0x1e);
          if ((iVar1 == 0) || (iVar1 = FUN_0c066608(uVar2,0x2c6de741,0x1e), iVar1 == 0)) {
            uVar2 = 0x41;
            goto LAB_0c2d011a;
          }
        }
        uVar2 = 0x40;
      }
    }
  }
LAB_0c2d011a:
  param_1[9] = uVar2;
  return;
}


