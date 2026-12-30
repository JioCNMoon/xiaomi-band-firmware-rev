// FUN_0c15f47c @ 0xc15f47c  (thumb)

bool FUN_0c15f47c(uint param_1)

{
  if (((param_1 & 3) == 0) && (param_1 != (param_1 / 100) * 100)) {
    return true;
  }
  return param_1 % 400 == 0;
}


