// get_coords @ 0xc3c2524  (thumb)

void get_coords(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int *piVar7;
  ushort uVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int unaff_r4;
  short sVar16;
  uint uVar17;
  undefined4 uVar18;
  uint unaff_r5;
  short *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *piVar19;
  bool bVar20;
  
  uVar17 = unaff_r5;
LAB_0c3c2526:
  sVar3 = (short)unaff_r5;
  do {
    uVar8 = *(ushort *)(unaff_r4 + 0x14);
    uVar2 = uVar8 + (short)unaff_r5;
    sVar16 = (short)uVar17 + *(short *)(unaff_r4 + 0x16);
    if (unaff_r7[5] == 0) {
      piVar19 = (int *)unaff_r7[5];
    }
    else if (unaff_r7[4] == 0) {
      piVar19 = (int *)unaff_r7[4];
    }
    else {
      *(ushort *)(unaff_r7 + 0xb) = uVar2 + (short)unaff_r7[5];
      *(ushort *)(unaff_r7 + 10) = uVar2 - (short)unaff_r7[5];
      *(short *)((int)unaff_r7 + 0x2e) = sVar16 + (short)unaff_r7[4];
      *(short *)((int)unaff_r7 + 0x2a) = sVar16 - (short)unaff_r7[4];
      piVar19 = unaff_r7 + 10;
    }
    unaff_r7[0x15] = (int)piVar19;
    bVar1 = *(byte *)(unaff_r6 + 8);
    if ((bVar1 & 3) != 0) {
      if ((bVar1 & 1) == 0) {
        uVar8 = uVar2;
      }
      bVar20 = -1 < (int)((uint)bVar1 << 0x1e);
      uVar13 = (ushort)bVar1;
      if (bVar20) {
        uVar13 = uVar2;
      }
      if (!bVar20) {
        uVar13 = *(ushort *)(unaff_r4 + 0x18);
      }
      *(ushort *)(unaff_r7 + 7) = uVar8;
      *(ushort *)(unaff_r7 + 6) = uVar13;
      *(short *)((int)unaff_r7 + 0x1e) = sVar16;
      *(short *)((int)unaff_r7 + 0x1a) = sVar16;
      func_0x0c1c0ad4();
      func_0x0c1c1904();
      func_0x0c1c1a90();
      func_0x0c1c0ad4();
    }
    bVar1 = *(byte *)(unaff_r6 + 8);
    if ((bVar1 & 0xc) != 0) {
      iVar10 = (uint)bVar1 << 0x1d;
      iVar14 = iVar10;
      if (-1 < iVar10) {
        iVar14 = (int)sVar16;
      }
      uVar9 = (undefined2)iVar14;
      if (-1 >= iVar10) {
        uVar9 = *(undefined2 *)(unaff_r4 + 0x16);
      }
      if ((int)((uint)bVar1 << 0x1c) < 0) {
        sVar16 = *(short *)(unaff_r4 + 0x1a);
      }
      *(undefined2 *)((int)unaff_r7 + 0x1e) = uVar9;
      *(short *)((int)unaff_r7 + 0x1a) = sVar16;
      *(ushort *)(unaff_r7 + 7) = uVar2;
      *(ushort *)(unaff_r7 + 6) = uVar2;
      func_0x0c1c0ad4();
      uVar18 = *(undefined4 *)(unaff_r8 + 0xc);
      *(int **)(unaff_r8 + 0xc) = unaff_r7 + 8;
      func_0x0c1c1904();
      func_0x0c1c1a90();
      *(undefined4 *)(unaff_r8 + 0xc) = uVar18;
      func_0x0c1c0ad4();
    }
    while( true ) {
      unaff_r6 = *(short **)((int)unaff_r6 + *(int *)(unaff_r4 + 0x30));
      if (unaff_r6 == (short *)0x0) {
        return;
      }
      func_0x0c1ba740(unaff_r7 + 0xc,unaff_r7 + 0xf,0xc);
      func_0x0c1ba740(unaff_r7 + 0x24,unaff_r7 + 0x38,0x50);
      iVar14 = *(int *)(unaff_r6 + 4);
      unaff_r7[0xc] = iVar14;
      unaff_r7[0x25] = iVar14;
      unaff_r7[0x1b] = (int)(unaff_r7 + 7);
      unaff_r7[0x1c] = (int)(unaff_r7 + 6);
      unaff_r5 = *(byte *)((int)unaff_r6 + 0x11) & 1;
      if ((*(byte *)((int)unaff_r6 + 0x11) & 1) != 0) break;
      uVar17 = (uint)(ushort)unaff_r6[2];
      if (uVar17 != 0x7fff) {
        piVar19 = *(int **)(unaff_r6 + 6);
        if (uVar17 < *(ushort *)(unaff_r4 + 0x82)) {
          iVar14 = func_0x0c1bb002();
          unaff_r7[1] = (int)(iVar14 * (uint)*(ushort *)(unaff_r4 + 0x84) * 0x100) >> 0x10;
          iVar14 = func_0x0c1bb024();
          iVar14 = (uint)*(ushort *)(unaff_r4 + 0x86) * iVar14;
          uVar11 = *(byte *)(unaff_r4 + 0x88) & 7;
          unaff_r7[3] = iVar14 >> 8;
          unaff_r7[2] = iVar14 * 0x100 >> 0x10;
          if (uVar11 == 1) {
            sVar3 = (short)((int)(uVar17 * unaff_r7[1]) / (int)(*(ushort *)(unaff_r4 + 0x82) - 1));
          }
          else if (uVar11 - 3 < 3) {
            iVar14 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar19 + 0x1a) << 0x1c) >> 0x1f) * -2;
            sVar3 = func_0x0c1d8286((int)*(short *)(*piVar19 + uVar17 * 2),
                                    (int)*(short *)(iVar14 + 0x74),(int)*(short *)(iVar14 + 0x78),
                                    unaff_r5);
          }
          else if (uVar11 == 2) {
            *unaff_r7 = unaff_r7[1];
            iVar14 = func_0x0c1d7f7a(unaff_r4 + 0x24);
            unaff_r7[1] = iVar14;
            iVar14 = func_0x0c1c96b0();
            uVar8 = *(ushort *)(unaff_r4 + 0x84);
            iVar10 = func_0x0c1c96b0();
            uVar11 = (uint)*(ushort *)(unaff_r4 + 0x82);
            uVar12 = (uint)(int)(short)((int)(*unaff_r7 -
                                             (uVar11 - 1) *
                                             ((int)(iVar10 * (uint)*(ushort *)(unaff_r4 + 0x84)) >>
                                             8)) / (int)uVar11) / (uint)unaff_r7[1];
            uVar11 = (int)(*unaff_r7 * uVar17) / (int)uVar11;
            for (piVar7 = *(int **)(unaff_r4 + 0x2c); (piVar7 != (int *)0x0 && (piVar19 != piVar7));
                piVar7 = *(int **)((int)piVar7 + *(int *)(unaff_r4 + 0x24))) {
              uVar11 = (uVar12 & 0xffff) + (uVar11 & 0xffff);
            }
            sVar3 = (short)uVar11 +
                    (short)(((int)(short)uVar12 - ((int)(iVar14 * (uint)uVar8) >> 8)) / 2);
          }
          sVar4 = func_0x0c1ba6ac();
          iVar14 = func_0x0c1ba2b8();
          unaff_r7[1] = iVar14;
          sVar5 = func_0x0c1c076c();
          iVar10 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar19 + 0x1a) << 0x1b) >> 0x1f) * -2;
          iVar14 = (int)*(short *)(iVar10 + 0x6c);
          sVar16 = *(short *)(piVar19[1] + uVar17 * 2);
          unaff_r7[1] = (int)(short)((short)unaff_r7[1] + sVar4 + (sVar3 - sVar5));
          iVar15 = unaff_r7[2];
          sVar3 = *(short *)(iVar10 + 0x70);
          iVar10 = unaff_r7[3];
          sVar5 = func_0x0c1ba18c();
          sVar6 = func_0x0c1bbd02();
          unaff_r5 = unaff_r7[1];
          uVar17 = (int)(short)(sVar5 + sVar4 +
                               (((short)iVar10 -
                                (short)((iVar15 * (sVar16 - iVar14)) / (sVar3 - iVar14))) - sVar6));
        }
        else {
          func_0x0c1d97ec(2,0x2c6bde47,0x1e1,0x2c74e545);
          uVar17 = unaff_r5;
        }
        goto LAB_0c3c2526;
      }
    }
    unaff_r5 = (uint)*unaff_r6;
    uVar17 = (uint)unaff_r6[1];
  } while( true );
}


