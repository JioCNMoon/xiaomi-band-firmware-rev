// FUN_0c78c3a0 @ 0xc78c3a0  (thumb)

float FUN_0c78c3a0(uint param_1,int param_2)

{
  if (param_2 == 0) {
    param_1 = ((param_1 + 500) / 1000) * 1000;
  }
  else if (param_2 == 1) {
    param_1 = ((param_1 + 0x32) / 100) * 100;
  }
  else if (param_2 == 2) {
    param_1 = ((param_1 + 5) / 10) * 10;
  }
  return (float)param_1 / 1000.0;
}


