// confirm_cb @ 0xc72b714  (FUN_0c3a2658)

void confirm_cb(void)

{
  char cVar1;
  
  uRam2013bd8c = 0;
  uRam2013bd90 = 0;
  uRam2013bd74 = 0;
  uRam2013bd78 = 0;
  uRam2013bd7c = 0;
  uRam2013bd70 = func_0x0c780c54(0x198);
  func_0x0c4c8980(uRam2013bd70,0,0x198);
  uRam2013bd84 = func_0x0c780cd0(0);
  uRam2013bd80 = func_0x0c780c6c(0);
  uRam2013bd98 = func_0x0c780c6c(0);
  uRam2013bd6c = 0;
  uRam2013bd88 = 3;
  cVar1 = func_0x0c780e78();
  do {
    cVar1 = cVar1 + -1;
    uRam2013bd88 = (uRam2013bd88 % 0x298837f) * (uRam2013bd88 % 0x298837f);
  } while (cVar1 != '\0');
  if (uRam2013bd88 == 0) {
    uRam2013bd88 = 3;
  }
  return;
}


