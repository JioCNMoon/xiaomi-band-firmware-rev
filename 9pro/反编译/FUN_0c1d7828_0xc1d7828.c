// FUN_0c1d7828 @ 0xc1d7828  (thumb)

void FUN_0c1d7828(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 short param_5,undefined4 param_6,byte param_7)

{
  uint auStack_14 [2];
  undefined4 uStack_c;
  
  if (2 < param_7) {
    auStack_14[0] = (param_3 & 0x7ff) << 10 | 0xc | auStack_14[0] & 0xffe003e0;
    uStack_c = param_2;
    FUN_0c1d76ac(auStack_14,param_4,(int)param_5,param_6,param_7);
  }
  return;
}


