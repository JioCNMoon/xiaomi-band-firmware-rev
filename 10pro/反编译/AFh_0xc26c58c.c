// AFh @ 0xc26c58c  (thumb)

void AFh(void)

{
  if (cRam20103670 != '\0') {
    (**(code **)(iRam200c9c74 + 0x14))();
    cRam20103670 = '\0';
  }
  return;
}


