// FUN_0c2859c4 @ 0xc2859c4  (thumb)

undefined4 FUN_0c2859c4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_0c285aa4:
    FUN_0c2848d4(*(undefined4 *)(param_1 + 8));
    FUN_0ca57f88(*(undefined4 *)(param_1 + 4));
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar1 = 0;
      do {
        FUN_0ca57f88(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x10));
    }
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x14));
    FUN_0ca57f88(param_1);
    return 0;
  }
  do {
    iVar2 = iVar1;
    iVar1 = *(int *)(iVar2 + 0x40);
  } while (*(int *)(iVar2 + 0x40) != 0);
  iVar1 = *(int *)(iVar2 + 0x44);
  if (*(int *)(iVar2 + 0x44) == 0) goto LAB_0c285a64;
  do {
    do {
      iVar3 = iVar1;
      iVar1 = *(int *)(iVar3 + 0x40);
      iVar4 = iVar2;
    } while (iVar1 != 0);
LAB_0c2859f6:
    iVar2 = iVar3;
    FUN_0ca57f88(*(undefined4 *)(iVar4 + 0x24));
    if (0 < *(int *)(iVar4 + 0x38)) {
      iVar1 = 0;
      do {
        while( true ) {
          iVar3 = *(int *)(*(int *)(iVar4 + 0x3c) + iVar1 * 4);
          if (*(int *)(iVar3 + 0x10) != iVar4) {
            FUN_0ca57f88(*(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x24));
            FUN_0ca57f88(*(undefined4 *)(iVar3 + 0x10));
          }
          if (*(int *)(iVar3 + 0x14) == 0) break;
          FUN_0c280a18();
          FUN_0c278508(*(undefined4 *)(iVar3 + 0x14),0xc284909);
          FUN_0c284530(*(undefined4 *)(iVar3 + 0xc));
          FUN_0ca57f88(iVar3);
          iVar1 = iVar1 + 1;
          if (*(int *)(iVar4 + 0x38) <= iVar1) goto LAB_0c285a42;
        }
        FUN_0c284530(*(undefined4 *)(iVar3 + 0xc));
        FUN_0ca57f88(iVar3);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(iVar4 + 0x38));
    }
LAB_0c285a42:
    FUN_0ca57f88(*(undefined4 *)(iVar4 + 0x3c));
    FUN_0c284c20(param_1 + 0xc,iVar4);
    FUN_0ca57f88(iVar4);
    if (iVar2 == 0) goto LAB_0c285aa4;
    iVar1 = *(int *)(iVar2 + 0x44);
  } while (*(int *)(iVar2 + 0x44) != 0);
LAB_0c285a64:
  iVar3 = *(int *)(iVar2 + 0x48);
  iVar4 = iVar2;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x40) != iVar2)) {
    for (; (iVar3 != 0 && (iVar2 == *(int *)(iVar3 + 0x44))); iVar3 = *(int *)(iVar3 + 0x48)) {
      iVar2 = iVar3;
    }
  }
  goto LAB_0c2859f6;
}


