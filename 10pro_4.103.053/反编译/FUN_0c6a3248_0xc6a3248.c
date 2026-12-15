// FUN_0c6a3248 @ 0xc6a3248  (thumb)

void FUN_0c6a3248(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (iRam20108ba4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf670,0x2cc52434);
    return;
  }
  iVar2 = func_0x0c597408();
  if ((iVar2 != 0) && (sVar1 = *(short *)(param_1 + 8), sVar1 != 0xe)) {
    if (sVar1 == 9) {
      iVar4 = func_0x0c596a98(param_1);
      if (iVar4 != 0) {
        iVar4 = FUN_0c8860e8(*(undefined4 *)(iVar2 + 0x7c));
        iVar3 = FUN_0c899f14(*(undefined4 *)(iRam20108ba4 + 0xc));
        iVar2 = iRam20108ba4;
        if ((iVar3 + -1 == iVar4) && (*(int *)(iRam20108ba4 + 0x38) != iVar4)) {
          *(undefined1 *)(iRam20108ba4 + 0x42) = 1;
        }
        *(int *)(iVar2 + 0x38) = iVar4;
      }
    }
    else if (sVar1 == 0xd) {
      iVar2 = iRam20108ba4;
      if (((*(char *)(iRam20108ba4 + 0x42) != '\0') &&
          (iVar4 = FUN_0c6a08f8(), iVar2 = iRam20108ba4, iVar4 != 0)) &&
         (iVar4 = FUN_0c6a08f8(), iVar2 = iRam20108ba4, *(int *)(iVar4 + 8) != 0)) {
        iVar2 = FUN_0c6a08f8();
        FUN_0c89e830(*(undefined4 *)(iVar2 + 8),0);
        iVar2 = iRam20108ba4;
        *(undefined1 *)(iRam20108ba4 + 0x42) = 0;
      }
      iVar2 = FUN_0c895d3c(*(undefined4 *)(iVar2 + 0xc));
      if (*(int *)(iRam20108ba4 + 8) != iVar2) {
        FUN_0c6a3110();
        if (*(int *)(iRam20108ba4 + 0x48) != 0) {
          (**(code **)(*(int *)(iRam20108ba4 + 0x48) + 0x24))();
        }
        *(int *)(iRam20108ba4 + 8) = iVar2;
      }
    }
  }
  return;
}


