//  @ 0xc33fbf0  (thumb)

void FUN_0c33fbf0(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  
  func_0x0c06b56e(0x200d54c4);
  iVar1 = FUN_0c33e25c(param_1);
  if ((iVar1 != 0) && (param_2 != 0)) {
    if ((int)param_3 < 1) {
      if (*(short *)(iVar1 + 0x14) == 0) {
        func_0x0c070790(param_2);
      }
      if (param_3 != 0) {
        func_0x0c339a34(iVar1);
      }
    }
    else {
      func_0x0c47025c(iVar1,param_2,param_3 & 0xffff);
    }
  }
  func_0x0c03cc28(0x200d54c4);
  return;
}


