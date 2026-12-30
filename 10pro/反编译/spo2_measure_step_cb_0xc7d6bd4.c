// spo2_measure_step_cb @ 0xc7d6bd4  (thumb)

ulonglong spo2_measure_step_cb(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r3;
  longlong lVar3;
  
  uVar1 = FUN_0c67e40c(param_1,param_2,param_1,param_2,in_r3);
  lVar3 = FUN_0c67ddd8();
  if (lVar3 != CONCAT44(param_2,param_1)) {
    if ((param_2 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (param_2 & 0x7fffffff) < (uint)(param_1 == 0)) {
      iVar2 = param_2 + 0x8007fff4;
    }
    else {
      iVar2 = -0xc;
      param_1 = 0;
    }
    return CONCAT44(iVar2,param_1);
  }
  return (ulonglong)uVar1;
}


