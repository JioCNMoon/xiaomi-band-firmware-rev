// FUN_0c7f4964 @ 0xc7f4964  (thumb)

void FUN_0c7f4964(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 *puVar7;
  
  FUN_0c86fe60();
  FUN_0ca4ef40(6,0,0x2ccc0f88,0x2ccc0b78,0x2cdf9b68,param_2,unaff_r4);
  FUN_0ca4ef40(6,0,0x2ccc0f38,0x2ccc0b78,0x2cdf9bbc,param_2,unaff_r4,unaff_r5);
  if (cRam200eaf78 != '\0') {
    iRam20116ab0 = iRam20116ab0 + 1;
    return;
  }
  iVar6 = iRam20116abc + iRam200eaf80;
  if (iRam20116ab8 < iVar6) {
    iRam20116ab4 = norflash_calib_magic_word_valid_3(iRam20116ab4,iVar6 * 0x20);
    iVar1 = iVar6 * 2;
    if (iRam20116ab4 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc0ea0,0x2ccc0b78,0x2cdf9bbc,param_2,unaff_r4,unaff_r5);
      iRam20116ab8 = 0;
      iRam20116abc = 0;
      iVar1 = iRam20116ab8;
    }
    iRam20116ab8 = iVar1;
    if (iRam20116ab8 < iVar6) {
      return;
    }
  }
  if (0 < iRam200eaf80) {
    iVar6 = 0;
    do {
      puVar3 = (undefined4 *)(iRam200eaf7c + iVar6 * 0x10);
      puVar7 = (undefined4 *)(iRam20116ab4 + iRam20116abc * 0x10);
      uVar2 = puVar3[1];
      uVar4 = puVar3[2];
      uVar5 = puVar3[3];
      *puVar7 = *puVar3;
      puVar7[1] = uVar2;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      iVar6 = iVar6 + 1;
      iRam20116abc = iRam20116abc + 1;
    } while (iVar6 < iRam200eaf80);
  }
  return;
}


