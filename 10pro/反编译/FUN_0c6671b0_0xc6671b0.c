// FUN_0c6671b0 @ 0xc6671b0  (thumb)

void FUN_0c6671b0(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 auStack_20 [12];
  
  if (cRam20127fe8 == '\x03') {
    do {
      puVar1 = (undefined2 *)FUN_0c660abc(0x20128354);
      if (puVar1 == (undefined2 *)0x0) {
        return;
      }
      uRam2012806e = puVar1[4];
      switch(*puVar1) {
      case 0x500:
        FUN_0c665aec(puVar1);
        break;
      case 0x502:
        FUN_0c665d7c(puVar1);
        break;
      case 0x509:
        FUN_0c666260(puVar1);
        break;
      case 0x50f:
        FUN_0c66700c();
        break;
      case 0x510:
        cRam2012839d = cRam2012839d + '\x01';
        FUN_0c66899c(cRam2012839d,auStack_20);
        FUN_0c66987c(1,1,8,auStack_20);
        break;
      case 0x511:
        iVar2 = FUN_0c665a28(puVar1);
        if (iVar2 != 0) break;
        goto code_r0x0c6671fe;
      }
      FUN_0c6608d8(puVar1);
code_r0x0c6671fe:
    } while (cRam20127fe8 == '\x03');
  }
  return;
}


