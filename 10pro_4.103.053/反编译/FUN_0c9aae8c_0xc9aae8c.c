// FUN_0c9aae8c @ 0xc9aae8c  (thumb)

uint FUN_0c9aae8c(int param_1,uint param_2,uint param_3)

{
  if (param_1 == 0) {
    if ((param_2 & 0xfd) == 1) {
      if (param_3 != 0) {
        param_3 = 1;
      }
      return param_3;
    }
  }
  else if (param_1 == 3) {
    if (param_2 == 1) {
      if (param_3 != 6) {
        return (uint)(1 < param_3 - 9);
      }
    }
    else {
      if (param_2 == 2) {
        return (uint)(1 < param_3);
      }
      if (param_2 != 0) {
        return 1;
      }
      if (param_3 != 0) {
        if (param_3 != 6) {
          return 1;
        }
        return 0;
      }
    }
    return 0;
  }
  return 1;
}


