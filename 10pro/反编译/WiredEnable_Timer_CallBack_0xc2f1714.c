// WiredEnable_Timer_CallBack @ 0xc2f1714  (FUN_0c3a2658)

undefined4 WiredEnable_Timer_CallBack(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  if (param_2 == 0) {
    uVar1 = func_0x0c2fa748();
    return uVar1;
  }
  if ((param_2 + 0xfU & 0xff) < 2) {
    if (param_1 == 0) {
      uVar1 = 7;
    }
    else {
      uVar2 = 0xffffffff;
      if (param_2 != 0xf2) {
        uVar2 = 0;
      }
      uStack_c = 1;
      uStack_14 = *(undefined4 *)((uVar2 & 10) + 0x2ccfe9f4);
      uStack_10 = *(undefined4 *)((uVar2 & 10) + 0x2ccfe9f8);
      uVar1 = func_0x0c2f9554(param_1,&uStack_14);
    }
    return uVar1;
  }
  return 6;
}


