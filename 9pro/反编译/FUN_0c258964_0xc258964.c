//  @ 0xc258964  (thumb)

void FUN_0c258964(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 1000) {
    func_0x0c068350(param_2,0x14,0x2c69c717);
    uVar1 = 0x2c6b092c;
  }
  else {
    if (param_1 < 0x270b) {
      uVar1 = FUN_0c258920(param_1,2,0x270a,param_1);
      func_0x0c486028(uVar1);
      uVar1 = 0x2c76a429;
    }
    else if (param_1 < 0x1869b) {
      uVar1 = FUN_0c258920(param_1,2,0x1869a,param_1);
      func_0x0c486028(uVar1);
      uVar1 = 0x2c6b0944;
    }
    else if (param_1 < 0xf420e) {
      uVar1 = FUN_0c258920(param_1,1,0xf420d,param_1);
      func_0x0c486028(uVar1);
      uVar1 = 0x2c6b094a;
    }
    else {
      uVar1 = FUN_0c258920(param_1,0,0xf420d,param_1);
      func_0x0c486028(uVar1);
      uVar1 = 0x2c6b0950;
    }
    func_0x0c068350(param_2,0x14,uVar1);
    uVar1 = 0x2c6b0966;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  uVar1 = func_0x0c0645e0(0x2c6b0956);
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  return;
}


