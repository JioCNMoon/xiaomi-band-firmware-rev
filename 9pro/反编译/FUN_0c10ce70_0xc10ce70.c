// FUN_0c10ce70 @ 0xc10ce70  (thumb)

undefined4 FUN_0c10ce70(undefined4 param_1)

{
  if ((cRam200bc24f == '\0' && cRam200bc250 == '\0') && cRam200bc251 == '\0') {
    param_1 = 1;
  }
  if ((cRam200bc24f != '\0' || cRam200bc250 != '\0') || cRam200bc251 != '\0') {
    param_1 = 0;
  }
  return param_1;
}


