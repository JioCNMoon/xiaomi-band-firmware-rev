// FUN_0c652b54 @ 0xc652b54  (thumb)

undefined1 FUN_0c652b54(char *param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  char *pcVar4;
  
  pcVar4 = (char *)0x2cd4ba94;
  uVar1 = 0;
  do {
    while ((*pcVar4 != *param_1 || (*(int *)(pcVar4 + 4) == 0))) {
LAB_0c652b68:
      pcVar4 = pcVar4 + 8;
      if (pcVar4 == (char *)0x2cd4bb34) {
        return uVar1;
      }
    }
    puVar2 = (undefined4 *)(*(int *)(pcVar4 + 4) + -4);
    do {
      puVar2 = puVar2 + 1;
      puVar3 = (ushort *)*puVar2;
      if (puVar3 == (ushort *)0x0) goto LAB_0c652b68;
    } while (*puVar3 != (ushort)(byte)param_1[1]);
    pcVar4 = pcVar4 + 8;
    uVar1 = (undefined1)puVar3[1];
    if (pcVar4 == (char *)0x2cd4bb34) {
      return uVar1;
    }
  } while( true );
}


