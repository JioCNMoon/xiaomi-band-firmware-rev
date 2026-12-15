// FUN_0cb6aad0 @ 0xcb6aad0  (thumb)

char FUN_0cb6aad0(uint param_1)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(*piRam2014f51c + 0x18);
  if (puVar5 == (undefined4 *)0x0) {
    return '\0';
  }
  cVar2 = '\0';
  do {
    puVar4 = (ushort *)*puVar5;
    puVar3 = puVar4 + (puVar5[1] + 0x1fffffff) * 4;
    do {
      if (puVar3 < puVar4) goto LAB_0cb6ab06;
      uVar1 = *puVar4;
      puVar4 = puVar4 + 4;
    } while (uVar1 != param_1);
    cVar2 = cVar2 + '\x01';
LAB_0cb6ab06:
    puVar5 = (undefined4 *)puVar5[-2];
    if (puVar5 == (undefined4 *)0x0) {
      return cVar2;
    }
  } while( true );
}


