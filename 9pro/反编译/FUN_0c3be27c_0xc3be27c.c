// FUN_0c3be27c @ 0xc3be27c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3be27c(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  float fVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  float fVar18;
  int iStack_44;
  undefined4 uStack_3c;
  
  fVar4 = _FUN_0c3be4a8;
  sVar17 = *(short *)(param_1 + 0x28);
  iVar16 = param_1;
  for (iStack_44 = 0; iStack_44 < (int)(uint)*(ushort *)(param_1 + 0x2c); iStack_44 = iStack_44 + 1)
  {
    iVar14 = *(int *)(iVar16 + 0x38);
    sVar2 = *(short *)(iVar14 + 0x2c);
    iVar12 = (int)*(short *)(param_1 + 0x26);
    fVar18 = (float)*(ushort *)(param_1 + 0x24) * fVar4;
    sVar3 = *(short *)(iVar14 + 0x2e);
    sVar1 = *(short *)(iVar16 + 0x3c);
    iVar15 = (int)(short)(sVar1 + sVar17);
    if (iVar12 != 0) {
      if (iVar15 == 0) {
        iVar12 = 0;
      }
      else {
        sVar5 = (short)(iVar12 / 10);
        iVar13 = sVar5 * -10 + iVar12;
        iVar12 = FUN_0c1d8000(iVar12 / 10);
        iVar8 = FUN_0c1d8000((int)(short)(sVar5 + 1));
        iVar9 = FUN_0c1d8000((int)(short)(sVar5 + 0x5a));
        iVar10 = FUN_0c1d8000((int)(short)(sVar5 + 0x5b));
        iVar12 = iVar15 * (((10 - iVar13) * iVar12 + iVar13 * iVar8) / 10 >> 5);
        iVar15 = iVar15 * (((10 - iVar13) * iVar9 + iVar13 * iVar10) / 10 >> 5) * 0x40 >> 0x10;
        iVar12 = iVar12 * 0x40 >> 0x10;
      }
    }
    sVar5 = FUN_0c1bbcd8(param_1);
    sVar6 = FUN_0c1bc44c(param_1);
    FUN_0c1baf42(iVar14,(int)(short)((short)(int)((float)(longlong)
                                                         (int)(short)(int)(((float)(longlong)
                                                                                   (int)sVar2 +
                                                                           -(float)(longlong)
                                                                                   (int)sVar2 *
                                                                           fVar18) * 0.5) +
                                                 fVar18 * (float)(longlong)iVar15) + sVar5),
                 (int)(short)((short)(int)((float)(longlong)
                                                  (int)(short)(int)(((float)(longlong)(int)sVar3 +
                                                                    -fVar18 * (float)(longlong)
                                                                                     (int)sVar3) *
                                                                   0.5) +
                                          fVar18 * (float)(longlong)iVar12) + sVar6));
    if (*(int *)(param_1 + 0x24) != 0x100) {
      ar_EG(iVar14,0);
      pl_PL(iVar14,(int)*(short *)(param_1 + 0x26));
      FUN_0c1def2c(iVar14,*(undefined2 *)(param_1 + 0x24));
    }
    FUN_0c44f140(iVar14,*(undefined4 *)(param_1 + 0x30));
    FUN_0c44f130(iVar14,*(undefined1 *)(param_1 + 0x34));
    iVar12 = *(int *)(iVar14 + 0x24);
    if (iVar12 != 0) {
      iVar14 = FUN_0c1c1780(iVar12);
      if (iVar14 == 2) {
        iVar14 = FUN_0c1ba7f6(param_1,0);
        uStack_3c = CONCAT22(uStack_3c._2_2_ & 0x1f |
                             (ushort)((*(ushort *)(iVar14 + 8) & 0x7ff) << 5),(undefined2)uStack_3c)
        ;
        uVar7 = func_0x0c434888(iVar12);
        uVar11 = FUN_0c1d8ab0(iVar12,uVar7,iVar14,0,0);
        uStack_3c = (uVar11 & 0x7ff) << 10 | 0xb | uStack_3c & 0xffe00300;
      }
      else {
        FUN_0c1c4020(iVar12,&uStack_3c);
      }
      if ((uStack_3c & 0x1ffc00) != 0) {
        sVar17 = sVar1 + sVar17 + (ushort)((uStack_3c << 0xb) >> 0x15) + *(short *)(param_1 + 0x2a);
      }
    }
    iVar16 = iVar16 + 8;
  }
  return;
}


