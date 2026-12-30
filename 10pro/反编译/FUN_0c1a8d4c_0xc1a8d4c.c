// FUN_0c1a8d4c @ 0xc1a8d4c  (thumb)

int FUN_0c1a8d4c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  
  *(undefined4 *)(unaff_r7 + 0x18) = param_2;
  iVar2 = FUN_0c1970d0();
  if (iVar2 == 0) {
    FUN_0c1a39a0();
    return -0x6600;
  }
  puVar3 = *(ushort **)(unaff_r7 + 0x18);
  if (((ushort *)(unaff_r10 + -2) < puVar3) ||
     (uVar1 = *puVar3, *(ushort **)(unaff_r7 + 0x18) = puVar3 + 1,
     puVar3 + 1 != (ushort *)(unaff_r10 - ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8))))) {
    FUN_0c1a39a0();
    return -0x7300;
  }
  if (unaff_r5 == 0) {
    return -0x6c00;
  }
  iVar2 = FUN_0c1a7e84();
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    iVar2 = FUN_0c1970d0();
    if (iVar2 == 0) {
      FUN_0c1a39a0();
      return -0x6d00;
    }
    if (unaff_r6 == 6) {
      *(char *)(unaff_r7 + 0x20) = (char)unaff_r5;
      iVar2 = FUN_0c1942a4();
      *(int *)(unaff_r7 + 0x24) = iVar2;
      if (iVar2 == 0) {
        return -0x6c00;
      }
      iVar2 = FUN_0c1971b8();
    }
    else {
      iVar2 = FUN_0c1970e8();
    }
    if (iVar2 == 0) {
      *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
      return 0;
    }
    *(int *)(unaff_r7 + 0x14) = iVar2;
    FUN_0c1a39a0();
    return *(int *)(unaff_r7 + 0x14);
  }
  return iVar2;
}


