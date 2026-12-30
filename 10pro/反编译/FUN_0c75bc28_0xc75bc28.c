// FUN_0c75bc28 @ 0xc75bc28  (thumb)

void FUN_0c75bc28(int param_1,undefined4 param_2,int *param_3)

{
  if ((param_1 != 0) && (iRam2013c2a8 << 0x12 < 0)) {
    if (*param_3 != 0) {
      status_init(iRam2013c2e8);
      iRam2013c2e8 = *param_3;
      *param_3 = 0;
    }
    if (param_3[1] != 0) {
      status_init(iRam2013c2ec);
      iRam2013c2ec = param_3[1];
      param_3[1] = 0;
    }
    if (param_3[2] != 0) {
      status_init(iRam2013c2f0);
      iRam2013c2f0 = param_3[2];
      param_3[2] = 0;
    }
    FUN_0c77c850(param_3[4],param_3[3],(char)param_3[5],*(undefined1 *)((int)param_3 + 0x15));
    param_3[3] = 0;
    param_3[4] = 0;
  }
  status_init(*param_3);
  status_init(param_3[1]);
  status_init(param_3[2]);
  status_init(param_3[3]);
  status_init(param_3[4]);
  status_init(param_3);
  return;
}


