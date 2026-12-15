// FUN_0c62cda8 @ 0xc62cda8  (thumb)

void FUN_0c62cda8(void)

{
  undefined4 in_r3;
  int iVar1;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  uStack_18 = in_r3;
  if (iRam201065c0 != 0) {
    FUN_0ca57f88();
    iRam201065c0 = 0;
  }
  if (0 < iRam201065b8) {
    iVar1 = 0;
    do {
      if (iRam201065bc == 0) goto FUN_0c62bc2c;
      while (*(int *)(iRam201065bc + iVar1 * 4) == 0) {
        iVar1 = iVar1 + 1;
        if (iRam201065b8 <= iVar1) goto LAB_0c62ce04;
      }
      FUN_0ca57f88();
      *(undefined4 *)(iRam201065bc + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iRam201065b8);
  }
LAB_0c62ce04:
  if (iRam201065bc != 0) {
    FUN_0ca57f88(iRam201065bc);
    iRam201065bc = 0;
  }
FUN_0c62bc2c:
  iRam201065b8 = 0;
  uStack_80 = 1;
  uStack_20 = 1;
  puStack_90 = &UNK_0c62b785;
  uStack_88 = 0x15;
  uStack_84 = 3;
  uStack_7c = 0x15;
  uStack_78 = 3;
  uStack_74 = 2;
  uStack_70 = 0x15;
  uStack_64 = 0x15;
  uStack_60 = 3;
  uStack_58 = 0x15;
  uStack_54 = 3;
  uStack_4c = 0x15;
  uStack_48 = 3;
  uStack_40 = 0x15;
  uStack_3c = 3;
  uStack_34 = 0x15;
  uStack_30 = 3;
  uStack_6c = 3;
  uStack_68 = 3;
  uStack_50 = 5;
  uStack_5c = 4;
  uStack_9c = 9;
  uStack_2c = 9;
  puStack_98 = &uStack_88;
  uStack_38 = 8;
  puStack_94 = &uStack_9c;
  uStack_8c = 0;
  uStack_44 = 6;
  uStack_28 = 0x15;
  uStack_24 = 1;
  FUN_0c62e614(&puStack_94);
  return;
}


