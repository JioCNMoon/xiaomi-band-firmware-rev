// FUN_0c4ba3f0 @ 0xc4ba3f0  (thumb)

uint FUN_0c4ba3f0(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  puVar4 = (undefined1 *)0x200d47b8;
  puVar5 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar5);
    if (iVar2 != 0) {
      uVar6 = *(undefined4 *)(puVar5 + 4);
      iVar2 = FUN_0c4c05c8(uRam200d47b8);
      goto joined_r0x0c4ba42c;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200d48f8);
  uVar6 = 0;
  while( true ) {
    iVar2 = FUN_0c4c05c8(*puVar4);
joined_r0x0c4ba42c:
    if (iVar2 != 0) break;
    puVar4 = puVar4 + 0x40;
    if (puVar4 == (undefined1 *)0x200d48f8) {
      uVar3 = FUN_0c4cdc44(uVar6);
      return uVar3;
    }
  }
  sVar1 = *(short *)(puVar4 + 8);
  uVar3 = FUN_0c4cdc44(uVar6);
  if (uVar3 == 0) {
    return (uint)(sVar1 == 0x80);
  }
  return uVar3;
}


