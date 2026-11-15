/* ErrorIdentityAddrType @ 0xc41bbd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ErrorIdentityAddrType(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = _DAT_0c41bc10;
  func_0x0c130d74(4,uRam0c41bc1c,uRam0c41bc18,_DAT_0c41bc14,*_DAT_0c41bc10);
  puVar2 = puRam0c41bc20;
  if (*piVar1 != 0) {
    func_0x0c4c8a84(*puRam0c41bc20);
    func_0x0c41b834(*puVar2);
    return;
  }
  func_0x0c4c8a84(*puRam0c41bc20);
  func_0x0c41b574(*puVar2);
  return;
}

