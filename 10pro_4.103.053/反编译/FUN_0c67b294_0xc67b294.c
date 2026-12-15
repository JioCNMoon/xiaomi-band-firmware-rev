// FUN_0c67b294 @ 0xc67b294  (thumb)

void FUN_0c67b294(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c597408();
  if ((iVar1 != 0) && (iRam20107c2c != 0)) {
    if (*(short *)(param_1 + 8) == 9) {
      iVar2 = func_0x0c596a98(param_1);
      if (iVar2 != 0) {
        iVar2 = FUN_0c899f14(*(undefined4 *)(iRam20107c2c + 4));
        iVar3 = FUN_0c8860e8(*(undefined4 *)(iVar1 + 0x7c));
        func_0x0c596c78(4,0x2cc5ed2c,299,0x2cdcd334,0x2cc5ed7c,iVar3);
        iVar1 = iRam20107c2c;
        if ((iVar2 + -1 == iVar3) && (*(int *)(iRam20107c2c + 0xc) != iVar3)) {
          *(undefined1 *)(iRam20107c2c + 0x44) = 1;
        }
        *(int *)(iVar1 + 0xc) = iVar3;
      }
    }
    else if (*(short *)(param_1 + 8) == 0xd) {
      iVar1 = iRam20107c2c;
      if (((*(char *)(iRam20107c2c + 0x44) != '\0') &&
          (iVar2 = FUN_0c678f7c(), iVar1 = iRam20107c2c, iVar2 != 0)) &&
         (iVar2 = FUN_0c678f7c(), iVar1 = iRam20107c2c, *(int *)(iVar2 + 8) != 0)) {
        iVar1 = FUN_0c678f7c();
        FUN_0c89e830(*(undefined4 *)(iVar1 + 8),0);
        iVar1 = iRam20107c2c;
        *(undefined1 *)(iRam20107c2c + 0x44) = 0;
      }
      iVar1 = FUN_0c895d3c(*(undefined4 *)(iVar1 + 4));
      if ((*(int *)(iRam20107c2c + 0x3c) != 0) && (*(int *)(iRam20107c2c + 0x3c) != iVar1)) {
        FUN_0c67b100();
        if (*(int *)(iRam20107c2c + 0x48) != 0) {
          (**(code **)(*(int *)(iRam20107c2c + 0x48) + 0x18))();
        }
        *(int *)(iRam20107c2c + 0x3c) = iVar1;
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5ecf8,0x2cc5eb3c,0x2cdcd348);
  return;
}


