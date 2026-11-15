//  @ 0xc3c5b80  (thumb)

void FUN_0c3c5b80(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int unaff_r4;
  int *unaff_r5;
  short *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar8;
  ushort uVar9;
  int unaff_r11;
  undefined4 uStack00000000;
  
  do {
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x58);
    sVar2 = func_0x0c1d8286((int)*(short *)(*unaff_r5 + param_1 * 2),param_2,param_3,0);
    *unaff_r6 = sVar2 + (short)*(undefined4 *)(unaff_r7 + 0x54);
    iVar4 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r5 + 0x1a) << 0x1b) >> 0x1f) * -2;
    uStack00000000 = 0;
    sVar2 = func_0x0c1d8286((int)*(short *)(unaff_r8 + *(int *)(unaff_r7 + 0x6c) * 2),
                            (int)*(short *)(iVar4 + 0x6c),(int)*(short *)(iVar4 + 0x70));
    sVar2 = sVar2 + (short)*(undefined4 *)(unaff_r7 + 0x4c);
    while( true ) {
      unaff_r6[1] = sVar2;
      func_0x0c1bf0b8(unaff_r7 + 0x148);
      *(undefined4 *)(unaff_r7 + 0x17c) = 0x50000;
      uVar9 = 0;
      *(undefined4 *)(unaff_r7 + 0x14c) = 0x2c6ed188;
      *(undefined4 *)(unaff_r7 + 0x150) = 3;
      *(int *)(unaff_r7 + 0x160) = unaff_r7 + 0x100;
      *(int *)(unaff_r7 + 0x158) = unaff_r7 + 0x198;
      *(int **)(unaff_r7 + 0x18c) = unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x6c);
      while( true ) {
        *(uint *)(unaff_r7 + 0x44) = (uint)uVar9;
        uVar1 = *(ushort *)(unaff_r4 + 0x82);
        uVar5 = (uint)uVar1;
        if (uVar5 <= *(uint *)(unaff_r7 + 0x44)) break;
        sVar2 = unaff_r6[1];
        *(short *)(unaff_r7 + 0x9e) = sVar2;
        *(int *)(unaff_r7 + 0x48) = (int)sVar2;
        *(uint *)(unaff_r7 + 0x40) = (uint)uVar9;
        sVar2 = *unaff_r6;
        iVar4 = *(int *)(unaff_r7 + 0x6c) + (uint)uVar9;
        *(short *)(unaff_r7 + 0x9c) = sVar2;
        iVar8 = (int)(short)((short)iVar4 - uVar1 * (short)(iVar4 / (int)uVar5));
        iVar4 = (int)*(short *)(unaff_r5[1] + iVar8 * 2);
        if (iVar4 != 0x7fff) {
          iVar6 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r5 + 0x1a) << 0x1b) >> 0x1f) * -2;
          uStack00000000 = 0;
          sVar3 = func_0x0c1d8286(iVar4,(int)*(short *)(iVar6 + 0x6c),(int)*(short *)(iVar6 + 0x70))
          ;
          unaff_r6[1] = sVar3 + (short)*(undefined4 *)(unaff_r7 + 0x4c);
          iVar4 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r5 + 0x1a) << 0x1c) >> 0x1f) * -2;
          uStack00000000 = *(undefined4 *)(unaff_r7 + 0x58);
          sVar3 = func_0x0c1d8286((int)*(short *)(*unaff_r5 + iVar8 * 2),
                                  (int)*(short *)(iVar4 + 0x74),(int)*(short *)(iVar4 + 0x78),0);
          iVar4 = *(int *)(unaff_r7 + 0x44);
          *unaff_r6 = sVar3 + (short)*(undefined4 *)(unaff_r7 + 0x54);
          if (iVar4 != 0) {
            *(short *)(unaff_r7 + 0xd4) = sVar2 - *(short *)(unaff_r7 + 100);
            *(short *)(unaff_r7 + 0xd8) = sVar2 + *(short *)(unaff_r7 + 100);
            *(short *)(unaff_r7 + 0xd6) = *(short *)(unaff_r7 + 0x48) - *(short *)(unaff_r7 + 0x60);
            *(short *)(unaff_r7 + 0xda) = *(short *)(unaff_r7 + 0x48) + *(short *)(unaff_r7 + 0x60);
            *(int *)(unaff_r7 + 0x180) = *(int *)(unaff_r7 + 0x40) + -1;
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x68) << 1;
            iVar4 = unaff_r7 + 0x9c;
            if (*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x68) * 2) == 0x7fff) {
              iVar4 = 0;
            }
            *(int *)(unaff_r7 + 0x16c) = iVar4;
            sVar2 = *(short *)(unaff_r5[1] + iVar8 * 2);
            *(int *)(unaff_r7 + 0x154) = unaff_r7 + 0xd4;
            psVar7 = unaff_r6;
            if (sVar2 == 0x7fff) {
              psVar7 = (short *)0x0;
            }
            *(short **)(unaff_r7 + 0x170) = psVar7;
            *(int *)(unaff_r7 + 0x188) = (int)*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x48));
            func_0x0c1c0ad4();
            if ((((*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x48)) != 0x7fff) &&
                 (*(short *)(unaff_r5[1] + iVar8 * 2) != 0x7fff)) &&
                (func_0x0c1c1904(), *(int *)(unaff_r7 + 100) != 0)) &&
               (*(int *)(unaff_r7 + 0x60) != 0)) {
              func_0x0c1c1a90();
            }
            func_0x0c1c0ad4();
          }
        }
        uVar9 = uVar9 + 1;
        *(int *)(unaff_r7 + 0x68) = iVar8;
      }
      if ((uVar5 == *(uint *)(unaff_r7 + 0x44)) &&
         (*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x68) * 2) != 0x7fff)) {
        sVar2 = *unaff_r6;
        *(short *)(unaff_r7 + 0xd8) = sVar2 + *(short *)(unaff_r7 + 100);
        sVar3 = unaff_r6[1];
        *(short *)(unaff_r7 + 0xd4) = sVar2 - *(short *)(unaff_r7 + 100);
        *(short *)(unaff_r7 + 0xda) = sVar3 + *(short *)(unaff_r7 + 0x60);
        *(uint *)(unaff_r7 + 0x180) = uVar9 - 1;
        *(undefined4 *)(unaff_r7 + 0x16c) = 0;
        *(undefined4 *)(unaff_r7 + 0x170) = 0;
        *(short *)(unaff_r7 + 0xd6) = sVar3 - *(short *)(unaff_r7 + 0x60);
        *(int *)(unaff_r7 + 0x154) = unaff_r7 + 0xd4;
        *(int *)(unaff_r7 + 0x188) = (int)*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x68) * 2);
        func_0x0c1c0ad4();
        func_0x0c1c1a90();
        func_0x0c1c0ad4();
      }
      do {
        unaff_r5 = *(int **)((int)unaff_r5 + *(int *)(unaff_r4 + 0x24));
        if (unaff_r5 == (int *)0x0) {
          *(undefined4 *)(unaff_r11 + 0xc) = *(undefined4 *)(unaff_r7 + 0x5c);
          set_flex_grow();
          return;
        }
        uVar5 = *(byte *)((int)unaff_r5 + 0x1a) & 1;
      } while ((*(byte *)((int)unaff_r5 + 0x1a) & 1) != 0);
      *(int *)(unaff_r7 + 0x100) = unaff_r5[2];
      *(int *)(unaff_r7 + 0x19c) = unaff_r5[2];
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x88) << 0x1c)) {
        uVar5 = (uint)(short)unaff_r5[6];
      }
      *(uint *)(unaff_r7 + 0x6c) = uVar5;
      sVar2 = (short)*(undefined4 *)(unaff_r7 + 0x50);
      *(short *)(unaff_r7 + 0x9c) = sVar2;
      *unaff_r6 = sVar2;
      unaff_r8 = unaff_r5[1];
      if (*(short *)(unaff_r8 + *(int *)(unaff_r7 + 0x6c) * 2) != 10) break;
      sVar2 = -0x1fff;
      *unaff_r6 = -0x1fff;
    }
    param_1 = *(int *)(unaff_r7 + 0x6c);
    iVar4 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r5 + 0x1a) << 0x1c) >> 0x1f) * -2;
    param_3 = (int)*(short *)(iVar4 + 0x78);
    param_2 = (int)*(short *)(iVar4 + 0x74);
  } while( true );
}


