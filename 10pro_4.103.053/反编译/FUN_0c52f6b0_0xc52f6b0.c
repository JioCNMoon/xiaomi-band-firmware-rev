// FUN_0c52f6b0 @ 0xc52f6b0  (thumb)

void FUN_0c52f6b0(int *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*param_2 == '\0') {
    FUN_0ca4ef40(3,0,0x2cc29f54,0x2cbc5a3c,0xda);
    return;
  }
  iVar2 = param_1[1];
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar4 = *param_1;
      iVar5 = func_0x0c597140(*(undefined4 *)(iVar4 + iVar3 * 8),param_2);
      iVar2 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      if (iVar5 == 0) {
        FUN_0ca4ef40(4,0,0x2cc29fc0,0x2cbc5a3c,0xe1,param_2);
        *(undefined4 *)(iVar4 + iVar2 + 4) = param_3;
        return;
      }
      iVar2 = param_1[1];
    } while (iVar3 < iVar2);
  }
  iVar3 = *param_1;
  if (param_1[2] == iVar2) {
    iVar5 = iVar2 + (iVar2 >> 1) + 4;
    iVar3 = norflash_calib_magic_word_valid_3(iVar3,iVar5 * 8);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc29f7c,0x2cbc5a3c,0xea,param_2,param_3);
      return;
    }
    iVar2 = param_1[1];
    *param_1 = iVar3;
    param_1[2] = iVar5;
  }
  param_1[1] = iVar2 + 1;
  uVar1 = FUN_0ca4e878(param_2);
  *(undefined4 *)(iVar3 + iVar2 * 8) = uVar1;
  *(undefined4 *)(iVar3 + iVar2 * 8 + 4) = param_3;
  return;
}


