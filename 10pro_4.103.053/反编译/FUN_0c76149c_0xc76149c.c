// FUN_0c76149c @ 0xc76149c  (thumb)

void FUN_0c76149c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  FUN_0c86fe60(0x2cc8a864);
  FUN_0ca4ef40(6,0,0x2ccc0f88,0x2ccc0b78,0x2cdf9b68,0x2cc8a864,unaff_r4);
  uVar7 = 0x2cc8a864;
  FUN_0ca4ef40(6,0,0x2ccc0f38,0x2ccc0b78,0x2cdf9bbc,0x2cc8a864,unaff_r4,unaff_r5);
  if (cRam200eaf78 != '\0') {
    iRam20116ab0 = iRam20116ab0 + 1;
    return;
  }
  iVar5 = iRam20116abc + iRam200eaf80;
  if (iRam20116ab8 < iVar5) {
    iRam20116ab4 = norflash_calib_magic_word_valid_3(iRam20116ab4,iVar5 * 0x20);
    iVar1 = iVar5 * 2;
    if (iRam20116ab4 == 0) {
      FUN_0ca4ef40(6,0,0x2ccc0ea0,0x2ccc0b78,0x2cdf9bbc,uVar7,unaff_r4,unaff_r5);
      iRam20116ab8 = 0;
      iRam20116abc = 0;
      iVar1 = iRam20116ab8;
    }
    iRam20116ab8 = iVar1;
    if (iRam20116ab8 < iVar5) {
      return;
    }
  }
  if (0 < iRam200eaf80) {
    iVar5 = 0;
    do {
      puVar2 = (undefined4 *)(iRam200eaf7c + iVar5 * 0x10);
      puVar6 = (undefined4 *)(iRam20116ab4 + iRam20116abc * 0x10);
      uVar7 = puVar2[1];
      uVar3 = puVar2[2];
      uVar4 = puVar2[3];
      *puVar6 = *puVar2;
      puVar6[1] = uVar7;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      iVar5 = iVar5 + 1;
      iRam20116abc = iRam20116abc + 1;
    } while (iVar5 < iRam200eaf80);
  }
  return;
}


