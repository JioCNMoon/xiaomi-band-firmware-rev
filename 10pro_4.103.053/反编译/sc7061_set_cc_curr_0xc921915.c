// sc7061_set_cc_curr @ 0xc921915  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sc7061_set_cc_curr(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  iStack_2c = func_0x0c922f34(param_1,&uStack_30);
  if (iStack_2c < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c921a38,_DAT_0c921a2c,_DAT_0c921a1c,param_1,iStack_2c);
  }
  else {
    uStack_28 = 0;
    uStack_24 = 0;
    if (param_4 == 2) {
      param_1 = func_0x0c921c2c(uStack_30,&uStack_24,&uStack_28,&iStack_2c);
      if (param_1 < 0) {
LAB_0c9219fe:
        func_0x0ca4ef40(6,0,_DAT_0c921a3c,_DAT_0c921a20,_DAT_0c921a1c,param_1);
        iStack_2c = -1;
        goto LAB_0c921972;
      }
      uVar1 = uStack_28;
      pcVar2 = _DAT_0c921a34;
      if (399 < uStack_28) {
        uVar1 = 400;
      }
    }
    else {
      if (param_4 != 3) {
        func_0x0ca4ef40(6,0,_DAT_0c921a24,_DAT_0c921a20,_DAT_0c921a1c,param_4);
        iStack_2c = -1;
        func_0x0c92304c(uStack_30);
        param_1 = param_4;
        goto joined_r0x0c9219a8;
      }
      param_1 = func_0x0c921b08(uStack_30,&uStack_24,&uStack_28,&iStack_2c);
      if (param_1 < 0) goto LAB_0c9219fe;
      uVar1 = uStack_28;
      pcVar2 = _DAT_0c921a18;
      if (399 < uStack_28) {
        uVar1 = 400;
      }
    }
    (*pcVar2)(uStack_24,iStack_2c,uVar1,1,param_2,param_3);
    param_1 = param_3;
  }
LAB_0c921972:
  func_0x0c92304c(uStack_30);
joined_r0x0c9219a8:
  if (iStack_2c < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c921a30,_DAT_0c921a2c,_DAT_0c921a28,param_1);
    return;
  }
  return;
}


