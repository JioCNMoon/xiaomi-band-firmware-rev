// __hwtimer_start_int @ 0xc5fba90  (thumb)

void __hwtimer_start_int(void)

{
  cRam20105064 = cRam20105064 + '\x01';
  if (cRam20105064 == '\x01') {
    iRam20105060 = FUN_0c8ee498(0x2cd80e68,0xc5fb9cd,0);
    if (iRam20105060 == 0) {
      cRam20105064 = '\0';
      FUN_0ca4ef40(3,0,0x2cc45a44,0x2cc454b0,0x2cdc4a30);
    }
  }
  return;
}


