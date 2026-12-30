// FUN_0c2e7a94 @ 0xc2e7a94  (thumb)

void FUN_0c2e7a94(int param_1,int param_2)

{
  uRam200d126c = (undefined1)param_2;
  if (param_2 != param_1) {
    if (param_2 == 0) {
      if (cRam200d1149 == '\0') {
        FUN_0c2e7a40();
      }
      uRam200d1640 = 0;
    }
    else if ((param_2 == 2) && (cRam200d1149 == '\x01')) {
      cRam200d1149 = -1;
    }
  }
  return;
}


