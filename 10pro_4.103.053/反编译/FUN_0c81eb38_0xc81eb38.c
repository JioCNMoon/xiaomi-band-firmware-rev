// FUN_0c81eb38 @ 0xc81eb38  (thumb)

undefined4 FUN_0c81eb38(float param_1,int param_2)

{
  if (((param_2 != 0) && (ABS(param_1) <= 3.4028235e+38)) &&
     (-1 < (int)((uint)(param_1 < 0.0) << 0x1f))) {
    *(bool *)param_2 = param_1 <= 5.0;
    return 1;
  }
  return 0;
}


