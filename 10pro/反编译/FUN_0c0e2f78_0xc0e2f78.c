// FUN_0c0e2f78 @ 0xc0e2f78  (FUN_0c3a2658)

uint FUN_0c0e2f78(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 0x18);
  if (puVar1 == (uint *)0x0) {
    func_0x0c124180(0x2cb24324,0x111,0,param_4,param_4);
  }
  else {
    if (-1 < (int)((uint)*(byte *)((int)puVar1 + 7) << 0x1f)) {
      return 0xfffffff3;
    }
    if ((param_4 == 0 && (*puVar1 <= param_3) <= param_4) &&
       (-(param_4 + CARRY4(param_5,param_3)) < (uint)(param_5 + param_3 <= *puVar1))) {
      func_0x0c4c8db0(param_3 * (ushort)puVar1[1] + puVar1[2],param_2,(ushort)puVar1[1] * param_5);
      return param_5;
    }
  }
  return 0xffffffe5;
}


