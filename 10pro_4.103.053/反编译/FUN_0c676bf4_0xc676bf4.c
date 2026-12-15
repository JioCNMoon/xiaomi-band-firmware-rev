// FUN_0c676bf4 @ 0xc676bf4  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c676bf4(uint param_1,int param_2,uint param_3,uint param_4,uint param_5,int param_6,
                int param_7,int param_8,int param_9,int param_10,undefined4 *param_11)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  uint *puVar19;
  undefined8 uVar20;
  int aiStack_60 [5];
  int *piStack_4c;
  int *piStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  iStack_44 = param_6;
  aiStack_60[4] = param_5;
  uRam20107bf8 = 0;
  if ((int)((param_6 - param_2) - (uint)(param_5 < param_1)) < 0 !=
      (SBORROW4(param_6,param_2) != SBORROW4(param_6 - param_2,(uint)(param_5 < param_1)))) {
    aiStack_60[4] = param_5 + 0x15180;
    iStack_44 = param_6 + (uint)(0xfffeae7f < param_5);
  }
  uStack_40 = param_4;
  uStack_3c = param_3;
  if ((int)((param_4 - param_2) - (uint)(param_3 < param_1)) < 0 !=
      (SBORROW4(param_4,param_2) != SBORROW4(param_4 - param_2,(uint)(param_3 < param_1)))) {
    uStack_3c = param_3 + 0x15180;
    uStack_40 = param_4 + (0xfffeae7f < param_3);
  }
  uVar10 = uStack_3c;
  uVar5 = uStack_40;
  iVar11 = param_9 + 1;
  if (param_9 < 1) {
    uVar20 = FUN_0ca4fa64(uStack_3c,uStack_40,param_1,param_2);
    norflash_calib_magic_word_valid_4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x404e0000);
    iVar8 = FUN_0ca9d96c();
    iVar15 = iStack_44;
    iVar6 = aiStack_60[4];
    aiStack_60[iVar11 * -2 + 2] = iVar8;
    aiStack_60[iVar11 * -4 + 2] = 0;
    uVar20 = FUN_0ca4fa64(iVar6,iVar15,uVar10,uVar5);
    norflash_calib_magic_word_valid_4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x404e0000);
    iVar8 = FUN_0ca9d96c();
    aiStack_60[iVar11 * -2 + 3] = iVar8;
    aiStack_60[iVar11 * -4 + 3] = 0;
    uVar20 = FUN_0ca4fa64(iVar6,iVar15,param_1,param_2);
    norflash_calib_magic_word_valid_4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x404e0000);
    uVar7 = FUN_0ca9d96c();
    aiStack_60[iVar11 * -4 + 1] = (int)&iStack_38;
    aiStack_60[iVar11 * -4] = param_10 + -2;
    FUN_0c676a10(aiStack_60 + iVar11 * -2 + 2,aiStack_60 + iVar11 * -4 + 2,2,uVar7);
    uVar7 = FUN_0ca9d96c(iStack_38,uStack_34);
    uStack_3c = 2;
    iVar6 = 1;
    iVar11 = 8;
    piVar18 = &iStack_38;
    *param_11 = uVar7;
    *(undefined1 *)(param_11 + 1) = 0;
  }
  else {
    puVar19 = (uint *)(param_7 + -8);
    puVar9 = (uint *)(param_8 + -8);
    puVar12 = puVar19;
    do {
      puVar1 = puVar12 + 2;
      uVar10 = *puVar1;
      uVar5 = puVar12[3];
      if ((int)((uVar5 - param_2) - (uint)(uVar10 < param_1)) < 0 !=
          (SBORROW4(uVar5,param_2) != SBORROW4(uVar5 - param_2,(uint)(uVar10 < param_1)))) {
        *puVar1 = uVar10 + 0x15180;
        puVar12[3] = uVar5 + (0xfffeae7f < uVar10);
      }
      puVar12 = puVar9 + 2;
      uVar10 = *puVar12;
      uVar5 = puVar9[3];
      if ((int)((uVar5 - param_2) - (uint)(uVar10 < param_1)) < 0 !=
          (SBORROW4(uVar5,param_2) != SBORROW4(uVar5 - param_2,(uint)(uVar10 < param_1)))) {
        *puVar12 = uVar10 + 0x15180;
        puVar9[3] = uVar5 + (0xfffeae7f < uVar10);
      }
      puVar9 = puVar12;
      puVar12 = puVar1;
    } while (puVar1 != puVar19 + iVar11 * 2 + -2);
    piVar18 = aiStack_60 + iVar11 * -2 + 2;
    piStack_4c = aiStack_60 + iVar11 * -4 + 2;
    piStack_48 = piVar18;
    uVar20 = FUN_0ca4fa64(uStack_3c,uStack_40,param_1,param_2);
    norflash_calib_magic_word_valid_4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x404e0000);
    iVar6 = FUN_0ca9d96c();
    piVar17 = piStack_4c;
    iVar15 = 1;
    *piVar18 = iVar6;
    *piVar17 = 0;
    uVar5 = uStack_3c;
    uVar10 = uStack_40;
    puVar9 = (uint *)(param_8 + -8);
    aiStack_60[3] = param_1;
    do {
      puVar12 = puVar19 + 2;
      uVar20 = FUN_0ca4fa64(*puVar12,puVar19[3],uVar5,uVar10);
      norflash_calib_magic_word_valid_4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x404e0000);
      iVar6 = FUN_0ca9d96c();
      piVar18[1] = iVar6;
      piVar17[1] = 0;
      puVar1 = puVar9 + 2;
      uVar20 = FUN_0ca4fa64(*puVar1,puVar9[3],*puVar12,puVar19[3]);
      norflash_calib_magic_word_valid_4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x404e0000);
      iVar6 = FUN_0ca9d96c();
      iVar8 = aiStack_60[3];
      iVar15 = iVar15 + 2;
      piVar17 = piVar17 + 2;
      *piVar17 = 1;
      piVar18 = piVar18 + 2;
      *piVar18 = iVar6;
      iVar4 = iStack_44;
      iVar3 = aiStack_60[4];
      uVar5 = *puVar1;
      uVar10 = puVar9[3];
      puVar9 = puVar1;
      puVar19 = puVar12;
    } while (iVar11 * 2 + -1 != iVar15);
    uStack_40 = param_9 - 1;
    iVar16 = uStack_40 * 2;
    uVar20 = FUN_0ca4fa64(aiStack_60[4],iStack_44,uVar5,uVar10);
    norflash_calib_magic_word_valid_4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x404e0000);
    iVar15 = FUN_0ca9d96c();
    piVar17 = piStack_4c;
    iVar6 = iVar16 + 3;
    iVar16 = iVar16 + 4;
    piVar13 = aiStack_60 + iVar11 * -4 + iVar16 * -2;
    piStack_48[iVar6] = iVar15;
    piStack_4c[iVar6] = 0;
    uStack_3c = iVar16;
    uVar20 = FUN_0ca4fa64(iVar3,iVar4,iVar8,param_2);
    norflash_calib_magic_word_valid_4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),0,0x404e0000);
    uVar7 = FUN_0ca9d96c();
    piVar2 = piStack_48;
    piVar18 = piVar13 + 2;
    piVar13[1] = (int)piVar18;
    *piVar13 = param_10 + iVar6 * -2;
    FUN_0c676a10(piVar2,piVar17,uStack_3c,uVar7);
    uVar7 = FUN_0ca9d96c(*piVar18,piVar13[3]);
    *(undefined1 *)(param_11 + 1) = 0;
    *param_11 = uVar7;
    puVar14 = param_11;
    piVar17 = piVar18;
    do {
      uVar7 = FUN_0ca9d96c(piVar17[2],piVar17[3]);
      *(undefined1 *)(puVar14 + 3) = 1;
      puVar14[2] = uVar7;
      piVar2 = piVar17 + 4;
      uVar7 = FUN_0ca9d96c(*piVar2,piVar17[5]);
      *(undefined1 *)(puVar14 + 5) = 2;
      puVar14[4] = uVar7;
      puVar14 = puVar14 + 4;
      piVar17 = piVar2;
    } while (piVar18 + param_9 * 4 != piVar2);
    iVar11 = uStack_40 * 0x10 + 0x18;
  }
  uVar7 = FUN_0ca9d96c(piVar18[iVar6 * 2],(piVar18 + iVar6 * 2)[1]);
  *(undefined4 *)((int)param_11 + iVar11) = uVar7;
  *(undefined1 *)((int)param_11 + iVar11 + 4) = 1;
  return uStack_3c;
}


