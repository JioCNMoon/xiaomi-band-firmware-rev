// CURLOPT_SSL_EC_CURVES @ 0xc31a64c  (thumb)

int CURLOPT_SSL_EC_CURVES(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_80 [116];
  
  iVar1 = FUN_0c10ad34(1,0x80001,0);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0c1245bc();
    return -*piVar3;
  }
  func_0x0c4c8db0(auStack_80,0x2cd04ee8,0x6e);
  do {
    iVar2 = FUN_0c13d228(iVar1,auStack_80,0x6e);
    if (iVar2 < 0) {
      piVar3 = (int *)FUN_0c1245bc();
      if (*piVar3 != 2) {
        piVar3 = (int *)FUN_0c1245bc();
        iVar2 = *piVar3;
        FUN_0c0f9e48(iVar1);
        return -iVar2;
      }
    }
    else if (iVar2 == 0) {
      return iVar1;
    }
    FUN_0c135d0c(1000);
  } while( true );
}


