//  @ 0xc1d6258  (thumb)

void FUN_0c1d6258(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  byte in_r3;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  int *unaff_r5;
  int iVar9;
  int unaff_r7;
  ushort uVar10;
  int unaff_r10;
  int unaff_r11;
  bool bVar11;
  
  while( true ) {
    if ((in_r3 & 1) == 0) {
      *(int *)(unaff_r7 + 0x74) = unaff_r5[2];
      *(int *)(unaff_r7 + 0xcc) = unaff_r5[2];
      bVar11 = (int)((uint)*(byte *)(unaff_r4 + 0x88) << 0x1c) < 0;
      if (bVar11) {
        unaff_r11 = 0;
      }
      if (!bVar11) {
        unaff_r11 = (int)(short)unaff_r5[3];
      }
      uVar3 = (undefined2)*(undefined4 *)(unaff_r7 + 0x28);
      *(undefined2 *)(unaff_r7 + 0x58) = uVar3;
      *(undefined2 *)(unaff_r7 + 0x5c) = uVar3;
      iVar9 = unaff_r5[1];
      if (*(short *)(iVar9 + unaff_r11 * 2) == 10) {
        sVar4 = -0x1fff;
        *(undefined2 *)(unaff_r7 + 0x5c) = 0xe001;
      }
      else {
        iVar7 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r5 + 0xe) << 0x1c) >> 0x1f) * -2;
        sVar4 = func_0x0c1d8286((int)*(short *)(*unaff_r5 + unaff_r11 * 2),
                                (int)*(short *)(iVar7 + 0x74),(int)*(short *)(iVar7 + 0x78),0);
        *(short *)(unaff_r7 + 0x5c) = sVar4 + (short)*(undefined4 *)(unaff_r7 + 0x2c);
        iVar7 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r5 + 0xe) << 0x1b) >> 0x1f) * -2;
        sVar4 = func_0x0c1d8286((int)*(short *)(iVar9 + unaff_r11 * 2),(int)*(short *)(iVar7 + 0x6c)
                                ,(int)*(short *)(iVar7 + 0x70),0);
        sVar4 = ((short)*(undefined4 *)(unaff_r7 + 0x24) + (short)*(undefined4 *)(unaff_r7 + 0x34))
                - sVar4;
      }
      *(short *)(unaff_r7 + 0x5e) = sVar4;
      FUN_0c1bf0b8(unaff_r7 + 0x80);
      *(undefined4 *)(unaff_r7 + 0xb4) = 0x50000;
      uVar10 = 0;
      *(undefined4 *)(unaff_r7 + 0x84) = 0x2c6833d0;
      *(undefined4 *)(unaff_r7 + 0x88) = 3;
      *(int *)(unaff_r7 + 0x98) = unaff_r7 + 0x74;
      *(int *)(unaff_r7 + 0x90) = unaff_r7 + 200;
      *(int **)(unaff_r7 + 0xc4) = unaff_r5;
      *(int *)(unaff_r7 + 0x48) = unaff_r11;
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 0x34);
      while( true ) {
        uVar1 = *(ushort *)(unaff_r4 + 0x82);
        uVar6 = (uint)uVar1;
        uVar8 = (uint)uVar10;
        *(uint *)(unaff_r7 + 0x20) = uVar8;
        if (uVar6 <= uVar8) break;
        *(uint *)(unaff_r7 + 0x1c) = (uint)uVar10;
        sVar4 = *(short *)(unaff_r7 + 0x5c);
        sVar2 = *(short *)(unaff_r7 + 0x5e);
        *(short *)(unaff_r7 + 0x58) = sVar4;
        *(short *)(unaff_r7 + 0x5a) = sVar2;
        *(int *)(unaff_r7 + 0x4c) =
             (int)(short)((short)(unaff_r11 + (uint)uVar10) -
                         uVar1 * (short)((int)(unaff_r11 + (uint)uVar10) / (int)uVar6));
        iVar9 = (int)*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x4c) * 2);
        if (iVar9 != 0x7fff) {
          iVar7 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r5 + 0xe) << 0x1b) >> 0x1f) * -2;
          sVar5 = func_0x0c1d8286(iVar9,(int)*(short *)(iVar7 + 0x6c),(int)*(short *)(iVar7 + 0x70),
                                  0);
          *(short *)(unaff_r7 + 0x5e) = (short)*(undefined4 *)(unaff_r7 + 0x18) - sVar5;
          iVar9 = unaff_r4 + ((int)((uint)*(byte *)((int)unaff_r5 + 0xe) << 0x1c) >> 0x1f) * -2;
          sVar5 = func_0x0c1d8286((int)*(short *)(*unaff_r5 + *(int *)(unaff_r7 + 0x4c) * 2),
                                  (int)*(short *)(iVar9 + 0x74),(int)*(short *)(iVar9 + 0x78),0);
          *(short *)(unaff_r7 + 0x5c) = sVar5 + (short)*(undefined4 *)(unaff_r7 + 0x2c);
          if (*(int *)(unaff_r7 + 0x20) != 0) {
            *(short *)(unaff_r7 + 0x6c) = sVar4 - *(short *)(unaff_r7 + 0x44);
            *(short *)(unaff_r7 + 0x70) = sVar4 + *(short *)(unaff_r7 + 0x44);
            *(int *)(unaff_r7 + 0xb8) = *(int *)(unaff_r7 + 0x1c) + -1;
            *(short *)(unaff_r7 + 0x6e) = sVar2 - *(short *)(unaff_r7 + 0x40);
            *(short *)(unaff_r7 + 0x72) = sVar2 + *(short *)(unaff_r7 + 0x40);
            iVar9 = *(int *)(unaff_r7 + 0x48) * 2;
            if (*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x48) * 2) == 0x7fff) {
              iVar7 = 0;
            }
            else {
              iVar7 = unaff_r7 + 0x58;
            }
            *(int *)(unaff_r7 + 0xa4) = iVar7;
            if (*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x4c) * 2) == 0x7fff) {
              iVar7 = 0;
            }
            else {
              iVar7 = unaff_r7 + 0x5c;
            }
            *(int *)(unaff_r7 + 0xa8) = iVar7;
            *(int *)(unaff_r7 + 0x8c) = unaff_r7 + 0x6c;
            *(int *)(unaff_r7 + 0xc0) = (int)*(short *)(unaff_r5[1] + iVar9);
            FUN_0c1c0ad4();
            if ((((*(short *)(unaff_r5[1] + iVar9) != 0x7fff) &&
                 (*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x4c) * 2) != 0x7fff)) &&
                (disconnect_all_devices(), *(int *)(unaff_r7 + 0x44) != 0)) &&
               (*(int *)(unaff_r7 + 0x40) != 0)) {
              inquire_list_num();
            }
            FUN_0c1c0ad4();
          }
        }
        uVar10 = uVar10 + 1;
        *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x4c);
      }
      if ((uVar6 == uVar8) && (*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x48) * 2) != 0x7fff)) {
        *(short *)(unaff_r7 + 0x70) = *(short *)(unaff_r7 + 0x5c) + *(short *)(unaff_r7 + 0x44);
        *(short *)(unaff_r7 + 0x6c) = *(short *)(unaff_r7 + 0x5c) - *(short *)(unaff_r7 + 0x44);
        *(short *)(unaff_r7 + 0x72) = *(short *)(unaff_r7 + 0x5e) + *(short *)(unaff_r7 + 0x40);
        *(uint *)(unaff_r7 + 0xb8) = uVar10 - 1;
        *(undefined4 *)(unaff_r7 + 0xa4) = 0;
        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
        *(short *)(unaff_r7 + 0x6e) = *(short *)(unaff_r7 + 0x5e) - *(short *)(unaff_r7 + 0x40);
        *(int *)(unaff_r7 + 0x8c) = unaff_r7 + 0x6c;
        *(int *)(unaff_r7 + 0xc0) = (int)*(short *)(unaff_r5[1] + *(int *)(unaff_r7 + 0x48) * 2);
        FUN_0c1c0ad4();
        inquire_list_num();
        FUN_0c1c0ad4();
      }
    }
    unaff_r5 = *(int **)((int)unaff_r5 + *(int *)(unaff_r4 + 0x24));
    if (unaff_r5 == (int *)0x0) break;
    in_r3 = *(byte *)((int)unaff_r5 + 0xe);
  }
  *(undefined4 *)(unaff_r10 + 0xc) = *(undefined4 *)(unaff_r7 + 0x3c);
  FUN_0c1d4598();
  return;
}


