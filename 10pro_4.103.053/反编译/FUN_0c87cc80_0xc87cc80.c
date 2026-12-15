// FUN_0c87cc80 @ 0xc87cc80  (thumb)

float FUN_0c87cc80(int param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  short *psVar10;
  int iVar12;
  short *psVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int aiStack_34 [2];
  short *psVar11;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    return -1.0;
  }
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(float *)(param_1 + 0x54) != 0.0)) {
    return *(float *)(param_1 + 0x54);
  }
  iVar3 = func_0x0c596100(param_1,0,0x5a);
  aiStack_34[0] = iVar3;
  iVar4 = func_0x0c596100(param_1,0,0x5b);
  iVar9 = *(int *)(iVar3 + 0xc);
  if (*(char *)(param_1 + 0x3f) == '\x01') {
    iVar9 = iVar9 / 2;
  }
  else if (*(char *)(param_1 + 0x3f) != '\x02') {
    iVar9 = 0;
  }
  sVar2 = *(short *)(param_1 + 0x38);
  uStack_42 = 0;
  uStack_40 = 0;
  aiStack_34[0] = iVar4;
  if (*(int *)(param_1 + 0x4c) == 0) {
    uStack_41 = 0;
    iVar12 = 0;
    uStack_3c = 0;
    while ((func_0x0c596090(*(undefined4 *)(param_1 + 0x34),&iStack_38,aiStack_34,&uStack_3c),
           iStack_38 != 0 && (iStack_38 != 10))) {
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0x3e) << 0x1f)) ||
         (iVar6 = FUN_0c87c758(&uStack_41), iVar6 == 0)) {
        iVar12 = iVar12 + 1;
      }
    }
    iVar12 = func_0x0c596660(iVar12 << 1);
    iVar6 = 0;
    *(int *)(param_1 + 0x4c) = iVar12;
    if (iVar12 == 0) {
      func_0x0c596c78(3,0x2ccc16a8,0xf2,0x2cdfa2f0,0x2ccc170c);
      return 0.0;
    }
    while ((func_0x0c596090(*(undefined4 *)(param_1 + 0x34),&iStack_38,aiStack_34,&uStack_40),
           iStack_38 != 0 && (iStack_38 != 10))) {
      if (((-1 < (int)((uint)*(byte *)(param_1 + 0x3e) << 0x1f)) ||
          (iVar12 = FUN_0c87c758(&uStack_42), iVar12 == 0)) &&
         (iVar12 = func_0x0c595fb0(iVar3,iStack_38,aiStack_34[0]), iVar12 != 0)) {
        *(short *)(*(int *)(param_1 + 0x4c) + iVar6 * 2) = (short)iVar12;
        iVar6 = iVar6 + 1;
      }
    }
    *(short *)(param_1 + 0x50) = (short)iVar6;
  }
  if ((short)(sVar2 - (short)iVar9) < 1) {
    uVar15 = 0;
    uVar16 = 0;
  }
  else {
    uVar14 = FUN_0ca9d338();
    uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar15 = FUN_0ca9d338((int)(short)iVar4);
    uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
    uVar15 = norflash_calib_magic_word_valid_4
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar7);
    uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar3 = FUN_0ca9d92c((int)uVar15,uVar8,0,0x3ff00000);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca9d8f0((int)uVar15,uVar8,0,0xbff00000);
      if (iVar3 != 0) {
        uVar15 = 0xbff0000000000000;
      }
    }
    else {
      uVar15 = 0x3ff0000000000000;
    }
    uVar15 = FUN_0caa06e0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar15 = FUN_0ca9d0a0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x40668000);
    uVar15 = norflash_calib_magic_word_valid_4
                       ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0x54442d11,0x400921fb);
    uVar1 = *(ushort *)(param_1 + 0x50);
    if (uVar1 == 0) {
      uVar16 = 0;
    }
    else {
      psVar13 = *(short **)(param_1 + 0x4c);
      uVar16 = 0;
      psVar10 = psVar13;
      do {
        psVar11 = psVar10 + 1;
        uVar17 = FUN_0ca9d338((int)*psVar10);
        uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x3fe00000);
        uVar17 = norflash_calib_magic_word_valid_4
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar14,uVar7);
        uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
        iVar3 = FUN_0ca9d92c((int)uVar17,uVar8,0,0x3ff00000);
        if (iVar3 == 0) {
          iVar3 = FUN_0ca9d8f0((int)uVar17,uVar8,0,0xbff00000);
          if (iVar3 != 0) {
            uVar17 = 0xbff0000000000000;
          }
        }
        else {
          uVar17 = 0x3ff0000000000000;
        }
        uVar17 = FUN_0caa06e0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        uVar17 = FUN_0ca9d40c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0x40668000);
        uVar17 = norflash_calib_magic_word_valid_4
                           ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x54442d11,0x400921fb);
        uVar16 = FUN_0ca9d0a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
        uVar16 = FUN_0ca9d0a0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
        psVar10 = psVar11;
      } while (psVar13 + uVar1 != psVar11);
    }
  }
  uStack_4c = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_50 = (undefined4)uVar15;
  FUN_0ca9d09c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uStack_50,uStack_4c);
  fVar5 = (float)FUN_0ca9d9fc();
  *(float *)(param_1 + 0x54) = fVar5;
  return fVar5;
}


