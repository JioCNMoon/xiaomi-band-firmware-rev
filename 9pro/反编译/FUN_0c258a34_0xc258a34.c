//  @ 0xc258a34  (thumb)

void FUN_0c258a34(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 500) {
    uVar1 = func_0x0c0645e0(0x2c6b0982);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
  }
  else {
    uVar1 = func_0x0c0645e0(0x2c6b0999);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    if (999 < param_1) {
      if (param_1 < 0x270b) {
        uVar1 = FUN_0c258920(param_1,2);
        func_0x0c486028(uVar1);
        uVar1 = 0x2c76a429;
      }
      else if (param_1 < 0x1869b) {
        uVar1 = FUN_0c258920(param_1,2);
        func_0x0c486028(uVar1);
        uVar1 = 0x2c6b0944;
      }
      else if (param_1 < 0xf420e) {
        uVar1 = FUN_0c258920(param_1,1);
        func_0x0c486028(uVar1);
        uVar1 = 0x2c6b094a;
      }
      else {
        uVar1 = FUN_0c258920(param_1,0);
        func_0x0c486028(uVar1);
        uVar1 = 0x2c6b0950;
      }
      func_0x0c068350(param_2,0x14,uVar1);
      return;
    }
  }
  func_0x0c068350(param_2,0x14,0x2c69c717,param_1);
  return;
}


