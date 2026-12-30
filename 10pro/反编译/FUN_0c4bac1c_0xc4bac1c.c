// FUN_0c4bac1c @ 0xc4bac1c  (thumb)

uint FUN_0c4bac1c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  
  puVar6 = (undefined1 *)0x200d47b8;
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar5);
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(puVar5 + 4);
      goto LAB_0c4bac3a;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  uVar3 = 0;
LAB_0c4bac3a:
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar5);
    if (iVar1 != 0) {
      uVar7 = (uint)*(ushort *)(puVar5 + 8);
      goto LAB_0c4bac4c;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  uVar7 = 0;
LAB_0c4bac4c:
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar1 = FUN_0c4c05c8(*puVar5);
    if (iVar1 != 0) {
      cVar4 = puVar5[1];
      goto LAB_0c4bac5e;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  cVar4 = '\0';
LAB_0c4bac5e:
  uVar2 = FUN_0c4cd8b8(uVar3);
  while (iVar1 = FUN_0c4c05c8(*puVar6), iVar1 == 0) {
    puVar6 = puVar6 + 0x40;
    if (puVar6 == (undefined1 *)0x200d48f8) {
      if (cVar4 != '\x02') {
        if ((uVar2 != 0) && (uVar2 = uVar7 - 0x84, uVar2 != 0)) {
          uVar2 = 1;
        }
        return uVar2;
      }
      return 0;
    }
  }
  if (cVar4 == '\x02') {
    return 0;
  }
  if ((uVar2 != 0) && (uVar7 != 0x84)) {
    return uVar2;
  }
  return (byte)puVar6[0x19] & 1;
}


