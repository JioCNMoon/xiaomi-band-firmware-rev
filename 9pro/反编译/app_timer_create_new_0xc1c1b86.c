// app_timer_create_new @ 0xc1c1b86  (thumb)

void app_timer_create_new
               (short *param_1,short param_2,short param_3,int param_4,short param_5,
               undefined4 param_6)

{
  short sVar1;
  undefined4 uStack_28;
  short sStack_24;
  short sStack_22;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  
  if ((param_4 == 0) && (param_5 == 0x100)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = param_2 + -1;
    param_3 = param_3 + -1;
  }
  else {
    uStack_28 = 0;
    sStack_22 = 0;
    sStack_20 = 0;
    sStack_24 = param_2;
    sStack_1e = param_3;
    sStack_1c = param_2;
    sStack_1a = param_3;
    func_0x0c1d8058(&uStack_28,param_4,param_5,param_6);
    func_0x0c1d8058(&sStack_24,param_4,param_5,param_6);
    func_0x0c1d8058(&sStack_20,param_4,param_5,param_6);
    func_0x0c1d8058(&sStack_1c,param_4,param_5,param_6);
    sVar1 = sStack_1c;
    if (sStack_20 <= sStack_1c) {
      sVar1 = sStack_20;
    }
    if (sStack_24 <= sVar1) {
      sVar1 = sStack_24;
    }
    if ((short)uStack_28 <= sVar1) {
      sVar1 = (short)uStack_28;
    }
    if (sStack_1c < sStack_20) {
      sStack_1c = sStack_20;
    }
    if (sStack_1c < sStack_24) {
      sStack_1c = sStack_24;
    }
    if (sStack_1c < (short)uStack_28) {
      sStack_1c = (short)uStack_28;
    }
    param_1[2] = sStack_1c + 2;
    *param_1 = sVar1 + -2;
    sVar1 = sStack_1a;
    if (sStack_1e <= sStack_1a) {
      sVar1 = sStack_1e;
    }
    if (sStack_22 <= sVar1) {
      sVar1 = sStack_22;
    }
    if (uStack_28._2_2_ <= sVar1) {
      sVar1 = uStack_28._2_2_;
    }
    if (sStack_1e < sStack_1a) {
      sStack_1e = sStack_1a;
    }
    if (sStack_1e < sStack_22) {
      sStack_1e = sStack_22;
    }
    if (sStack_1e < uStack_28._2_2_) {
      sStack_1e = uStack_28._2_2_;
    }
    param_1[1] = sVar1 + -2;
    param_3 = sStack_1e + 2;
  }
  param_1[3] = param_3;
  return;
}


