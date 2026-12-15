// FUN_0cbba604 @ 0xcbba604  (thumb)

int FUN_0cbba604(int param_1)

{
  if (0x7fff < param_1) {
    return 0x7fff;
  }
  if (param_1 + 0x8000 < 0 == SCARRY4(param_1,0x8000)) {
    return (int)(short)param_1;
  }
  return -0x8000;
}


