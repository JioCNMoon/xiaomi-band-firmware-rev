// media_volume_on_create @ 0xc11668c  (thumb)

void media_volume_on_create(void)

{
  on_create();
  if (iRam200bc684 != 0) {
    FUN_0c10e620();
    iRam200bc684 = 0;
  }
  uRam200a1942 = 0;
  FUN_0c11665c();
  return;
}


