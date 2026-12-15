// FUN_0c6ba55c @ 0xc6ba55c  (thumb)

void FUN_0c6ba55c(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0x200dc928;
  uVar4 = 0;
  cRam200dc948 = '\0';
  do {
    while( true ) {
      *(char *)(iVar3 + 0x22) = (char)uVar4;
      uVar1 = FUN_0c6ba05c(uVar4 & 0xff,7);
      uVar2 = (uint)uVar1;
      *(ushort *)(iVar3 + 0x24) = uVar1;
      if (uVar2 != 0) break;
      *(char *)(iVar3 + 0x23) = (char)uVar1;
      uVar4 = uVar4 + 1;
      FUN_0ca4ef40(6,0,0x2cc6a774,0x2cbd1080,0x2cdd0cc8,*(undefined1 *)(iVar3 + 0x22),0);
      iVar3 = iVar3 + 4;
      if (uVar4 == 10) goto LAB_0c6ba5ee;
    }
    cRam200dc948 = cRam200dc948 + '\x01';
    *(undefined1 *)(iVar3 + 0x23) = 1;
    uVar4 = uVar4 + 1;
    FUN_0ca4ef40(6,0,0x2cc6a774,0x2cbd1080,0x2cdd0cc8,*(undefined1 *)(iVar3 + 0x22),uVar2);
    iVar3 = iVar3 + 4;
  } while (uVar4 != 10);
LAB_0c6ba5ee:
  FUN_0ca4ef40(6,0,0x2cc6a79c,0x2cbd1080,0x2cdd0cc8,cRam200dc948,uVar2);
  return;
}


