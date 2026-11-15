//  @ 0xc3c23fc  (thumb)

void FUN_0c3c23fc(int param_1,ushort param_2,ushort param_3,uint param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int *piVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int unaff_r4;
  uint uVar14;
  uint uVar15;
  uint unaff_r5;
  undefined4 uVar16;
  short *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  ushort unaff_r10;
  int *piVar17;
  bool bVar18;
  
  do {
    sVar5 = (short)unaff_r9;
    sVar4 = (short)unaff_r5;
    if (param_1 == 0) {
      piVar17 = (int *)unaff_r7[5];
    }
    else if (unaff_r7[4] == 0) {
      piVar17 = (int *)unaff_r7[4];
    }
    else {
      *(ushort *)(unaff_r7 + 0xb) = param_2 + (short)unaff_r7[5];
      *(ushort *)(unaff_r7 + 10) = param_2 - (short)unaff_r7[5];
      *(short *)((int)unaff_r7 + 0x2e) = (short)param_4 + (short)unaff_r7[4];
      *(short *)((int)unaff_r7 + 0x2a) = (short)param_4 - (short)unaff_r7[4];
      piVar17 = unaff_r7 + 10;
    }
    unaff_r7[0x15] = (int)piVar17;
    bVar1 = *(byte *)(unaff_r6 + 8);
    if ((bVar1 & 3) != 0) {
      if ((bVar1 & 1) == 0) {
        param_3 = unaff_r10;
      }
      bVar18 = -1 < (int)((uint)bVar1 << 0x1e);
      uVar11 = (ushort)bVar1;
      if (bVar18) {
        uVar11 = unaff_r10;
      }
      if (!bVar18) {
        uVar11 = *(ushort *)(unaff_r4 + 0x18);
      }
      *(ushort *)(unaff_r7 + 7) = param_3;
      *(ushort *)(unaff_r7 + 6) = uVar11;
      *(short *)((int)unaff_r7 + 0x1e) = sVar4;
      *(short *)((int)unaff_r7 + 0x1a) = sVar4;
      func_0x0c1c0ad4();
      func_0x0c1c1904();
      func_0x0c1c1a90();
      func_0x0c1c0ad4();
    }
    bVar1 = *(byte *)(unaff_r6 + 8);
    if ((bVar1 & 0xc) != 0) {
      iVar9 = (uint)bVar1 << 0x1d;
      iVar12 = iVar9;
      if (-1 < iVar9) {
        iVar12 = (int)sVar4;
      }
      uVar8 = (undefined2)iVar12;
      if (-1 >= iVar9) {
        uVar8 = *(undefined2 *)(unaff_r4 + 0x16);
      }
      if ((int)((uint)bVar1 << 0x1c) < 0) {
        sVar4 = *(short *)(unaff_r4 + 0x1a);
      }
      *(undefined2 *)((int)unaff_r7 + 0x1e) = uVar8;
      *(short *)((int)unaff_r7 + 0x1a) = sVar4;
      *(ushort *)(unaff_r7 + 7) = unaff_r10;
      *(ushort *)(unaff_r7 + 6) = unaff_r10;
      func_0x0c1c0ad4();
      uVar16 = *(undefined4 *)(unaff_r8 + 0xc);
      *(int **)(unaff_r8 + 0xc) = unaff_r7 + 8;
      func_0x0c1c1904();
      func_0x0c1c1a90();
      *(undefined4 *)(unaff_r8 + 0xc) = uVar16;
      func_0x0c1c0ad4();
    }
    do {
      unaff_r6 = *(short **)((int)unaff_r6 + *(int *)(unaff_r4 + 0x30));
      if (unaff_r6 == (short *)0x0) {
        return;
      }
      func_0x0c1ba740(unaff_r7 + 0xc,unaff_r7 + 0xf,0xc);
      func_0x0c1ba740(unaff_r7 + 0x24,unaff_r7 + 0x38,0x50);
      iVar12 = *(int *)(unaff_r6 + 4);
      unaff_r7[0xc] = iVar12;
      unaff_r7[0x25] = iVar12;
      unaff_r7[0x1b] = (int)(unaff_r7 + 7);
      unaff_r7[0x1c] = (int)(unaff_r7 + 6);
      uVar14 = *(byte *)((int)unaff_r6 + 0x11) & 1;
      if ((*(byte *)((int)unaff_r6 + 0x11) & 1) != 0) {
        sVar4 = *unaff_r6;
        uVar15 = (uint)unaff_r6[1];
        uVar14 = unaff_r9;
        goto LAB_0c3c23e4;
      }
      uVar15 = (uint)(ushort)unaff_r6[2];
    } while (uVar15 == 0x7fff);
    piVar17 = *(int **)(unaff_r6 + 6);
    if (uVar15 < *(ushort *)(unaff_r4 + 0x82)) {
      iVar12 = func_0x0c1bb002();
      unaff_r7[1] = (int)(iVar12 * (uint)*(ushort *)(unaff_r4 + 0x84) * 0x100) >> 0x10;
      iVar12 = func_0x0c1bb024();
      iVar12 = (uint)*(ushort *)(unaff_r4 + 0x86) * iVar12;
      uVar10 = *(byte *)(unaff_r4 + 0x88) & 7;
      unaff_r7[3] = iVar12 >> 8;
      unaff_r7[2] = iVar12 * 0x100 >> 0x10;
      if (uVar10 == 1) {
        sVar5 = (short)((int)(uVar15 * unaff_r7[1]) / (int)(*(ushort *)(unaff_r4 + 0x82) - 1));
      }
      else if (uVar10 - 3 < 3) {
        iVar12 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar17 + 0x1a) << 0x1c) >> 0x1f) * -2;
        sVar5 = func_0x0c1d8286((int)*(short *)(*piVar17 + uVar15 * 2),
                                (int)*(short *)(iVar12 + 0x74),(int)*(short *)(iVar12 + 0x78),uVar14
                               );
      }
      else if (uVar10 == 2) {
        *unaff_r7 = unaff_r7[1];
        iVar12 = func_0x0c1d7f7a(unaff_r4 + 0x24);
        unaff_r7[1] = iVar12;
        iVar12 = func_0x0c1c96b0();
        uVar11 = *(ushort *)(unaff_r4 + 0x84);
        iVar9 = func_0x0c1c96b0();
        uVar14 = (uint)*(ushort *)(unaff_r4 + 0x82);
        uVar10 = (uint)(int)(short)((int)(*unaff_r7 -
                                         (uVar14 - 1) *
                                         ((int)(iVar9 * (uint)*(ushort *)(unaff_r4 + 0x84)) >> 8)) /
                                   (int)uVar14) / (uint)unaff_r7[1];
        uVar14 = (int)(*unaff_r7 * uVar15) / (int)uVar14;
        for (piVar7 = *(int **)(unaff_r4 + 0x2c); (piVar7 != (int *)0x0 && (piVar17 != piVar7));
            piVar7 = *(int **)((int)piVar7 + *(int *)(unaff_r4 + 0x24))) {
          uVar14 = (uVar10 & 0xffff) + (uVar14 & 0xffff);
        }
        sVar5 = (short)uVar14 +
                (short)(((int)(short)uVar10 - ((int)(iVar12 * (uint)uVar11) >> 8)) / 2);
      }
      sVar3 = func_0x0c1ba6ac();
      iVar12 = func_0x0c1ba2b8();
      unaff_r7[1] = iVar12;
      sVar4 = func_0x0c1c076c();
      iVar9 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar17 + 0x1a) << 0x1b) >> 0x1f) * -2;
      iVar12 = (int)*(short *)(iVar9 + 0x6c);
      sVar2 = *(short *)(piVar17[1] + uVar15 * 2);
      unaff_r7[1] = (int)(short)((short)unaff_r7[1] + sVar3 + (sVar5 - sVar4));
      iVar13 = unaff_r7[2];
      sVar4 = *(short *)(iVar9 + 0x70);
      iVar9 = unaff_r7[3];
      sVar5 = func_0x0c1ba18c();
      sVar6 = func_0x0c1bbd02();
      uVar14 = unaff_r7[1];
      uVar15 = (uint)(short)(sVar5 + sVar3 +
                            (((short)iVar9 - (short)((iVar13 * (sVar2 - iVar12)) / (sVar4 - iVar12))
                             ) - sVar6));
    }
    else {
      func_0x0c1d97ec(2,0x2c6bde47,0x1e1,0x2c74e545);
      uVar15 = uVar14;
    }
    sVar4 = (short)uVar14;
LAB_0c3c23e4:
    param_3 = *(ushort *)(unaff_r4 + 0x14);
    param_1 = unaff_r7[5];
    param_2 = param_3 + sVar4;
    unaff_r5 = uVar15 + *(ushort *)(unaff_r4 + 0x16);
    param_4 = unaff_r5 & 0xffff;
    unaff_r9 = uVar14;
    unaff_r10 = param_2;
  } while( true );
}


