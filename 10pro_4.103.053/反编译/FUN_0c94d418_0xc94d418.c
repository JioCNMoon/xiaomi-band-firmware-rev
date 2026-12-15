// FUN_0c94d418 @ 0xc94d418  (thumb)

int FUN_0c94d418(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint *puVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  bool bVar12;
  undefined8 uVar13;
  
  if (*param_2 == 2) {
    sVar1 = param_2[8];
    sVar8 = **(short **)(param_1 + 0x40) + -1;
  }
  else {
    if (*param_2 != 1) {
      FUN_0ca4ef40(3,0,0x2cce7eac,0x2ce0cfb4,0x2cbd6e68);
      return -0x16;
    }
    if (param_2[8] != 0xd) {
      FUN_0ca4ef40(3,0,0x2cce7dbc,0x2ce0d11c,0x2cbd6e68);
LAB_0c94d62e:
      FUN_0ca4ef40(3,0,0x2cce7e88,0x2ce0cfb4,0x2cbd6e68);
      return -0x16;
    }
    if ((*(short **)(param_2 + 0x14) == (short *)0x0) || (*(uint *)(param_2 + 0x12) < 6)) {
      FUN_0ca4ef40(3,0,0x2cce7df0,0x2ce0d11c,0x2cbd6e68);
      goto LAB_0c94d62e;
    }
    sVar8 = **(short **)(param_2 + 0x14);
    sVar1 = param_2[10];
  }
  iVar10 = (int)sVar1;
  iVar9 = (int)sVar8;
  puVar7 = (uint *)(param_1 + 0xb0);
  do {
    bVar12 = *puVar7 == 0x7fffffff;
    if ((bVar12) && (bVar12 = (bool)hasExclusiveAccess(puVar7), bVar12)) {
      *puVar7 = *(uint *)(iRam200b8060 + 0x34);
    }
  } while (((!bVar12) && (iVar2 = FUN_0ca67ca8(puVar7), iVar2 < 0)) &&
          ((iVar2 == -4 || (iVar2 == -0x7d))));
  iVar2 = FUN_0c94d17c(param_1,iVar9);
  if (iVar2 < 0) {
    iVar10 = FUN_0ca4ef40(3,0,0x2cce7edc,0x2ce0cfb4,0x2cbd6e68,iVar9);
    goto LAB_0c94d542;
  }
  puVar11 = *(undefined2 **)(param_1 + 0x68);
  *(short *)(param_1 + 0x58) = sVar8;
  if (puVar11 == (undefined2 *)0x0) {
    if (iVar10 < 1) {
      iVar10 = 0x3ecccccd;
    }
    else {
      if (iVar10 != 0x7fff) {
        fVar4 = 1.0;
        fVar3 = 0.4;
        goto LAB_0c94d4d8;
      }
      iVar10 = 0x3f800000;
    }
  }
  else {
    uVar13 = FUN_0ca9d338(*puVar11);
    norflash_calib_magic_word_valid_4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x408f4000);
    fVar3 = (float)FUN_0ca9d9fc();
    uVar13 = FUN_0ca9d338(puVar11[1]);
    norflash_calib_magic_word_valid_4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x408f4000);
    fVar4 = (float)FUN_0ca9d9fc();
    if (iVar10 < 1) {
      fVar5 = 0.0;
      bVar12 = 0.0 < fVar3;
    }
    else {
      if (iVar10 == 0x7fff) {
        fVar5 = 1.0;
      }
      else {
LAB_0c94d4d8:
        uVar13 = FUN_0ca9d338(iVar10);
        norflash_calib_magic_word_valid_4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40dfffc0)
        ;
        fVar5 = (float)FUN_0ca9d9fc();
      }
      bVar12 = fVar5 < fVar3;
    }
    if ((-1 < (int)((uint)bVar12 << 0x1f)) &&
       (fVar3 = fVar5, fVar5 != fVar4 && fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4)))) {
      fVar3 = fVar4;
    }
    uVar13 = FUN_0ca9d35c(fVar3 * 10.0);
    FUN_0ca9d0a0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x3fe00000);
    FUN_0ca9d96c();
    uVar13 = FUN_0ca9d338();
    norflash_calib_magic_word_valid_4((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x40240000);
    iVar10 = FUN_0ca9d9fc();
  }
  *(int *)(param_1 + 0x5c) = iVar10;
  bVar12 = *param_2 == 2;
  uVar6 = (uint)bVar12;
  *(bool *)(param_1 + 0x60) = bVar12;
  if (bVar12) {
    uVar6 = (uint)(ushort)param_2[5];
  }
  if (bVar12) {
    *(uint *)(param_1 + 100) = uVar6;
  }
  if (*param_2 == 1) {
    iVar9 = FUN_0c94d270(param_1,iVar9);
    iVar10 = iVar9 % 1000;
    *(short *)(*(int *)(param_2 + 0x14) + 2) = (short)(iVar9 / 1000);
    *(short *)(*(int *)(param_2 + 0x14) + 4) = (short)iVar10;
  }
LAB_0c94d542:
  ExclusiveAccess(puVar7);
  bVar12 = *puVar7 != (*puVar7 & 0x7fffffff);
  if (!bVar12) {
    *puVar7 = 0x7fffffff;
    iVar10 = 0;
  }
  if (bVar12 || iVar10 != 0) {
    FUN_0ca67ffc(puVar7);
  }
  return iVar2;
}


