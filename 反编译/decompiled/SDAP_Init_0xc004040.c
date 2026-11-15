/* SDAP_Init @ 0xc004040 */

void SDAP_Init(void)

{
  char cVar1;
  
  cVar1 = *(char *)(iRam0c004068 + 0x108);
  if (cVar1 == '\0') {
    func_0x0c003ffe();
  }
  else {
    func_0x0c004640();
    func_0x0c0058d2(0xb);
  }
  *pcRam0c00406c = cVar1;
  return;
}

