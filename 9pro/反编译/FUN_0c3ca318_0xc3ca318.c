// FUN_0c3ca318 @ 0xc3ca318  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ca318(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  
  FUN_0c3c9fd0();
  do {
    while( true ) {
      iVar2 = iRam200d6b68;
      if ((char)bRam200d6bda < '\x01') goto LAB_0c3ca350;
      bVar1 = bRam200d6bda - 1;
      puVar4 = (undefined4 *)0x200d6b68;
      bRam200d6bda = bVar1;
      for (cVar3 = '\0'; cVar3 < (char)bVar1; cVar3 = cVar3 + '\x01') {
        *puVar4 = puVar4[1];
        puVar4 = puVar4 + 1;
      }
      *(undefined4 *)((short)(ushort)bVar1 * 4 + 0x200d6b68) = 0;
      if (iVar2 == 0) break;
      *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xbf;
      FUN_0c3ca140();
    }
  } while (bVar1 != 0);
LAB_0c3ca350:
  FUN_0c06b0e8(6,0x2c74edfa,_FUN_0c3ca390,0x2c750b7a);
  return;
}


