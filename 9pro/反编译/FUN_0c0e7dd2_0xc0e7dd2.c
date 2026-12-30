// FUN_0c0e7dd2 @ 0xc0e7dd2  (thumb)

void FUN_0c0e7dd2(uint *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = *param_1 & 1;
  if (uVar1 != 0) {
    uVar1 = FUN_0c44ed14(param_1,param_1,param_2,*param_1,param_4);
  }
  add_event_to_page(param_1,param_3);
  if (uVar1 != 0) {
    param_1[param_3 + 0x3fffffff] = param_1[param_3 + 0x3fffffff] | 0x80000000;
  }
  return;
}


