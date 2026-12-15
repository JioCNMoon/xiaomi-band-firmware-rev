// FUN_0cbba58a @ 0xcbba58a  (thumb)

int FUN_0cbba58a(int param_1,uint param_2)

{
  if ((int)param_2 < 0) {
    param_1 = param_1 >> (-param_2 & 0xff);
  }
  else {
    param_1 = param_1 << (param_2 & 0xff);
  }
  return param_1;
}


