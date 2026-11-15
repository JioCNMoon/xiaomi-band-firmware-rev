// showDialog_cancel_cb @ 0xc4f9320  (FUN_0c3a2658)

void showDialog_cancel_cb(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)func_0x0c4f5bc2();
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = func_0x0c4f7af4(puVar1,*puVar1,4);
      if (param_2 == 0x1a) {
        Inquiry_Cancel(uVar2,param_3,param_4);
      }
      else if (param_2 == 0x1b) {
        func_0x0c4f927c(uVar2,param_3,param_4);
      }
    }
    return;
  }
  return;
}


