// FUN_0c9b079c @ 0xc9b079c  (thumb)

void FUN_0c9b079c(int *param_1)

{
  if (*param_1 == 0) {
    FUN_0c9af608();
    *param_1 = 1;
    return;
  }
  FUN_0c2239dc();
  if (cRam2013f608 == '\0') {
    FUN_0c2239dc(0x2013f820);
    if (cRam2013fbd2 == '\x01') {
      FUN_0c9af608();
      SeApi_TmsSetCityConfig(1,0);
      return;
    }
  }
  return;
}


