// FUN_0c736a9c @ 0xc736a9c  (thumb)

char FUN_0c736a9c(uint param_1)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(*piRam2013bdb4 + 0x18);
  if (puVar5 == (undefined4 *)0x0) {
    return '\0';
  }
  cVar2 = '\0';
  do {
    puVar4 = (ushort *)*puVar5;
    puVar3 = puVar4 + (puVar5[1] + 0x1fffffff) * 4;
    do {
      if (puVar3 < puVar4) goto LAB_0c736ad2;
      uVar1 = *puVar4;
      puVar4 = puVar4 + 4;
    } while (uVar1 != param_1);
    cVar2 = cVar2 + '\x01';
LAB_0c736ad2:
    puVar5 = (undefined4 *)puVar5[-2];
    if (puVar5 == (undefined4 *)0x0) {
      return cVar2;
    }
  } while( true );
}


