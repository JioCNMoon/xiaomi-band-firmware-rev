//  @ 0xc3c5aa4  (thumb)

void FUN_0c3c5aa4(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int unaff_r4;
  int *piVar9;
  short *psVar10;
  int unaff_r7;
  ushort uVar11;
  int unaff_r11;
  
  func_0x0c1bac18();
  func_0x0c1c3e7c(unaff_r7 + 0x198);
  func_0x0c1ba83a();
  iVar4 = func_0x0c1ba64c();
  *(int *)(unaff_r7 + 100) = (iVar4 - (iVar4 >> 0x1f)) * 0x8000 >> 0x10;
  iVar4 = func_0x0c1ba65a();
  *(int *)(unaff_r7 + 0x60) = (iVar4 - (iVar4 >> 0x1f)) * 0x8000 >> 0x10;
  iVar4 = *(int *)(unaff_r7 + 100);
  if (*(int *)(unaff_r7 + 0x60) <= *(int *)(unaff_r7 + 100)) {
    iVar4 = *(int *)(unaff_r7 + 0x60);
  }
  if ((int)*(short *)(unaff_r7 + 0x104) / 2 < (int)(short)iVar4) {
    *(byte *)(unaff_r7 + 0x10b) = *(byte *)(unaff_r7 + 0x10b) | 0x10;
  }
  if (*(short *)(unaff_r7 + 0x104) == 1) {
    *(byte *)(unaff_r7 + 0x10b) = *(byte *)(unaff_r7 + 0x10b) | 0x10;
  }
  psVar10 = (short *)(unaff_r7 + 0xa8);
  for (piVar9 = *(int **)(unaff_r4 + 0x2c); piVar9 != (int *)0x0;
      piVar9 = *(int **)((int)piVar9 + *(int *)(unaff_r4 + 0x24))) {
    uVar5 = *(byte *)((int)piVar9 + 0x1a) & 1;
    if ((*(byte *)((int)piVar9 + 0x1a) & 1) == 0) {
      *(int *)(unaff_r7 + 0x100) = piVar9[2];
      *(int *)(unaff_r7 + 0x19c) = piVar9[2];
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x88) << 0x1c)) {
        uVar5 = (uint)(short)piVar9[6];
      }
      *(uint *)(unaff_r7 + 0x6c) = uVar5;
      sVar2 = (short)*(undefined4 *)(unaff_r7 + 0x50);
      *(short *)(unaff_r7 + 0x9c) = sVar2;
      *psVar10 = sVar2;
      iVar4 = piVar9[1];
      if (*(short *)(iVar4 + *(int *)(unaff_r7 + 0x6c) * 2) == 10) {
        sVar2 = -0x1fff;
        *psVar10 = -0x1fff;
      }
      else {
        iVar6 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar9 + 0x1a) << 0x1c) >> 0x1f) * -2;
        sVar2 = func_0x0c1d8286((int)*(short *)(*piVar9 + *(int *)(unaff_r7 + 0x6c) * 2),
                                (int)*(short *)(iVar6 + 0x74),(int)*(short *)(iVar6 + 0x78),0);
        *psVar10 = sVar2 + (short)*(undefined4 *)(unaff_r7 + 0x54);
        iVar6 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar9 + 0x1a) << 0x1b) >> 0x1f) * -2;
        sVar2 = func_0x0c1d8286((int)*(short *)(iVar4 + *(int *)(unaff_r7 + 0x6c) * 2),
                                (int)*(short *)(iVar6 + 0x6c),(int)*(short *)(iVar6 + 0x70));
        sVar2 = sVar2 + (short)*(undefined4 *)(unaff_r7 + 0x4c);
      }
      *(short *)(unaff_r7 + 0xaa) = sVar2;
      func_0x0c1bf0b8(unaff_r7 + 0x148);
      *(undefined4 *)(unaff_r7 + 0x17c) = 0x50000;
      uVar11 = 0;
      *(undefined4 *)(unaff_r7 + 0x14c) = 0x2c6ed188;
      *(undefined4 *)(unaff_r7 + 0x150) = 3;
      *(int *)(unaff_r7 + 0x160) = unaff_r7 + 0x100;
      *(int *)(unaff_r7 + 0x158) = unaff_r7 + 0x198;
      *(int **)(unaff_r7 + 0x18c) = piVar9;
      *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x6c);
      while( true ) {
        *(uint *)(unaff_r7 + 0x44) = (uint)uVar11;
        uVar1 = *(ushort *)(unaff_r4 + 0x82);
        uVar5 = (uint)uVar1;
        if (uVar5 <= *(uint *)(unaff_r7 + 0x44)) break;
        *(short *)(unaff_r7 + 0x9e) = *(short *)(unaff_r7 + 0xaa);
        *(int *)(unaff_r7 + 0x48) = (int)*(short *)(unaff_r7 + 0xaa);
        *(uint *)(unaff_r7 + 0x40) = (uint)uVar11;
        sVar2 = *psVar10;
        iVar4 = *(int *)(unaff_r7 + 0x6c) + (uint)uVar11;
        *(short *)(unaff_r7 + 0x9c) = sVar2;
        iVar6 = (int)(short)((short)iVar4 - uVar1 * (short)(iVar4 / (int)uVar5));
        iVar4 = (int)*(short *)(piVar9[1] + iVar6 * 2);
        if (iVar4 != 0x7fff) {
          iVar7 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar9 + 0x1a) << 0x1b) >> 0x1f) * -2;
          sVar3 = func_0x0c1d8286(iVar4,(int)*(short *)(iVar7 + 0x6c),(int)*(short *)(iVar7 + 0x70))
          ;
          *(short *)(unaff_r7 + 0xaa) = sVar3 + (short)*(undefined4 *)(unaff_r7 + 0x4c);
          iVar4 = unaff_r4 + ((int)((uint)*(byte *)((int)piVar9 + 0x1a) << 0x1c) >> 0x1f) * -2;
          sVar3 = func_0x0c1d8286((int)*(short *)(*piVar9 + iVar6 * 2),(int)*(short *)(iVar4 + 0x74)
                                  ,(int)*(short *)(iVar4 + 0x78),0);
          *psVar10 = sVar3 + (short)*(undefined4 *)(unaff_r7 + 0x54);
          if (*(int *)(unaff_r7 + 0x44) != 0) {
            *(short *)(unaff_r7 + 0xd4) = sVar2 - *(short *)(unaff_r7 + 100);
            *(short *)(unaff_r7 + 0xd8) = sVar2 + *(short *)(unaff_r7 + 100);
            *(short *)(unaff_r7 + 0xd6) = *(short *)(unaff_r7 + 0x48) - *(short *)(unaff_r7 + 0x60);
            *(short *)(unaff_r7 + 0xda) = *(short *)(unaff_r7 + 0x48) + *(short *)(unaff_r7 + 0x60);
            *(int *)(unaff_r7 + 0x180) = *(int *)(unaff_r7 + 0x40) + -1;
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x68) << 1;
            iVar4 = unaff_r7 + 0x9c;
            if (*(short *)(piVar9[1] + *(int *)(unaff_r7 + 0x68) * 2) == 0x7fff) {
              iVar4 = 0;
            }
            *(int *)(unaff_r7 + 0x16c) = iVar4;
            sVar2 = *(short *)(piVar9[1] + iVar6 * 2);
            *(int *)(unaff_r7 + 0x154) = unaff_r7 + 0xd4;
            psVar8 = psVar10;
            if (sVar2 == 0x7fff) {
              psVar8 = (short *)0x0;
            }
            *(short **)(unaff_r7 + 0x170) = psVar8;
            *(int *)(unaff_r7 + 0x188) = (int)*(short *)(piVar9[1] + *(int *)(unaff_r7 + 0x48));
            func_0x0c1c0ad4();
            if ((((*(short *)(piVar9[1] + *(int *)(unaff_r7 + 0x48)) != 0x7fff) &&
                 (*(short *)(piVar9[1] + iVar6 * 2) != 0x7fff)) &&
                (func_0x0c1c1904(), *(int *)(unaff_r7 + 100) != 0)) &&
               (*(int *)(unaff_r7 + 0x60) != 0)) {
              func_0x0c1c1a90();
            }
            func_0x0c1c0ad4();
          }
        }
        uVar11 = uVar11 + 1;
        *(int *)(unaff_r7 + 0x68) = iVar6;
      }
      if ((uVar5 == *(uint *)(unaff_r7 + 0x44)) &&
         (*(short *)(piVar9[1] + *(int *)(unaff_r7 + 0x68) * 2) != 0x7fff)) {
        *(short *)(unaff_r7 + 0xd8) = *psVar10 + *(short *)(unaff_r7 + 100);
        *(short *)(unaff_r7 + 0xd4) = *psVar10 - *(short *)(unaff_r7 + 100);
        *(short *)(unaff_r7 + 0xda) = *(short *)(unaff_r7 + 0xaa) + *(short *)(unaff_r7 + 0x60);
        *(uint *)(unaff_r7 + 0x180) = uVar11 - 1;
        *(undefined4 *)(unaff_r7 + 0x16c) = 0;
        *(undefined4 *)(unaff_r7 + 0x170) = 0;
        *(short *)(unaff_r7 + 0xd6) = *(short *)(unaff_r7 + 0xaa) - *(short *)(unaff_r7 + 0x60);
        *(int *)(unaff_r7 + 0x154) = unaff_r7 + 0xd4;
        *(int *)(unaff_r7 + 0x188) = (int)*(short *)(piVar9[1] + *(int *)(unaff_r7 + 0x68) * 2);
        func_0x0c1c0ad4();
        func_0x0c1c1a90();
        func_0x0c1c0ad4();
      }
    }
  }
  *(undefined4 *)(unaff_r11 + 0xc) = *(undefined4 *)(unaff_r7 + 0x5c);
  set_flex_grow();
  return;
}


