// FUN_0c1727b8 @ 0xc1727b8  (thumb)

void FUN_0c1727b8(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    iVar2 = *(int *)(uVar4 * 0xc + 0x2ccdb008);
    iVar1 = *(int *)(iVar2 + 0x40);
    if (iVar1 != 0) {
      *(int *)(iVar2 + 0x44) = iVar1;
      pcVar3 = *(code **)(uVar4 * 4 + 0x200ff57c);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(uVar4 & 0xff);
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  return;
}


