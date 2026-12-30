// FUN_0c3da48c @ 0xc3da48c  (thumb)

int FUN_0c3da48c(float param_1)

{
  if (param_1 < -1e-05 == NAN(param_1)) {
    if (1e-05 < param_1) {
      return (int)(param_1 + 0.5);
    }
  }
  else if (param_1 < -1e-05) {
    return (int)(param_1 - 0.5);
  }
  return 0;
}


