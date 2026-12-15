// FUN_0ca9ae80 @ 0xca9ae80  (thumb)

void FUN_0ca9ae80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (param_1 != 0) {
    do {
      FUN_0ca57f88(*(undefined4 *)(iVar3 + 0xec));
      FUN_0ca70f20(*(undefined4 *)(iVar3 + 0x4c));
      iVar2 = *(int *)(iVar3 + 0xc0);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x3c);
        FUN_0ca87d4c(iVar2,0x40);
        FUN_0ca57f88(iVar2);
        iVar2 = iVar1;
      }
      if (*(int *)(iVar3 + 8) != 0) {
        FUN_0ca87d4c(*(int *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
        FUN_0ca57f88(*(undefined4 *)(iVar3 + 8));
      }
      iVar2 = *(int *)(iVar3 + 0xf0);
      FUN_0ca87d4c(iVar3,0xf4);
      if (param_1 != iVar3) {
        FUN_0ca57f88(iVar3);
      }
      iVar3 = iVar2;
    } while (iVar2 != 0);
    return;
  }
  return;
}


