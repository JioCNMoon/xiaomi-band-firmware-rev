// FUN_0c5a6e78 @ 0xc5a6e78  (thumb)

void FUN_0c5a6e78(int param_1)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  piVar2 = (int *)FUN_0c5a2048();
  iVar6 = *piVar2;
  if (iVar6 == 0) {
    iStack_30 = iVar6;
    iStack_2c = iVar6;
    iStack_28 = iVar6;
    iStack_24 = iVar6;
    FUN_0ca61a5c(2,&iStack_30);
    uVar12 = FUN_0ca9d3b0(iStack_30,iStack_2c);
    uVar13 = FUN_0ca9d338(iStack_28);
    uVar13 = norflash_calib_magic_word_valid_4
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0x41cdcd65);
    uVar12 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                          (int)((ulonglong)uVar13 >> 0x20));
    uVar13 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                          *(undefined4 *)(param_1 + 0x418),*(undefined4 *)(param_1 + 0x41c));
    uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
    *(undefined8 *)(param_1 + 0x418) = uVar12;
    if (*(char *)(param_1 + 0x404) == '\0') {
      uVar12 = FUN_0ca9d318(*(undefined4 *)(param_1 + 0x254));
      *(undefined8 *)(param_1 + 0x408) = uVar12;
    }
    else {
      uVar12 = FUN_0ca9d0a0((int)uVar13,uVar5,*(undefined4 *)(param_1 + 0x408),
                            *(undefined4 *)(param_1 + 0x40c));
      *(undefined8 *)(param_1 + 0x408) = uVar12;
      uVar4 = FUN_0caa49ec((int)uVar12);
      *(undefined4 *)(param_1 + 0x164) = uVar4;
      *(undefined4 *)(param_1 + 0x254) = uVar4;
    }
    uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                          *(undefined4 *)(param_1 + 0x610),*(undefined4 *)(param_1 + 0x614));
    *(undefined8 *)(param_1 + 0x620) = uVar12;
    uVar3 = FUN_0caa49ec((int)uVar12);
    uVar8 = *(uint *)(param_1 + 0x5fc);
    *(uint *)(param_1 + 0x290) = uVar3;
    if (uVar8 != 0) {
      bVar9 = uVar8 <= uVar3;
      if (bVar9) {
        uVar3 = uVar8;
      }
      if (bVar9) {
        *(uint *)(param_1 + 0x290) = uVar8;
      }
    }
    uVar14 = FUN_0ca9d318(uVar3);
    uVar12 = FUN_0ca9d09c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar14,
                          (int)((ulonglong)uVar14 >> 0x20));
    *(undefined8 *)(param_1 + 0x618) = uVar12;
    if (**(char **)(param_1 + 0x420) == '\x02') {
      uVar12 = FUN_0ca9d0a0((int)uVar13,uVar5,*(undefined4 *)(param_1 + 0x410),
                            *(undefined4 *)(param_1 + 0x414));
      *(undefined8 *)(param_1 + 0x410) = uVar12;
      uVar5 = FUN_0caa49ec((int)uVar12);
      *(undefined4 *)(param_1 + 0x2ac) = uVar5;
      *(undefined4 *)(param_1 + 0x1c0) = uVar5;
    }
    fVar10 = *(float *)(param_1 + 0x268) - *(float *)(param_1 + 0x5ec);
    sVar1 = (ushort)(0.0 < fVar10) * (short)(int)fVar10;
    *(uint *)(param_1 + 0x2f0) = uVar3;
    *(uint *)(param_1 + 0x4d0) = uVar3;
    *(float *)(param_1 + 0x298) = fVar10;
    *(short *)(param_1 + 0x2fa) = sVar1;
    *(short *)(param_1 + 0x4da) = sVar1;
    FUN_0ca4ef40(6,0,0x2cc37788,0x2cc37010,*(undefined4 *)(param_1 + 0x164),uVar3);
  }
  piVar2 = *(int **)(param_1 + 100);
  do {
    while( true ) {
      if ((int *)(param_1 + 0x68) == piVar2) {
        if ((ushort)(*(short *)(param_1 + 0x158) - 6U) < 2) {
          fVar11 = *(float *)(param_1 + 0x27c);
          fVar10 = *(float *)(param_1 + 0x1e4);
          if (fVar11 != fVar10 && fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10))) {
            *(float *)(param_1 + 0x1e4) = fVar11;
          }
          if (*(ushort *)(param_1 + 0x170) < (ushort)*(byte *)(param_1 + 0x25c)) {
            *(ushort *)(param_1 + 0x170) = (ushort)*(byte *)(param_1 + 0x25c);
          }
        }
        if (*(uint *)(param_1 + 0x168) < *(uint *)(param_1 + 0x5e0)) {
          *(byte *)(param_1 + 0x87) = *(byte *)(param_1 + 0x87) & 0xfd;
          return;
        }
        iVar6 = *(uint *)(param_1 + 0x5e0) + 1000;
        *(byte *)(param_1 + 0x87) = *(byte *)(param_1 + 0x87) | 2;
        *(int *)(param_1 + 0x5e0) = iVar6;
        FUN_0ca4ef40(6,0,0x2cc377b8,0x2cc37010,iVar6,*(uint *)(param_1 + 0x168));
        return;
      }
      (**(code **)(*(int *)piVar2[5] + 0x20))();
      piVar7 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) break;
      do {
        piVar2 = piVar7;
        piVar7 = (int *)*piVar2;
      } while (piVar7 != (int *)0x0);
    }
    do {
      piVar7 = (int *)piVar2[2];
      bVar9 = piVar2 == (int *)*piVar7;
      piVar2 = piVar7;
      if (bVar9) break;
      piVar2 = (int *)piVar7[2];
    } while (piVar7 != (int *)*piVar2);
  } while( true );
}


