// FUN_0c6ba55e @ 0xc6ba55e  (thumb)

void FUN_0c6ba55e(void)

{
  ushort uVar1;
  uint uVar2;
  uint in_r3;
  int iVar3;
  
  iVar3 = 0x200dc928;
  cRam200dc948 = (char)in_r3;
  do {
    while( true ) {
      *(char *)(iVar3 + 0x22) = (char)in_r3;
      uVar1 = FUN_0c6ba05c(in_r3 & 0xff,7);
      uVar2 = (uint)uVar1;
      *(ushort *)(iVar3 + 0x24) = uVar1;
      if (uVar2 != 0) break;
      *(char *)(iVar3 + 0x23) = (char)uVar1;
      in_r3 = in_r3 + 1;
      FUN_0ca4ef40(6,0,0x2cc6a774,0x2cbd1080,0x2cdd0cc8,*(undefined1 *)(iVar3 + 0x22),0);
      iVar3 = iVar3 + 4;
      if (in_r3 == 10) goto LAB_0c6ba5ee;
    }
    cRam200dc948 = cRam200dc948 + '\x01';
    *(undefined1 *)(iVar3 + 0x23) = 1;
    in_r3 = in_r3 + 1;
    FUN_0ca4ef40(6,0,0x2cc6a774,0x2cbd1080,0x2cdd0cc8,*(undefined1 *)(iVar3 + 0x22),uVar2);
    iVar3 = iVar3 + 4;
  } while (in_r3 != 10);
LAB_0c6ba5ee:
  FUN_0ca4ef40(6,0,0x2cc6a79c,0x2cbd1080,0x2cdd0cc8,cRam200dc948,uVar2);
  return;
}


