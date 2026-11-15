/* sys_boot @ 0xc54a660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sys_boot(void)

{
  char cVar1;
  
  func_0x0c130d74(6,_DAT_0c54a6a0,_DAT_0c54a69c,_DAT_0c54a698);
  func_0x0c4c8c5c();
  cVar1 = *pcRam0c54a6a4;
  *puRam0c54a6a8 = 0;
  if (cVar1 == '\0') {
    func_0x0c7a065c(uRam0c54a6ac);
    return;
  }
  func_0x0c130d74(6,uRam0c54a6b0,_DAT_0c54a69c,_DAT_0c54a698);
  return;
}

