// FUN_0c712df4 @ 0xc712df4  (thumb)

int FUN_0c712df4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    FUN_0c6427d0(0x2cc21a78);
  }
  iVar1 = FUN_0c717e94();
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc210fc);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc2173c,0x2cd9dd10);
    }
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0c711ee8(*(undefined4 *)(iVar1 + 0x168));
    if (iVar2 == 0) {
      iVar1 = *(int *)(iVar1 + 0x168);
      if (*(char *)(iVar1 + 0xc) == '\0') {
        FUN_0c712358(iVar1);
        return 0;
      }
      uVar3 = FUN_0c714708(0x2cc210fc);
      if (3 < uVar3) {
        iVar4 = 0;
        for (iVar5 = *(int *)(*(int *)(iVar1 + 0x10) + 4); *(int *)(iVar1 + 0x10) != iVar5;
            iVar5 = *(int *)(iVar5 + 4)) {
          iVar4 = iVar4 + 1;
        }
        FUN_0c6427d0(0x2cc21a3c,0x2cd9dd40,iVar4);
      }
      if ((*(int *)(iVar1 + 0x14) != 0) && (*(int *)(*(int *)(iVar1 + 0x14) + 0x28) != 0)) {
        FUN_0c7120bc();
      }
    }
  }
  return iVar2;
}


