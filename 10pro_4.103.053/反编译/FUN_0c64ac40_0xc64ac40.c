// FUN_0c64ac40 @ 0xc64ac40  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c64ac40(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_58;
  uint uStack_54;
  int aiStack_50 [2];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar13 = *param_1;
  uVar15 = param_1[7];
  uVar14 = param_1[1];
  uVar12 = FUN_0caa1728((int)uVar15);
  uVar15 = FUN_0caa69c0((int)uVar15);
  uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar5 = (undefined4)uVar15;
  iVar1 = func_0x0c596590(0);
  iVar2 = func_0x0c5964c8(0);
  uStack_68 = (undefined4)uVar13;
  uStack_64 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar3 = FUN_0ca9d918(uStack_68,uStack_64,0,0);
  if (iVar3 == 0) {
LAB_0c64af30:
    func_0x0c596c78(3,0x2cc53df8,0x1eb,0x2cdc9e9c,0x2cbda4e4,0x2cc53e38);
    func_0x0c595d28();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar15 = FUN_0ca9d338(iVar1);
  iVar3 = FUN_0ca9d92c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uStack_68,uStack_64);
  if (iVar3 == 0) goto LAB_0c64af30;
  uStack_70 = (undefined4)uVar14;
  uStack_6c = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar3 = FUN_0ca9d918(uStack_70,uStack_6c,0,0);
  if (iVar3 == 0) goto LAB_0c64af30;
  uVar15 = FUN_0ca9d338(iVar2);
  iVar3 = FUN_0ca9d92c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uStack_70,uStack_6c);
  if (iVar3 == 0) goto LAB_0c64af30;
  uStack_58 = (undefined4)uVar12;
  uStack_54 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar3 = FUN_0ca9d92c(uStack_58,uStack_54 & 0x7fffffff,0x88e368f1,0x3ee4f8b5);
  if (iVar3 == 0) {
    iVar3 = 0;
    iVar8 = -0x40100000;
    uVar12 = 0xbff0000000000000;
  }
  else {
    iVar7 = *(int *)(param_1 + 10);
    uVar12 = FUN_0ca9d338(iVar7);
    uVar12 = FUN_0ca9d09c(uStack_68,uStack_64,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    uVar12 = norflash_calib_magic_word_valid_4
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uStack_58,uStack_54);
    iVar3 = (int)uVar12;
    iVar8 = (int)((ulonglong)uVar12 >> 0x20) + -0x80000000;
    uVar12 = FUN_0ca9d338(iVar1 - iVar7);
    uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uStack_68,uStack_64);
    uVar12 = norflash_calib_magic_word_valid_4
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uStack_58,uStack_54);
  }
  uStack_74 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iStack_78 = (int)uVar12;
  aiStack_50[0] = iVar3;
  aiStack_50[1] = iVar8;
  uStack_48 = uVar12;
  iVar1 = FUN_0ca9d92c(uVar5,uVar10 & 0x7fffffff,0x88e368f1,0x3ee4f8b5);
  if (iVar1 == 0) {
    uVar15 = 0xbff0000000000000;
    uStack_38 = 0xbff0000000000000;
  }
  else {
    iVar1 = *(int *)(param_1 + 10);
    uVar15 = FUN_0ca9d338(iVar1);
    uVar15 = FUN_0ca9d09c(uStack_70,uStack_6c,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar15 = norflash_calib_magic_word_valid_4
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar5,uVar10);
    uVar13 = FUN_0ca9d338(iVar2 - iVar1);
    uVar13 = FUN_0ca9d09c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uStack_70,uStack_6c);
    uStack_38 = norflash_calib_magic_word_valid_4
                          ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20) + -0x80000000,uVar5,uVar10);
  }
  uVar11 = (undefined4)((ulonglong)uStack_38 >> 0x20);
  uVar9 = (undefined4)uStack_38;
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_40 = uVar15;
  iVar1 = FUN_0ca9d92c(iVar3,iVar8,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca9d8f0(iVar3,iVar8,0x37e08000,0x4341c379);
    if (iVar1 != 0) goto LAB_0c64adae;
  }
  iVar3 = 0x37e08000;
  iVar8 = 0x4341c379;
LAB_0c64adae:
  uVar13 = CONCAT44(iVar8,iVar3);
  iVar1 = FUN_0ca9d92c(iStack_78,uStack_74,0,0);
  if (iVar1 == 0) {
    iStack_78 = 0;
  }
  else {
    iVar1 = FUN_0ca9d92c(iVar3,iVar8,iStack_78,uStack_74);
    if (iVar1 == 0) {
      iStack_78 = 0;
      uVar13 = CONCAT44(iVar8,iVar3);
    }
    else {
      iStack_78 = 1;
      uVar13 = uVar12;
    }
  }
  iVar1 = FUN_0ca9d92c((int)uVar15,uVar4,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca9d92c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar15,uVar4);
    if (iVar1 != 0) {
      iStack_78 = 2;
      uVar13 = uVar15;
    }
  }
  iVar1 = FUN_0ca9d92c(uVar9,uVar11,0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca9d8f0(uVar9,uVar11,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    if (iVar1 != 0) {
      iStack_78 = 3;
    }
  }
  iVar1 = aiStack_50[iStack_78 * 2];
  iVar2 = aiStack_50[iStack_78 * 2 + 1];
  uVar12 = FUN_0ca9d40c(uStack_58,uStack_54,iVar1,iVar2);
  uVar4 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uStack_68,uStack_64);
  uVar12 = FUN_0caa4a68(uVar4);
  param_1[4] = uVar12;
  uVar15 = FUN_0ca9d40c(uVar5,uVar10 + 0x80000000,iVar1,iVar2);
  uVar5 = FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uStack_70,uStack_6c);
  uVar15 = FUN_0caa4a68(uVar5);
  param_1[5] = uVar15;
  uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)param_1,
                        *(undefined4 *)((int)param_1 + 4));
  uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar15 = FUN_0ca9d09c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(param_1 + 1),
                        *(undefined4 *)((int)param_1 + 0xc));
  uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uVar12 = FUN_0ca9d40c((int)uVar12,uVar5,(int)uVar12,uVar5);
  uVar5 = FUN_0ca9d40c((int)uVar15,uVar4,(int)uVar15,uVar4);
  uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar5);
  uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar5 = (undefined4)uVar12;
  uVar12 = FUN_0caa44a0();
  iVar1 = FUN_0ca9d940(uVar5,uVar4,uVar5,uVar4);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca9d8f0(uVar5,uVar4,0,0);
    if (iVar1 != 0) {
      puVar6 = (undefined4 *)FUN_0ca40254();
      *puVar6 = 0x21;
      uVar12 = norflash_calib_magic_word_valid_4(0,0);
      return uVar12;
    }
  }
  return uVar12;
}


