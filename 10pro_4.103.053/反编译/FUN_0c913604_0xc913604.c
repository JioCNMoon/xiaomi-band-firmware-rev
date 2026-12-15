// FUN_0c913604 @ 0xc913604  (thumb)

int FUN_0c913604(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  iVar1 = FUN_0ca29d0c(param_1,auStack_90);
  if (-1 < iVar1) {
    if ((uStack_88 & 0xf000) != 0x4000) {
      iVar1 = FUN_0ca2a488(param_1);
      return iVar1;
    }
    iVar2 = FUN_0ca3e3b0();
    if (iVar2 == 0) {
      iVar1 = -1;
    }
    else {
      iVar3 = func_0x0c5975d8(param_1);
      if ((iVar3 != 0) && (iVar1 = iVar3 + -1, *(char *)(param_1 + iVar1) == '/')) {
        *(undefined1 *)(param_1 + iVar1) = 0;
        iVar3 = iVar1;
      }
      do {
        do {
          iVar1 = norflash_calib_magic_word_valid_2(iVar2);
          if (iVar1 == 0) {
            iVar1 = FUN_0ca3e3ec(iVar2);
            if (iVar1 < 0) {
              return iVar1;
            }
            *(undefined1 *)(param_1 + iVar3) = 0;
            iVar1 = FUN_0ca292d0(param_1);
            return iVar1;
          }
          iVar1 = iVar1 + 1;
          iVar4 = func_0x0c597140(iVar1,0x2cc774f8);
        } while ((iVar4 == 0) || (iVar4 = func_0x0c597140(iVar1,0x2cbc9d20), iVar4 == 0));
        FUN_0ca46938(param_1 + iVar3,0x100 - iVar3,0x2cbee124,iVar1);
        iVar1 = FUN_0c913604(param_1);
      } while (-1 < iVar1);
      FUN_0ca3e3ec(iVar2);
    }
  }
  return iVar1;
}


