// FUN_0c76c25c @ 0xc76c25c  (thumb)

uint FUN_0c76c25c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char cVar8;
  
  puVar5 = (undefined1 *)0x200e3428;
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar6);
    if (iVar1 != 0) {
      uVar7 = *(undefined4 *)(puVar6 + 4);
      goto LAB_0c76c294;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  uVar7 = 0;
LAB_0c76c294:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar6);
    if (iVar1 != 0) {
      uVar3 = (uint)*(ushort *)(puVar6 + 8);
      goto LAB_0c76c2c0;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
  uVar3 = 0;
LAB_0c76c2c0:
  puVar6 = (undefined1 *)0x200e3428;
  do {
    iVar1 = FUN_0c773878(*puVar6);
    if (iVar1 != 0) {
      cVar8 = puVar6[1];
      goto LAB_0c76c2ec;
    }
    puVar6 = puVar6 + 0x40;
  } while (puVar6 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  cVar8 = '\0';
LAB_0c76c2ec:
  uVar2 = FUN_0c778590(uVar7);
  while (iVar1 = FUN_0c773878(*puVar5), iVar1 == 0) {
    puVar5 = puVar5 + 0x40;
    if (puVar5 == (undefined1 *)0x200e3568) {
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xd);
      if ((cVar8 != '\x02') && (uVar2 != 0)) {
        uVar3 = uVar3 - 0x84;
        if (uVar3 != 0) {
          uVar3 = 1;
        }
        return uVar3;
      }
      return 0;
    }
  }
  if (cVar8 == '\x02') {
    return 0;
  }
  if (uVar2 == 0) {
    return (byte)puVar5[0x18] & 1;
  }
  uVar4 = (byte)puVar5[0x18] & 1;
  if (uVar3 != 0x84) {
    uVar4 = uVar2;
  }
  return uVar4;
}


