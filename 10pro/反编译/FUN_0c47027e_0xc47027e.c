// FUN_0c47027e @ 0xc47027e  (thumb)

void FUN_0c47027e(void)

{
  char acStack_18 [12];
  
  FUN_0c130d20(6,0x2cb9f928,0x2cb60da8,0x2cd2222c);
  FUN_0c472ab4(0);
  readjust_scroll(acStack_18,7);
  if (acStack_18[0] != '\0') {
    acStack_18[0] = '\x01';
  }
  cRam20111009 = acStack_18[0];
  if (iRam20111004 == 0) {
    iRam20111004 = FUN_0c981450(10,&UNK_0c53030d,0);
  }
  if (iRam20110ffc == 0) {
    iRam20110ffc = FUN_0c9e5048(0x2ccdb8c8,&UNK_0c530201);
  }
  FUN_0c982f18(&UNK_0c5301ad);
  FUN_0c46fee0();
  return;
}


