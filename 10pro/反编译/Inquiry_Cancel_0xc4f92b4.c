// Inquiry_Cancel @ 0xc4f92b4  (FUN_0c3a2658)

void Inquiry_Cancel(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    if (param_1 == 2) {
      uVar1 = func_0x0c125c54(uRam2cd276b0,uRam2cd276b4,2);
      func_0x0c12a8bc(param_2,param_3,uVar1,2);
    }
    else if (param_1 == 4) {
      uVar1 = func_0x0c125c54(uRam2cd276b0,uRam2cd276b4,4);
      func_0x0c12a8bc(param_2,param_3,uVar1,4);
    }
    else if (param_1 == 1) {
      uVar1 = func_0x0c125c54(uRam2cd276b0,uRam2cd276b4,1);
      func_0x0c12a8bc(param_2,param_3,uVar1,1);
    }
    return;
  }
  return;
}


