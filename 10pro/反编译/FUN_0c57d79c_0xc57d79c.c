// FUN_0c57d79c @ 0xc57d79c  (thumb)

void FUN_0c57d79c(void)

{
  FUN_0c130d20();
  uRam2011d60c = 0;
  if (cRam2011d610 == '\0') {
    FUN_0c57b6b8(0,9);
    return;
  }
  if (cRam2011d610 != '\x01') {
    if (cRam2011d610 != '\x02') {
      return;
    }
    FUN_0c57b6b8(0,8);
    return;
  }
  FUN_0c57b6b8(0,7);
  return;
}


