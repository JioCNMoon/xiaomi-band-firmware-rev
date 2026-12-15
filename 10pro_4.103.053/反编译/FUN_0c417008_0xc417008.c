// FUN_0c417008 @ 0xc417008  (thumb)

void FUN_0c417008(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = param_1[2];
  if (iVar1 == 0) {
    if (*param_1 == 0) {
      iVar1 = FUN_0c9c1e5c(1);
      *param_1 = iVar1;
      param_1[1] = iVar1;
      iVar1 = param_1[2];
    }
    uVar3 = param_1[5];
  }
  else {
    uVar3 = (param_1[4] - iVar1) + ((param_1[4] - iVar1) + 1U >> 1);
  }
  iVar5 = param_1[3];
  uVar4 = param_2 + (iVar5 - iVar1);
  if (uVar4 < uVar3) {
    uVar4 = uVar3;
  }
  if (uVar4 == 0) {
    FUN_0ca57f88();
    iVar2 = 0;
  }
  else {
    iVar2 = norflash_calib_magic_word_valid_3(iVar1,uVar4);
  }
  param_1[2] = iVar2;
  param_1[3] = (iVar5 - iVar1) + iVar2;
  param_1[4] = uVar4 + iVar2;
  return;
}


