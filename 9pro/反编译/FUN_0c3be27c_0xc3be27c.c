//  @ 0xc3be27c  (thumb)

void FUN_0c3be27c(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short sVar16;
  float fVar17;
  int iStack_44;
  undefined4 uStack_3c;
  
  sVar16 = *(short *)(param_1 + 0x28);
  iVar15 = param_1;
  for (iStack_44 = 0; iStack_44 < (int)(uint)*(ushort *)(param_1 + 0x2c); iStack_44 = iStack_44 + 1)
  {
    iVar13 = *(int *)(iVar15 + 0x38);
    sVar2 = *(short *)(iVar13 + 0x2c);
    iVar11 = (int)*(short *)(param_1 + 0x26);
    fVar17 = (float)*(ushort *)(param_1 + 0x24) * 0.00390625;
    sVar3 = *(short *)(iVar13 + 0x2e);
    sVar1 = *(short *)(iVar15 + 0x3c);
    iVar14 = (int)(short)(sVar1 + sVar16);
    if (iVar11 != 0) {
      if (iVar14 == 0) {
        iVar11 = 0;
      }
      else {
        sVar4 = (short)(iVar11 / 10);
        iVar12 = sVar4 * -10 + iVar11;
        iVar11 = func_0x0c1d8000(iVar11 / 10);
        iVar7 = func_0x0c1d8000((int)(short)(sVar4 + 1));
        iVar8 = func_0x0c1d8000((int)(short)(sVar4 + 0x5a));
        iVar9 = func_0x0c1d8000((int)(short)(sVar4 + 0x5b));
        iVar11 = iVar14 * (((10 - iVar12) * iVar11 + iVar12 * iVar7) / 10 >> 5);
        iVar14 = iVar14 * (((10 - iVar12) * iVar8 + iVar12 * iVar9) / 10 >> 5) * 0x40 >> 0x10;
        iVar11 = iVar11 * 0x40 >> 0x10;
      }
    }
    sVar4 = func_0x0c1bbcd8(param_1);
    sVar5 = func_0x0c1bc44c(param_1);
    func_0x0c1baf42(iVar13,(int)(short)((short)(int)((float)(longlong)
                                                            (int)(short)(int)(((float)(longlong)
                                                                                      (int)sVar2 +
                                                                              -(float)(longlong)
                                                                                      (int)sVar2 *
                                                                              fVar17) * 0.5) +
                                                    fVar17 * (float)(longlong)iVar14) + sVar4),
                    (int)(short)((short)(int)((float)(longlong)
                                                     (int)(short)(int)(((float)(longlong)(int)sVar3
                                                                       + -fVar17 * (float)(longlong)
                                                                                          (int)sVar3
                                                                       ) * 0.5) +
                                             fVar17 * (float)(longlong)iVar11) + sVar5));
    if (*(int *)(param_1 + 0x24) != 0x100) {
      func_0x0c1e067c(iVar13,0);
      func_0x0c1dee00(iVar13,(int)*(short *)(param_1 + 0x26));
      func_0x0c1def2c(iVar13,*(undefined2 *)(param_1 + 0x24));
    }
    func_0x0c44f140(iVar13,*(undefined4 *)(param_1 + 0x30));
    func_0x0c44f130(iVar13,*(undefined1 *)(param_1 + 0x34));
    iVar11 = *(int *)(iVar13 + 0x24);
    if (iVar11 != 0) {
      iVar13 = func_0x0c1c1780(iVar11);
      if (iVar13 == 2) {
        iVar13 = func_0x0c1ba7f6(param_1,0);
        uStack_3c = CONCAT22(uStack_3c._2_2_ & 0x1f |
                             (ushort)((*(ushort *)(iVar13 + 8) & 0x7ff) << 5),(undefined2)uStack_3c)
        ;
        uVar6 = func_0x0c434888(iVar11);
        uVar10 = func_0x0c1d8ab0(iVar11,uVar6,iVar13,0,0);
        uStack_3c = (uVar10 & 0x7ff) << 10 | 0xb | uStack_3c & 0xffe00300;
      }
      else {
        func_0x0c1c4020(iVar11,&uStack_3c);
      }
      if ((uStack_3c & 0x1ffc00) != 0) {
        sVar16 = sVar1 + sVar16 + (ushort)((uStack_3c << 0xb) >> 0x15) + *(short *)(param_1 + 0x2a);
      }
    }
    iVar15 = iVar15 + 8;
  }
  return;
}


