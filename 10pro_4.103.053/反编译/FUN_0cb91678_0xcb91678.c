// FUN_0cb91678 @ 0xcb91678  (thumb)

void FUN_0cb91678(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_0cb90784();
  }
  if ((param_2 != 0) && ((int)(uRam2014f950 << 0x13) < 0)) {
    uRam2014f950 = uRam2014f950 & 0xffffefff;
  }
  if ((uRam2014f950 & 0x3000) == 0) {
    FUN_0cb91608();
    FUN_0cb609e4(uRam2014fb30,&UNK_0cbb02e1,&UNK_0cbb02e1,0,1);
    return;
  }
  return;
}


