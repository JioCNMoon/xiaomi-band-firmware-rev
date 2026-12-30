// Map @ 0xc83f4a4  (thumb)

void Map(void)

{
  if (piRam2013cfe0 != (int *)0x0) {
    (**(code **)(*piRam2013cfe0 + 4))();
    piRam2013cfe0 = (int *)0x0;
  }
  return;
}


