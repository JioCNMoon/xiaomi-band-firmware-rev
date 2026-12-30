// FUN_0c694430 @ 0xc694430  (thumb)

int FUN_0c694430(int param_1,int param_2)

{
  param_1 = param_1 + param_2;
  if (0x7fff < param_1) {
    return 0x7fff;
  }
  if (param_1 + 0x8000 < 0 == SCARRY4(param_1,0x8000)) {
    return (int)(short)param_1;
  }
  return -0x8000;
}


