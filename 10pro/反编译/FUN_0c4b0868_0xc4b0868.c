// FUN_0c4b0868 @ 0xc4b0868  (thumb)

void FUN_0c4b0868(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c3ff490();
  iVar2 = FUN_0c404c68();
  if (iVar2 != 1) {
    uRam200d3fe0 = *puRam201134f8;
    uRam200d3ffc = puRam201134f8[1];
    uRam200d4018 = puRam201134f8[2];
    return;
  }
  iVar2 = 0;
  iVar6 = 0x200d4030;
  iVar5 = 0x200d412c;
  do {
    iVar3 = FUN_0c3ff490();
    iVar4 = iVar5;
    if (iVar3 != 0) {
      iVar4 = iVar6;
    }
    iVar6 = iVar6 + 0x1c;
    iVar3 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    iVar5 = iVar5 + 0x1c;
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iRam201134fc + iVar3);
  } while (iVar2 != iVar1 + 8);
  return;
}


