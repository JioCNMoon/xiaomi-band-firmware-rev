//  @ 0xc27201c  (thumb)

void FUN_0c27201c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c271910();
  func_0x0c258844(param_1,uVar1,param_3);
  if (param_1 == 0x11) {
    uVar1 = func_0x0c0645e0(0x2c6b9b45);
    *(undefined4 *)(param_3 + 0x18) = uVar1;
    uVar1 = 0x2c6b9b55;
  }
  else {
    if (param_1 != 0x12) {
      if (param_1 != 9) {
        return;
      }
      uVar1 = func_0x0c0645e0(0x2c6b9b33);
      *(undefined4 *)(param_3 + 0x18) = uVar1;
      return;
    }
    uVar1 = func_0x0c0645e0(0x2c6b0253);
    *(undefined4 *)(param_3 + 0x18) = uVar1;
    uVar1 = 0x2c6b9b65;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  *(undefined4 *)(param_3 + 0x1c) = uVar1;
  return;
}


