// FUN_0c9caa58 @ 0xc9caa58  (thumb)

bool FUN_0c9caa58(uint param_1)

{
  if (((param_1 & 3) == 0) && (param_1 != (param_1 / 100) * 100)) {
    return true;
  }
  return param_1 % 400 == 0;
}


