// FUN_0c3fc3c0 @ 0xc3fc3c0  (thumb)

bool FUN_0c3fc3c0(float param_1,float param_2)

{
  param_1 = param_1 - param_2;
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    param_1 = -param_1;
  }
  return param_1 <= 1e-07;
}


