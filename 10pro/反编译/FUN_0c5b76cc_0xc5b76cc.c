// FUN_0c5b76cc @ 0xc5b76cc  (thumb)

void FUN_0c5b76cc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4c9518(param_2,0x2cbed848);
  if (iVar1 == 0) {
    uVar2 = 0x51;
  }
  else {
    iVar1 = func_0x0c4c9518(param_2,0x2cbed854);
    if (iVar1 == 0) {
      param_1[9] = 0x52;
      return;
    }
    iVar1 = func_0x0c4c9518(param_2,0x2cbed860);
    if (iVar1 == 0) {
      param_1[9] = 0x53;
      return;
    }
    iVar1 = func_0x0c4c9518(param_2,0x2cbed86c);
    if (iVar1 == 0) {
      uVar2 = 0x54;
    }
    else {
      uVar2 = *param_1;
      iVar1 = func_0x0c4c9518(uVar2,0x2cbe9d18);
      if (iVar1 == 0) {
        uVar2 = 0x56;
      }
      else {
        iVar1 = FUN_0c130c48(uVar2,0x2cbe9d2c,0x1e);
        if (iVar1 == 0) {
          uVar2 = 0x55;
        }
        else {
          iVar1 = FUN_0c130c48(uVar2,0x2cbe9d50,0x1e);
          if (iVar1 == 0) {
            uVar2 = 0x55;
          }
          else {
            uVar2 = 0x54;
          }
        }
      }
    }
  }
  param_1[9] = uVar2;
  return;
}


