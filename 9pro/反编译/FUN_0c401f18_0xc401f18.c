// FUN_0c401f18 @ 0xc401f18  (thumb)

bool FUN_0c401f18(float param_1,float param_2,uint param_3)

{
  if (2 < param_3) {
    return true;
  }
  if ((-1 < (int)((uint)(param_1 < 150.0) << 0x1f)) && (-1 < (int)((uint)(param_2 < 150.0) << 0x1f))
     ) {
    if (param_1 < param_2 != (NAN(param_1) || NAN(param_2))) {
      return param_2 * 0.59999996 <= param_1;
    }
    return param_2 < param_1 * 0.59999996 == (NAN(param_2) || NAN(param_1 * 0.59999996));
  }
  return false;
}


