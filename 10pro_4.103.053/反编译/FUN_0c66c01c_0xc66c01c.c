// FUN_0c66c01c @ 0xc66c01c  (thumb)

char FUN_0c66c01c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  cVar1 = '\0';
  iVar2 = 0;
  param_2 = param_2 * 2;
  iVar6 = param_2 + 2;
  do {
    uVar7 = 0;
    iVar5 = 0;
    do {
      uVar4 = 0;
      do {
        if ((1 << (uVar4 & 0xff) & *(uint *)(param_1 + (param_2 * 4 + iVar5 + 8) * 4 + 4)) != 0) {
          cVar1 = cVar1 + '\x01';
          iVar2 = iVar2 + (uVar7 + uVar4 & 0xff);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x20);
      iVar5 = iVar5 + 1;
      uVar7 = uVar7 + 0x20 & 0xff;
    } while (iVar5 != 4);
    param_2 = param_2 + 1;
  } while (iVar6 != param_2);
  if (cVar1 != '\0') {
    uVar8 = FUN_0ca9d318(iVar2);
    uVar9 = FUN_0ca9d338(cVar1);
    uVar3 = norflash_calib_magic_word_valid_4
                      ((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                       (int)((ulonglong)uVar9 >> 0x20));
    uVar8 = FUN_0caa4a68(uVar3);
    cVar1 = FUN_0ca9d9bc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    FUN_0ca4ef40(6,0,0x2cc5ad30,0x2cc57734,0x2cdcc508,cVar1);
  }
  return cVar1;
}


