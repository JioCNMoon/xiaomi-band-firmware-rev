// healthBloodPressureUnit @ 0xc74ee71  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 healthBloodPressureUnit(undefined4 param_1,int param_2)

{
  if (-1 < param_2) {
    if (*(char *)(*_LAB_0c74eeac + 0x41) == '\0') {
      if (param_2 < 3) {
        return *(undefined1 *)(_LAB_0c74eeb0 + param_2);
      }
    }
    else if (param_2 < 6) {
      return *(undefined1 *)(_LAB_0c74eeb4 + param_2);
    }
  }
  return 0;
}


