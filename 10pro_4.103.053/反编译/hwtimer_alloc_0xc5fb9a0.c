// hwtimer_alloc @ 0xc5fb9a0  (thumb)

void hwtimer_alloc(void)

{
  if (cRam20105064 != '\0') {
    cRam20105064 = cRam20105064 + -1;
    if ((cRam20105064 == '\0') && (iRam20105060 != 0)) {
      FUN_0c8ee588();
      iRam20105060 = 0;
    }
    return;
  }
  return;
}


