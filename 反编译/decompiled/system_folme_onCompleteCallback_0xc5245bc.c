/* system_folme_onCompleteCallback @ 0xc5245bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte system_folme_onCompleteCallback(void)

{
  byte bVar1;
  int iVar2;
  
  if ((*_DAT_0c524608 != 0) && (iVar2 = func_0x0c4c8214(*_DAT_0c524608,1), iVar2 == 0)) {
    return 1;
  }
  if (*piRam0c52460c != 0) {
    bVar1 = func_0x0c4c8214(*piRam0c52460c,1);
    return bVar1 ^ 1;
  }
  return 0;
}

