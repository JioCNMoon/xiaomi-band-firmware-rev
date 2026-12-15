// FUN_0c8b91b8 @ 0xc8b91b8  (thumb)

undefined4 FUN_0c8b91b8(float param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  
  param_1 = param_1 - param_2;
  if (param_1 == 1.1920929e-07 || param_1 < 1.1920929e-07 != NAN(param_1)) {
    iVar1 = (uint)(param_1 < -1.1920929e-07) << 0x1f;
    if (iVar1 < 0) {
      param_3 = 0xffffffff;
    }
    if (-1 < iVar1) {
      param_3 = 0;
    }
    return param_3;
  }
  return 1;
}


