// lv_nuttx_touchscreen_create @ 0xc150274  (FUN_0c3a2658)

uint lv_nuttx_touchscreen_create(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  if (-1 < (int)(param_2 << 0x18)) {
    if (((uRam200f7198 & 1) == 0) && (iVar1 = func_0x0c6895dc(0x200f7198), iVar1 != 0)) {
      uRam200f719c = func_0x0c1253d8(0x3f,0x2cc379f8,0);
      func_0x0c689614(0x200f7198);
    }
    if (param_2 - 0x41 < 0x1a) {
      return param_2 + 0x20 & 0xff;
    }
  }
  return param_2;
}


