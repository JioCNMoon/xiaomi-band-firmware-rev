// add_state @ 0xc3fe300  (FUN_0c3a2658)

void add_state(void)

{
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  
  if (iRam2010cc58 != 0) {
    if (cRam2010c8e2 != *(char *)(iRam2010cc58 + 7)) {
      cRam2010c8e2 = *(char *)(iRam2010cc58 + 7);
      func_0x0c4c8980(&uStack_b4,0,0xa4);
      uStack_b4 = 0xb0009;
      uStack_b0 = 0x901;
      func_0x0c9e52dc(&uStack_b4,0);
    }
    return;
  }
  func_0x0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19660);
  do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
  } while( true );
}


