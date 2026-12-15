// FUN_0c5b75e8 @ 0xc5b75e8  (thumb)

int FUN_0c5b75e8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 0;
  iVar1 = FUN_0c9166fc(&uStack_20);
  if ((iVar1 == 0) && (iStack_1c != 0)) {
    iVar1 = 0;
    if (0 < iStack_1c) {
      do {
        iVar2 = FUN_0c9164e0(*(undefined4 *)(iStack_18 + iVar1 * 4));
        iVar1 = iVar1 + 1;
        if (iVar2 != 0) {
          FUN_0ca4ef40(6,0,0x2cc387a0,0x2cc37ff0);
          return iVar2;
        }
      } while (iVar1 < iStack_1c);
    }
    FUN_0ca4ef40(6,0,0x2cc387b4,0x2cc37ff0,iStack_1c);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc3878c,0x2cc37ff0);
  }
  return 0;
}


