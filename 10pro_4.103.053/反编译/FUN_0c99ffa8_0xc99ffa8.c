// FUN_0c99ffa8 @ 0xc99ffa8  (thumb)

void FUN_0c99ffa8(undefined1 *param_1)

{
  ushort *puVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  
  bVar2 = 0;
  param_1[1] = 0;
  if (bRam2011eb47 != 0) {
    puVar1 = (ushort *)(param_1 + 2);
    iVar3 = 0x2011ea04;
    bVar4 = bRam2011eb47;
    do {
      while( true ) {
        bVar2 = bVar2 + 1;
        if ((*(char *)(iVar3 + 0x19) != '\0') || (-1 < (int)((uint)*(byte *)(iVar3 + 0x2f) << 0x19))
           ) break;
        *puVar1 = *(byte *)(iVar3 + 0x18) | 0x400;
        *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(iVar3 + 0x31);
        *(undefined1 *)((int)puVar1 + 3) = *(undefined1 *)(iVar3 + 0x32);
        *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(iVar3 + 0x33);
        *(undefined1 *)((int)puVar1 + 5) = *(undefined1 *)(iVar3 + 0x34);
        *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(iVar3 + 0x38);
        *(undefined1 *)((int)puVar1 + 7) = *(undefined1 *)(iVar3 + 0x39);
        param_1[1] = param_1[1] + '\x01';
        puVar1 = puVar1 + 4;
        iVar3 = iVar3 + 0x3c;
        bVar4 = bRam2011eb47;
        if (bRam2011eb47 <= bVar2) goto LAB_0c9a0026;
      }
      iVar3 = iVar3 + 0x3c;
    } while (bVar2 < bVar4);
  }
LAB_0c9a0026:
  *param_1 = 0;
  return;
}


