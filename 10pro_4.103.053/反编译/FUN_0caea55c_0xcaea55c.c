// FUN_0caea55c @ 0xcaea55c  (thumb)

undefined4
FUN_0caea55c(float param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9)

{
  bool bVar1;
  int iVar2;
  float in_stack_0000001c;
  
  if ((int)((uint)(param_9 < param_1) << 0x1f) < 0) {
    if (param_2 == in_stack_0000001c ||
        param_2 < in_stack_0000001c != (NAN(param_2) || NAN(in_stack_0000001c))) {
      iVar2 = (uint)(param_7 < param_1) << 0x1f;
      if (iVar2 < 0) {
        param_3 = 2;
      }
      if (-1 < iVar2) {
        param_3 = 3;
      }
    }
    else {
      iVar2 = (uint)(param_6 < param_1) << 0x1f;
      if (iVar2 < 0) {
        param_3 = 2;
      }
      if (-1 < iVar2) {
        param_3 = 1;
      }
    }
  }
  else {
    if (param_2 == in_stack_0000001c ||
        param_2 < in_stack_0000001c != (NAN(param_2) || NAN(in_stack_0000001c))) {
      bVar1 = param_8 < param_1;
      if (bVar1) {
        param_3 = 3;
      }
    }
    else {
      bVar1 = param_5 < param_1;
      if (bVar1) {
        param_3 = 1;
      }
    }
    if (!bVar1) {
      param_3 = 4;
    }
  }
  return param_3;
}


