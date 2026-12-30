// FUN_0c694410 @ 0xc694410  (thumb)

int FUN_0c694410(int param_1)

{
  if (0x7fff < param_1) {
    return 0x7fff;
  }
  if (param_1 + 0x8000 < 0 == SCARRY4(param_1,0x8000)) {
    return (int)(short)param_1;
  }
  return -0x8000;
}


