// FUN_0c9ed0b8 @ 0xc9ed0b8  (thumb)

uint FUN_0c9ed0b8(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 0x20);
  if (puVar1 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccf70ac,0x112,0,param_4,param_4);
  }
  else {
    if (-1 < (int)((uint)*(byte *)((int)puVar1 + 7) << 0x1f)) {
      return 0xfffffff3;
    }
    if ((param_4 == 0 && (*puVar1 <= param_3) <= param_4) &&
       (-(param_4 + CARRY4(param_5,param_3)) < (uint)(param_5 + param_3 <= *puVar1))) {
      func_0x0cbbb388(param_3 * (ushort)puVar1[1] + puVar1[2],param_2,(ushort)puVar1[1] * param_5);
      return param_5;
    }
  }
  return 0xffffffe5;
}


