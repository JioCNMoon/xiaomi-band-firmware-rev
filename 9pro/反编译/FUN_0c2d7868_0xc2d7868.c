// FUN_0c2d7868 @ 0xc2d7868  (thumb)

void FUN_0c2d7868(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint auStack_2c [2];
  undefined2 uStack_24;
  
  uVar4 = 0;
  iVar3 = 0x200d0560;
  cRam200d0560 = '\0';
  do {
    *(char *)(iVar3 + 2) = (char)uVar4;
    auStack_2c[0] = uVar4 & 0xff;
    auStack_2c[1] = 7;
    uStack_24 = 0;
    uVar1 = FUN_0c27b488(&UNK_0c2f900b,auStack_2c);
    *(ushort *)(iVar3 + 4) = uVar1;
    if (uVar1 == 0) {
      *(undefined1 *)(iVar3 + 3) = 0;
    }
    else {
      *(undefined1 *)(iVar3 + 3) = 1;
      cRam200d0560 = cRam200d0560 + '\x01';
    }
    uVar2 = (uint)uVar1;
    uVar4 = uVar4 + 1;
    FUN_0c06b0e8(6,0x2c6e2928,0x2c68b4ac,0x2c6e4aa4,*(undefined1 *)(iVar3 + 2),uVar2);
    iVar3 = iVar3 + 4;
  } while (uVar4 != 10);
  FUN_0c06b0e8(6,0x2c6e294e,0x2c68b4ac,0x2c6e4aa4,cRam200d0560,uVar2);
  return;
}


