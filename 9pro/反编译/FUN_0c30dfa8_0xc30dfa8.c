// FUN_0c30dfa8 @ 0xc30dfa8  (thumb)

char FUN_0c30dfa8(uint param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  char cVar3;
  ushort *puVar4;
  
  puVar2 = *(undefined4 **)(*piRam200d4e84 + 0x18);
  cVar3 = '\0';
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return cVar3;
    }
    puVar4 = (ushort *)*puVar2;
    puVar1 = puVar4 + (puVar2[1] + 0x1fffffff) * 4;
    for (; puVar4 <= puVar1; puVar4 = puVar4 + 4) {
      if (*puVar4 == param_1) {
        cVar3 = cVar3 + '\x01';
        break;
      }
    }
    puVar2 = (undefined4 *)puVar2[-2];
  } while( true );
}


