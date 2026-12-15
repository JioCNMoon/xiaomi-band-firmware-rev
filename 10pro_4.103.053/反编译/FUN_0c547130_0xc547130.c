// FUN_0c547130 @ 0xc547130  (thumb)

int FUN_0c547130(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c541910(0x2cbc8d48);
  if (((iVar1 == 0) || (iVar2 = *(int *)(iVar1 + 0x48), iVar2 == 0)) ||
     (*(char *)(iVar1 + 0x45) == '\0')) {
    iVar1 = -0x16;
  }
  else if (*(char *)(iVar2 + 0xa0) == '\0') {
    iVar1 = -2;
  }
  else {
    uStack_1c = 0;
    iVar1 = func_0x0c5975d8(iVar2 + 0xa0);
    FUN_0c544348(0xc,iVar2 + 0xa0,iVar1 + 1,&uStack_1c,0x2cbc8b1c);
    FUN_0c544a38(uStack_1c);
    FUN_0ca4584c(iVar2);
    if (*(char *)(iVar2 + 0x54) == '\0') {
      *(undefined1 *)(iVar2 + 0x18d9) = 1;
      *(undefined4 *)(iVar2 + 0x18dc) = 0x80000000;
      FUN_0ca45378(iVar2 + 0x38);
      do {
        iVar1 = *(int *)(iVar2 + 0x18dc);
        if (iVar1 != -0x80000000) {
          FUN_0ca458a8(iVar2);
          return iVar1;
        }
        FUN_0ca453e0(iVar2 + 0x38,iVar2);
      } while (*(char *)(iVar2 + 0x54) == '\0');
      *(undefined1 *)(iVar2 + 0x18d9) = 0;
      FUN_0ca458a8(iVar2);
    }
    else {
      FUN_0ca458a8(iVar2);
    }
    iVar1 = -0x6c;
  }
  return iVar1;
}


