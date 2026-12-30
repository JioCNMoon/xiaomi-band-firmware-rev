// FUN_0c06f4b8 @ 0xc06f4b8  (thumb)

void FUN_0c06f4b8(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  
  iVar2 = FUN_0c06f4ac();
  iVar3 = FUN_0c06f48c();
  if (iVar2 == 0) {
    iVar3 = FUN_0c064b8a(0x2c5e59c6,0x3c,0);
  }
  uVar5 = 0;
  bVar1 = *(byte *)(iVar2 + 0x24);
  do {
    if (((((uint)bVar1 & 1 << (uVar5 & 0xff)) != 0) && (*(int *)(iVar3 + 4 + uVar5 * 4) != 0)) &&
       (pcVar4 = *(code **)(iVar2 + 0x28 + uVar5 * 4), pcVar4 != (code *)0x0)) {
      (*pcVar4)();
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 4);
  return;
}


