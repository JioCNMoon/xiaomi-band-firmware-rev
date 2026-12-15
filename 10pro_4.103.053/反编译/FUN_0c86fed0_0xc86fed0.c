// FUN_0c86fed0 @ 0xc86fed0  (thumb)

void FUN_0c86fed0(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  FUN_0ca4ef40(6,0,0x2ccc0f38,0x2ccc0b78,0x2cdf9bbc,param_1);
  if (*param_2 != '\0') {
    iRam20116ab0 = iRam20116ab0 + 1;
    return;
  }
  iVar4 = *(int *)(param_2 + 8);
  iVar6 = iRam20116abc + iVar4;
  if (iRam20116ab8 < iVar6) {
    iRam20116ab4 = norflash_calib_magic_word_valid_3(iRam20116ab4,iVar6 * 0x20);
    iVar4 = iVar6 * 2;
    if (iRam20116ab4 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc0ea0,0x2ccc0b78,0x2cdf9bbc,param_1);
      iRam20116ab8 = 0;
      iRam20116abc = 0;
      iVar4 = iRam20116ab8;
    }
    iRam20116ab8 = iVar4;
    if (iRam20116ab8 < iVar6) {
      return;
    }
    iVar4 = *(int *)(param_2 + 8);
  }
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_2 + 4) + iVar4 * 0x10);
      puVar7 = (undefined4 *)(iRam20116ab4 + iRam20116abc * 0x10);
      uVar1 = puVar2[1];
      uVar3 = puVar2[2];
      uVar5 = puVar2[3];
      *puVar7 = *puVar2;
      puVar7[1] = uVar1;
      puVar7[2] = uVar3;
      puVar7[3] = uVar5;
      iVar4 = iVar4 + 1;
      iRam20116abc = iRam20116abc + 1;
    } while (iVar4 < *(int *)(param_2 + 8));
  }
  return;
}


