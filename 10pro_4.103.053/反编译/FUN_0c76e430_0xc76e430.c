// FUN_0c76e430 @ 0xc76e430  (thumb)

int FUN_0c76e430(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)0x200e3428;
  puVar3 = (undefined1 *)0x200e3428;
  while (iVar1 = FUN_0c773878(*puVar3), iVar1 == 0) {
    puVar3 = puVar3 + 0x40;
    if (puVar3 == (undefined1 *)0x200e3568) {
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
      return 0;
    }
  }
  if (*(int *)(puVar3 + 4) != 0x32b) {
    return 0;
  }
  do {
    iVar1 = FUN_0c773878(*pbVar4);
    if (iVar1 != 0) {
      uVar2 = (uint)*pbVar4;
      goto LAB_0c76e49c;
    }
    pbVar4 = pbVar4 + 0x40;
  } while (pbVar4 != (byte *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
  uVar2 = 0;
LAB_0c76e49c:
  if (uVar2 < 2) {
    return 0;
  }
  iVar1 = uVar2 - 5;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


