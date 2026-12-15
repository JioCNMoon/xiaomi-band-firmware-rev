// FUN_0c284174 @ 0xc284174  (thumb)

uint FUN_0c284174(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_3 * param_2;
  if ((*(int *)(param_4 + 0x58) == 1) && (*(int *)(param_4 + 0x5c) != 0)) {
    iVar2 = *(int *)(param_4 + 4);
    if (iVar2 == 0) {
      iVar2 = FUN_0c28409c();
      *(int *)(param_4 + 4) = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      if (*(int *)(param_4 + 0x44) == 0) {
        iVar1 = FUN_0ca4e878(*(undefined4 *)(param_4 + 0x5c));
        *(int *)(param_4 + 0x44) = iVar1;
        if (iVar1 == 0) {
          FUN_0ca47014(iVar2);
          *(undefined4 *)(param_4 + 4) = 0;
          return 0;
        }
      }
    }
    FUN_0ca47e70(iVar2);
    uVar3 = FUN_0ca4773c(param_1,uVar3,iVar2);
    if ((int)uVar3 < 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar3 / 1;
    }
    FUN_0ca47e80(iVar2);
    return uVar3;
  }
  iVar2 = norflash_calib_magic_word_valid_3
                    (*(undefined4 *)(param_4 + 0x44),*(int *)(param_4 + 0x48) + 1 + uVar3);
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(param_4 + 0x44) = iVar2;
  func_0x0c595e30(iVar2 + *(int *)(param_4 + 0x48),param_1,uVar3);
  iVar2 = *(int *)(param_4 + 0x48) + uVar3;
  *(int *)(param_4 + 0x48) = iVar2;
  *(undefined1 *)(*(int *)(param_4 + 0x44) + iVar2) = 0;
  return uVar3;
}


