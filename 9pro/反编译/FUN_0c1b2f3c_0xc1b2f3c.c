//  @ 0xc1b2f3c  (thumb)

void FUN_0c1b2f3c(int param_1)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x19) != '\0') {
    *(undefined1 *)(param_1 + 0x19) = 0;
    cVar1 = cRam200be441;
    uRam200bedb1 = 0;
    uRam200bee01 = 0;
    *(char *)(param_1 + 0xd) = cRam200be441;
    if (cVar1 == '\0') {
      func_0x0c187988(param_1,0x2c67c6e8,0,0);
      func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
      func_0x0c187988(param_1,0x2c5ebb84,0x19,0);
    }
    func_0x0c06b0e8(6,0x2c67b0be,0x2c67b09f,uRam200bedbc,uRam200bef2c,*(undefined1 *)(param_1 + 0xd)
                   );
    func_0x0c06b0e8(6,0x2c67b0e3,0x2c67b09f,uRam200bef68,uRam200bef70,uRam200bef74,uRam200bef50);
    func_0x0c06b0e8(6,0x2c67b108,0x2c67b09f,uRam200bef6c,uRam200bef7c,uRam200bef78);
    uRam200bedbc = 0;
    uRam200bef2c = 0;
  }
  return;
}


