// FUN_0caf6f58 @ 0xcaf6f58  (thumb)

bool FUN_0caf6f58(float param_1,float param_2)

{
  param_1 = param_1 - param_2;
  if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
    param_1 = -param_1;
  }
  return param_1 <= 1e-07;
}


