// FUN_0c07fdc8 @ 0xc07fdc8  (thumb)

void FUN_0c07fdc8(int *param_1,int param_2,int param_3,int param_4,short param_5,short param_6,
                 undefined4 param_7)

{
  int iVar1;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (((param_4 == 0) && (param_5 == 0x100)) && (param_6 == 0x100)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = param_2 + -1;
    param_3 = param_3 + -1;
  }
  else {
    iStack_34 = 0;
    iStack_30 = 0;
    uStack_40 = 0;
    iStack_38 = param_2;
    iStack_2c = param_3;
    iStack_28 = param_2;
    iStack_24 = param_3;
    FUN_0c0a7ec4(&uStack_40,param_4,param_5,param_6,param_7,1);
    FUN_0c0a7ec4(&iStack_38,param_4,param_5,param_6,param_7,1);
    FUN_0c0a7ec4(&iStack_30,param_4,param_5,param_6,param_7,1);
    FUN_0c0a7ec4(&iStack_28,param_4,param_5,param_6,param_7,1);
    iVar1 = iStack_28;
    if (iStack_28 < iStack_30) {
      iVar1 = iStack_30;
      iStack_30 = iStack_28;
    }
    param_3 = iStack_24;
    if (iStack_24 < iStack_2c) {
      param_3 = iStack_2c;
      iStack_2c = iStack_24;
    }
    if (iStack_38 <= iStack_30) {
      iStack_30 = iStack_38;
    }
    if (iVar1 < iStack_38) {
      iVar1 = iStack_38;
    }
    if (iStack_34 <= iStack_2c) {
      iStack_2c = iStack_34;
    }
    if (param_3 < iStack_34) {
      param_3 = iStack_34;
    }
    if ((int)uStack_40 <= iStack_30) {
      iStack_30 = (int)uStack_40;
    }
    if (iVar1 < (int)uStack_40) {
      iVar1 = (int)uStack_40;
    }
    if (uStack_40._4_4_ <= iStack_2c) {
      iStack_2c = uStack_40._4_4_;
    }
    if (param_3 < uStack_40._4_4_) {
      param_3 = uStack_40._4_4_;
    }
    param_1[1] = iStack_2c;
    *param_1 = iStack_30;
    param_1[2] = iVar1 + -1;
    param_3 = param_3 + -1;
  }
  param_1[3] = param_3;
  return;
}


