// FUN_0cb0a748 @ 0xcb0a748  (thumb)

void FUN_0cb0a748(float param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  float fVar1;
  undefined1 uStack_24;
  
  if (((0 < param_2) && (FUN_0cb0a604(param_4), param_2 * -0x3d70a3d7 + 0x51eb851U < 0xa3d70a3)) &&
     (param_3 != 2)) {
    iRam20149084 = iRam20149084 + 1;
    FUN_0cb08da8(0x20146714,4,0x100,0x200ef5c8,4);
    if (0xb < iRam20149084) {
      FUN_0cb09750(uRam2ce720c0,0x20147714,0x20146714,0x20148714,0x20148844,param_3,0x200ef5c8);
      fVar1 = fRam20148844 + 0.5 + param_1 * ((fRam20148844 * 256.0) / 1500.0);
      uStack_24 = (0.0 < fVar1) * (char)(int)fVar1;
      if (0xb < iRam20149084) {
        *(char *)(param_5 + 2) = uStack_24;
        *(undefined1 *)(param_5 + 1) = 1;
        *param_7 = uRam20148848;
      }
    }
  }
  return;
}


