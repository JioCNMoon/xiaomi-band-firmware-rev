// FUN_0ca2f9f8 @ 0xca2f9f8  (thumb)

int FUN_0ca2f9f8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xe1c) + 1;
  *(int *)(param_1 + 0xe1c) = iVar2;
  if (*(int *)(param_1 + 0xe18) < iVar2) {
    *(int *)(param_1 + 0xe18) = iVar2;
  }
  iVar2 = *(int *)(param_1 + 0xdec);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0xdf4) == 0) {
      iVar2 = 1;
    }
    else if (*(int *)(param_1 + 0xdfc) == 0) {
      iVar2 = 2;
    }
    else if (*(int *)(param_1 + 0xe04) == 0) {
      iVar2 = 3;
    }
    else if (*(int *)(param_1 + 0xe0c) == 0) {
      iVar2 = 4;
    }
    else {
      if (*(int *)(param_1 + 0xe14) != 0) {
        if (iRam200ee68c << 0x15 < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa7b4);
        }
        *(int *)(param_1 + 0xe20) = *(int *)(param_1 + 0xe20) + 1;
        iVar2 = FUN_0ca56f8c(uRam20133f48,*(undefined4 *)(param_1 + 200));
        if (iVar2 != 0) {
          return iVar2;
        }
        puVar1 = (undefined4 *)FUN_0ca40254();
        *puVar1 = 0xc;
        return 0;
      }
      iVar2 = 5;
    }
  }
  param_1 = param_1 + iVar2 * 8;
  *(undefined4 *)(param_1 + 0xdec) = 1;
  return *(int *)(param_1 + 0xde8);
}


