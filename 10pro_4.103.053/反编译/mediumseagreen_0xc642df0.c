// mediumseagreen @ 0xc642df0  (thumb)

undefined4 mediumseagreen(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0ca53f70(0x2cc528a4,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c9141f0(0x2cc528a4,0x2cc52838);
    if ((iVar1 != 0) && (iVar2 = FUN_0ca58054(), iVar2 != 0)) {
      iVar3 = FUN_0c914678(0x2cc528a4,0x2cc52838,iVar2,iVar1);
      if (iVar1 == iVar3) {
        if (*(int *)(param_1 + 0x1c) != 0) {
          FUN_0ca57f88();
        }
        *(int *)(param_1 + 0x1c) = iVar2;
        *(undefined1 *)(param_1 + 0x24) = 1;
        return 1;
      }
      FUN_0ca57f88(iVar2);
    }
  }
  else {
    iVar1 = FUN_0ca53f70(0x2cc52848,0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc52934,0x2cc5265c,0x2cdc987c);
      iVar1 = FUN_0c642c24(param_1 + 0x1c);
      if (iVar1 != 0) {
        *(undefined1 *)(param_1 + 0x24) = 1;
        return 1;
      }
      FUN_0ca4ef40(3,0,0x2cc52964,0x2cc5265c,0x2cdc987c);
    }
  }
  return 0;
}


