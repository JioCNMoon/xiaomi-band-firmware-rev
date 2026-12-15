// FUN_0c7b9c04 @ 0xc7b9c04  (thumb)

void FUN_0c7b9c04(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde5244);
  }
  else {
    if (param_2 == 0) {
      (*(code *)0x1c075625)(param_1,0x2cbd9654);
      return;
    }
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca46938(&uStack_28,0x10,0x2cca9584,param_2);
    iVar1 = func_0x0c5971a8(param_1);
    if ((iVar1 == 0) || (iVar1 = func_0x0c597140(&uStack_28,iVar1), iVar1 != 0)) {
      func_0x0c5973b8(param_1,0x2cc8e008,param_2);
    }
  }
  return;
}


