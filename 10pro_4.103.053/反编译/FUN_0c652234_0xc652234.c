// FUN_0c652234 @ 0xc652234  (thumb)

undefined4 FUN_0c652234(void)

{
  int *piVar1;
  int iVar2;
  
  FUN_0c6521e8();
  if (iRam20106c24 == 0) {
    FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcab74);
    return 0xffffffff;
  }
  FUN_0c653ab4();
  FUN_0c653f3c();
  if (iRam20106c24 == 0) {
    FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcab58);
LAB_0c653898:
    iVar2 = iRam20106c24;
    if (iRam20106c24 == 0) {
      FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdcab20);
      goto LAB_0c653876;
    }
  }
  else {
    if (*(int *)(iRam20106c24 + 0x14) != 0) {
      FUN_0c8f7404();
    }
    iVar2 = iRam20106c24;
    piVar1 = (int *)(iRam20106c24 + 0x18);
    *(undefined1 *)(iRam20106c24 + 0x2c) = 0;
    if (*piVar1 != 0) {
      FUN_0c8f7404();
      iVar2 = iRam20106c24;
    }
    if (*(int *)(iVar2 + 0x1c) != 0) {
      FUN_0c8ee718();
      iVar2 = iRam20106c24;
    }
    if (*(int *)(iVar2 + 0x28) != 0) {
      iVar2 = FUN_0c85f5d8();
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc55ce0,0x2cc55998,0x2cdcab34);
        goto LAB_0c653898;
      }
      FUN_0c34ac40(iVar2,*(undefined4 *)(iRam20106c24 + 0x28));
      iVar2 = iRam20106c24;
      *(undefined4 *)(iRam20106c24 + 0x28) = 0;
    }
  }
  if (*(int *)(iVar2 + 8) != 0) {
    FUN_0c64ea54();
    *(undefined4 *)(iRam20106c24 + 8) = 0;
  }
  FUN_0c6533f8();
LAB_0c653876:
  if (iRam20106c24 != 0) {
    FUN_0ca57f88();
    iRam20106c24 = 0;
  }
  return 0;
}


