// reset_setting @ 0xc153d88  (thumb)

undefined4 reset_setting(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_4 < 3) {
LAB_0c153d94:
    uVar3 = func_0x0c486004(param_3);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    param_3 = (undefined4)uVar3;
  }
  else if (param_4 + 0xb < 0x12) {
    uVar3 = on_create();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    param_3 = (undefined4)uVar3;
    if (iVar1 == 6) {
      param_3 = 0;
      uVar2 = 0xffffffff;
      iVar1 = 0x7ff80000;
      goto LAB_0c153db0;
    }
    if (iVar1 + 0xbU < 0x12) {
      if (iVar1 == 0) goto LAB_0c153d94;
      if (iVar1 != 7) {
        func_0x0c064b80();
      }
    }
    param_3 = (undefined4)uVar3;
    iVar1 = (int)((ulonglong)uVar3 >> 0x20) + 0x7ff8000c;
  }
  else {
    iVar1 = param_4 + 0x7ff8000c;
  }
  uVar2 = 0;
LAB_0c153db0:
  *param_2 = param_3;
  param_2[1] = iVar1;
  return uVar2;
}


