// healthBloodPressureUnit_5 @ 0xc74ee70  (thumb)

undefined1 healthBloodPressureUnit_5(undefined4 param_1,int param_2)

{
  if (-1 < param_2) {
    if (*(char *)(iRam2010d250 + 0x41) == '\0') {
      if (param_2 < 3) {
        return *(undefined1 *)(param_2 + 0x2cdda404);
      }
    }
    else if (param_2 < 6) {
      return *(undefined1 *)(param_2 + 0x2cdda408);
    }
  }
  return 0;
}


