// add_state @ 0xc3fe300  (thumb)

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
      FUN_0c9e52dc(&uStack_b4,0);
    }
    return;
  }
  FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19660);
  do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
  } while( true );
}


