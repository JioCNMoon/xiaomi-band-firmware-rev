// FUN_0c9a3624 @ 0xc9a3624  (thumb)

void FUN_0c9a3624(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 auStack_20 [12];
  
  if (cRam2011eb54 == '\x03') {
    do {
      puVar1 = (undefined2 *)FUN_0c99ce64(0x2011eec0);
      if (puVar1 == (undefined2 *)0x0) {
        return;
      }
      uRam2011ebda = puVar1[4];
      switch(*puVar1) {
      case 0x500:
        FUN_0c9a1f48(puVar1);
        break;
      case 0x502:
        FUN_0c9a21dc(puVar1);
        break;
      case 0x509:
        FUN_0c9a26b4(puVar1);
        break;
      case 0x50f:
        FUN_0c9a3474();
        break;
      case 0x510:
        cRam2011ef09 = cRam2011ef09 + '\x01';
        FUN_0c9a4e6c(cRam2011ef09,auStack_20);
        FUN_0c9a5d50(1,1,8,auStack_20);
        break;
      case 0x511:
        iVar2 = FUN_0c9a1e84(puVar1);
        if (iVar2 != 0) break;
        goto code_r0x0c9a3672;
      }
      FUN_0c99cc54(puVar1);
code_r0x0c9a3672:
    } while (cRam2011eb54 == '\x03');
  }
  return;
}


