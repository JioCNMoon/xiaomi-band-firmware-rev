// FUN_0c03e090 @ 0xc03e090  (thumb)

uint FUN_0c03e090(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 extraout_r1;
  uint *puVar1;
  
  if ((param_1 == 0) || (puVar1 = *(uint **)(param_1 + 0x1c), puVar1 == (uint *)0x0)) {
    puVar1 = (uint *)0x0;
    FUN_0c064b8a(0x2c5d91ab,0x10e,0,param_4,param_4);
    param_2 = extraout_r1;
  }
  if ((int)((uint)*(byte *)((int)puVar1 + 7) << 0x1f) < 0) {
    if ((param_4 == 0 && (*puVar1 <= param_3) <= param_4) &&
       (-(param_4 + CARRY4(param_5,param_3)) < (uint)(param_5 + param_3 <= *puVar1))) {
      func_0x0c4349f0(param_3 * (ushort)puVar1[1] + puVar1[2],param_2,(ushort)puVar1[1] * param_5);
    }
    else {
      param_5 = 0xffffffe5;
    }
  }
  else {
    param_5 = 0xfffffff3;
  }
  return param_5;
}


