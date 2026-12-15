// FUN_0cb58032 @ 0xcb58032  (thumb)

int FUN_0cb58032(int param_1)

{
  if (param_1 == -0x8000) {
    param_1 = 0x7fff;
  }
  else if (param_1 < 0) {
    return (int)(short)-(short)param_1;
  }
  return param_1;
}


