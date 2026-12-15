// FUN_0cb50fbc @ 0xcb50fbc  (thumb)

void FUN_0cb50fbc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if ((*(char *)(param_3 + 0x94) == '\x03') && (param_1 == 3)) {
    fRam2014c3ec = (float)((uint)(param_2 == 8) * 0x3f800000);
  }
  else {
    fRam2014c3ec = 0.0;
  }
  if (fRam2014c3e8 == fRam2014c3ec) {
    return;
  }
  FUN_0cb54bbe(0x31,*(undefined4 *)(param_3 + 0xd4),param_3,*(char *)(param_3 + 0x94),param_4);
  fRam2014c3e8 = fRam2014c3ec;
  return;
}


