// FUN_0c48f938 @ 0xc48f938  (thumb)

undefined4 FUN_0c48f938(undefined4 param_1,uint *param_2)

{
  if ((*param_2 & 0xff00ffff) == 0x200140c) {
    FUN_0c9aed00(0x2cba98e0,0);
    (*pcRam200eb6f0)(1);
  }
  else {
    if (((*param_2 & 0xff0000ff) != 0x2000002) || (0x13 < *(byte *)((int)param_2 + 1))) {
      return 0;
    }
    (*pcRam200eb6f0)(1);
  }
  return 1;
}


