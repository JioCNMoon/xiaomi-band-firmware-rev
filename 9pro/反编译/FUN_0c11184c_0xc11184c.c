// FUN_0c11184c @ 0xc11184c  (thumb)

void FUN_0c11184c(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined1 auStack_18 [8];
  
  if (cRam200bc1f8 != '\x03') {
    return;
  }
  psVar2 = (short *)FUN_0c10e6cc(0x200bc570);
  if (psVar2 == (short *)0x0) {
    return;
  }
  sRam200bc27e = psVar2[4];
  sVar1 = *psVar2;
  if (sVar1 == 0x510) {
    cRam200bc5ad = cRam200bc5ad + '\x01';
    execute_alarm_callback(cRam200bc5ad,auStack_18);
    FUN_0c45ca8c(1,8,auStack_18);
  }
  else {
    if (sVar1 == 0x511) {
      iVar3 = FUN_0c10f154();
    }
    else {
      if (sVar1 != 0x50f) goto LAB_0c111892;
      iVar3 = FUN_0c111748((char)sRam200bc27e);
    }
    if (iVar3 == 0) {
      return;
    }
  }
LAB_0c111892:
  FUN_0c10e620(psVar2);
  return;
}


