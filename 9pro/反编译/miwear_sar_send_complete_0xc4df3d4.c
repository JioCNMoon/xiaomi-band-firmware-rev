// miwear_sar_send_complete @ 0xc4df3d4  (thumb)

void miwear_sar_send_complete
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5)

{
  undefined4 auStack_28 [10];
  
  if (param_5 == 0) {
    FUN_0c4de688(auStack_28);
    auStack_28[0] = 1;
  }
  else {
    FUN_0c4de794(auStack_28,param_5);
  }
  FUN_0c4de794(param_3,param_1);
  FUN_0c4de794(param_4,param_2);
  FUN_0c4df394(param_1,param_2,auStack_28);
  FUN_0c4df25c(param_1,param_2,auStack_28);
  FUN_0c4df394(param_3,param_4,auStack_28);
  return;
}


