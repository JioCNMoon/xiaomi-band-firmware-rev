// FUN_0c4a1f54 @ 0xc4a1f54  (thumb)

void FUN_0c4a1f54(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  iVar3 = 0;
  iRam200e53b4 = 0x200e5368;
  puVar5 = (undefined1 *)0x200e5368;
  do {
    iVar3 = iVar3 + 1;
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  } while (iVar3 != 0x48);
  bVar1 = false;
  uRam200e5368 = uRam200ae398;
  uRam200e536c = uRam200e53b0;
  iRam200e5374 = iRam200ae394;
  uVar4 = uRam200e53b0;
  while( true ) {
    if ((uVar4 & 0x3f) == 0) break;
    bVar1 = true;
    uVar4 = uVar4 + 4;
  }
  if (bVar1) {
    uRam200e536c = uVar4;
    iRam200e5374 = (iRam200ae394 + uRam200e53b0) - uVar4;
  }
  if (uVar4 != 0) {
    uRam200e5388 = 0x200e5388;
    uRam200e538c = 0x200e5388;
    iRam200e5380 = iRam200e5374;
    iRam200e5384 = iRam200e5374;
    uRam200e5378 = uVar4;
    uRam200e537c = uVar4;
    piVar2 = (int *)FUN_0c4a27ec(0x18);
    iVar3 = iRam200e53b4;
    if (piVar2 != (int *)0x0) {
      piVar2[2] = 0;
      piVar2[3] = *(int *)(iVar3 + 0x18);
      piVar2[4] = 0;
      *piVar2 = iVar3 + 0x20;
      piVar2[1] = *(int *)(iVar3 + 0x24);
      *(int **)(iVar3 + 0x24) = piVar2;
      if ((int *)piVar2[1] != (int *)0x0) {
        *(int *)piVar2[1] = (int)piVar2;
      }
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      return;
    }
  }
  FUN_0c4a1ec8();
  return;
}


