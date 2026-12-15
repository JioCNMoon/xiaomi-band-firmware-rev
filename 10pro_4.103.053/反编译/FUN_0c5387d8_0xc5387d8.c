// FUN_0c5387d8 @ 0xc5387d8  (thumb)

void FUN_0c5387d8(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = param_1[3];
  uVar4 = iVar1 + 1;
  if (uVar4 <= (uint)param_1[4]) {
LAB_0c5387e8:
    param_1[3] = uVar4;
    return;
  }
  uVar4 = param_1[2];
  if (uVar4 == 0) goto LAB_0c538828;
  iVar2 = param_1[4] - uVar4;
  uVar3 = iVar2 + (iVar2 + 1U >> 1);
  do {
    iVar1 = iVar1 - uVar4;
    uVar5 = iVar1 + 1U;
    if (iVar1 + 1U < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      FUN_0ca57f88(uVar4);
      param_1[2] = 0;
      param_1[3] = iVar1;
      param_1[4] = 0;
    }
    else {
      iVar2 = norflash_calib_magic_word_valid_3(uVar4,uVar5);
      uVar4 = iVar2 + iVar1 + 1;
      param_1[2] = iVar2;
      param_1[3] = iVar2 + iVar1;
      param_1[4] = uVar5 + iVar2;
      if (uVar4 <= uVar5 + iVar2) goto LAB_0c5387e8;
    }
    iVar1 = FUN_0ca3dfe4(0x2cc09334,0x81,0);
LAB_0c538828:
    if (*param_1 == 0) {
      iVar2 = FUN_0c9c1e5c(1);
      uVar4 = param_1[2];
      iVar1 = param_1[3];
      *param_1 = iVar2;
      param_1[1] = iVar2;
    }
    uVar3 = param_1[5];
  } while( true );
}


