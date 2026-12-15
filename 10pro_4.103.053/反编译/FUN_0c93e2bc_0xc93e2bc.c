// FUN_0c93e2bc @ 0xc93e2bc  (thumb)

undefined4 FUN_0c93e2bc(int param_1,uint *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  uint uVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [88];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if (param_1 == 0) {
    return 0xffff;
  }
  if ((param_2 != (uint *)0x0) && (param_3 != (undefined1 *)0x0)) {
    uVar17 = (param_1 + 0xe1ee439eU) / 0x15180;
    iVar13 = (int)((ulonglong)((param_1 + 0xe1ee439eU) % 0x15180) * 0x91a2b3c5 >> 0x20);
    uVar9 = (uint)(iVar13 << 0xf) >> 0x18;
    uVar14 = iVar13 << 0x16;
    bVar21 = -1 < (int)uVar14;
    if (bVar21) {
      uVar14 = uVar9 + 1;
    }
    if (bVar21) {
      uVar9 = uVar14 & 0xff;
    }
    iVar13 = ((uVar17 / 0x5b5) * 0x5b5 + uVar17 % 0x5b5) * 0x15180 + uVar9 * 900;
    FUN_0c93f418(6,0x2cce29c8);
    puVar19 = param_3;
    do {
      while ((*param_2 < 0x18 && ((int)((0x802443U >> (*param_2 & 0xff)) << 0x1f) < 0))) {
        puVar19 = puVar19 + 0x30;
        param_2 = param_2 + 0x3e;
        if (param_3 + 0x480 == puVar19) {
          return 0;
        }
      }
      func_0x0c596e18(&uStack_a0,0,0x70);
      uVar22 = FUN_0ca9d318(iVar13 + 0x1e11bc62);
      uVar15 = (undefined4)((ulonglong)uVar22 >> 0x20);
      FUN_0c93d268((int)uVar22,uVar15,param_2,&uStack_a0);
      uVar7 = uStack_78;
      uVar6 = uStack_80;
      uVar5 = uStack_88;
      uVar4 = uStack_90;
      uVar3 = uStack_94;
      uVar2 = uStack_98;
      uVar1 = uStack_9c;
      uVar10 = uStack_a0;
      uStack_118 = uStack_90;
      uStack_110 = uStack_88;
      uStack_108 = uStack_80;
      uStack_100 = uStack_78;
      uStack_120 = uStack_98;
      uStack_11c = uStack_94;
      uStack_128 = uStack_a0;
      uStack_124 = uStack_9c;
      func_0x0c596e18(puVar19,0,0x30);
      norflash_calib_magic_word_valid_4(uVar10,uVar1,0,0x3fdf4000);
      uVar10 = FUN_0ca9d96c();
      *(undefined4 *)(puVar19 + 0x10) = uVar10;
      norflash_calib_magic_word_valid_4(uVar2,uVar3,0,0x3fdf4000);
      uVar10 = FUN_0ca9d96c();
      *(undefined4 *)(puVar19 + 0x14) = uVar10;
      uStack_148 = (undefined4)uVar4;
      uStack_144 = (undefined4)((ulonglong)uVar4 >> 0x20);
      norflash_calib_magic_word_valid_4(uStack_148,uStack_144,0,0x3fdf4000);
      uVar10 = FUN_0ca9d96c();
      *(undefined4 *)(puVar19 + 0x18) = uVar10;
      uStack_150 = (undefined4)uVar5;
      uStack_14c = (undefined4)((ulonglong)uVar5 >> 0x20);
      norflash_calib_magic_word_valid_4(uStack_150,uStack_14c,0,0x3f4f4000);
      uVar10 = FUN_0ca9d96c();
      *(undefined4 *)(puVar19 + 0x1c) = uVar10;
      uStack_158 = (undefined4)uVar6;
      uStack_154 = (undefined4)((ulonglong)uVar6 >> 0x20);
      norflash_calib_magic_word_valid_4(uStack_158,uStack_154,0,0x3f4f4000);
      uVar10 = FUN_0ca9d96c();
      *(undefined4 *)(puVar19 + 0x20) = uVar10;
      uStack_160 = (undefined4)uVar7;
      uStack_15c = (undefined4)((ulonglong)uVar7 >> 0x20);
      norflash_calib_magic_word_valid_4(uStack_160,uStack_15c,0,0x3f4f4000);
      uVar10 = FUN_0ca9d96c();
      *(undefined4 *)(puVar19 + 0x24) = uVar10;
      uStack_140 = 0;
      uStack_13c = 0;
      uStack_138 = 0;
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_12c = 0;
      FUN_0c93c9f0((int)uVar22,uVar15,auStack_f8,&uStack_140,&uStack_128);
      *(short *)(puVar19 + 0x28) = (short)uStack_140;
      puVar20 = puVar19 + 0x30;
      *(short *)(puVar19 + 0x2a) = (short)uStack_13c;
      *(short *)(puVar19 + 0x2c) = (short)uStack_138;
      FUN_0ca9d40c(param_2[0x18],param_2[0x19],0,0x42700000);
      uVar8 = FUN_0ca9d96c();
      FUN_0ca9d40c(param_2[0x1a],param_2[0x1b],0,0x41d00000);
      iVar11 = FUN_0ca9d96c();
      iVar12 = FUN_0ca9d8dc(param_2[10],param_2[0xb],0,0);
      *(int *)(puVar19 + 0xc) = iVar13;
      iVar18 = iVar13;
      if (iVar12 != 0) {
        iVar18 = 0;
      }
      uVar16 = (undefined1)iVar18;
      if (iVar12 == 0) {
        uVar16 = 0x3f;
      }
      puVar19[4] = uVar16;
      *(int *)(puVar19 + 8) = -iVar11;
      *(undefined2 *)(puVar19 + 6) = uVar8;
      puVar19[5] = 0x12;
      *puVar19 = (char)*param_2;
      puVar19 = puVar20;
      param_2 = param_2 + 0x3e;
    } while (param_3 + 0x480 != puVar20);
    return 0;
  }
  return 0xffff;
}


