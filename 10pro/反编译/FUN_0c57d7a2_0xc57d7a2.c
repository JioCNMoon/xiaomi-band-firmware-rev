// FUN_0c57d7a2 @ 0xc57d7a2  (thumb)

void FUN_0c57d7a2(void)

{
  undefined4 in_r3;
  
  uRam2011d60c = in_r3;
  if (cRam2011d610 == '\0') {
    FUN_0c57b6b8(0,9);
    return;
  }
  if (cRam2011d610 != '\x01') {
    if (cRam2011d610 != '\x02') {
      return;
    }
    FUN_0c57b6b8(in_r3,8);
    return;
  }
  FUN_0c57b6b8(in_r3,7);
  return;
}


