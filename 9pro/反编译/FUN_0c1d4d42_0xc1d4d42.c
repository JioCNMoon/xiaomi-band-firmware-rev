//  @ 0xc1d4d42  (thumb)

void FUN_0c1d4d42(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  int unaff_r4;
  int *piVar17;
  short unaff_r6;
  int iVar18;
  int *unaff_r7;
  int iVar19;
  int iVar20;
  int unaff_r10;
  
  iVar19 = (*(ushort *)((int)unaff_r7 + 0x52) + 1) - unaff_r10;
  uVar15 = (int)(short)iVar19 - (iVar19 * 0x10000 >> 0x1f) >> 1;
  if (unaff_r7[0xc] <= (int)uVar15) {
    uVar15 = unaff_r7[0xc];
  }
  unaff_r7[0xd] = uVar15 & 0xffff;
  *(short *)((int)unaff_r7 + 0x3e) = (short)unaff_r10 + (short)uVar15;
  *(short *)(unaff_r7 + 0xf) = unaff_r6 + (short)uVar15;
  FUN_0c1c3e60(unaff_r7 + 0x1d);
  FUN_0c1bac18();
  *(byte *)((int)unaff_r7 + 0x7f) = *(byte *)((int)unaff_r7 + 0x7f) | 0x10;
  FUN_0c1c3e1c(unaff_r7 + 0x36);
  FUN_0c1baae4();
  FUN_0c1bf0b8(unaff_r7 + 0x4c);
  unaff_r7[0x52] = (int)(unaff_r7 + 0x1d);
  unaff_r7[0x4d] = 0x2c683690;
  unaff_r7[0x59] = 0x60000;
  unaff_r7[0x4e] = 3;
  if ((int)uVar15 < 0x82) {
    uVar15 = 0x82;
  }
  piVar17 = *(int **)(unaff_r4 + 0x2c);
  unaff_r7[1] = uVar15;
  for (; piVar17 != (int *)0x0; piVar17 = *(int **)((int)piVar17 + *(int *)(unaff_r4 + 0x24))) {
    unaff_r7[0x5d] = (int)piVar17;
    sVar4 = *(short *)((int)piVar17 + 6);
    sVar12 = *(short *)((int)piVar17 + 0x12);
    sVar5 = (short)unaff_r7[0xd] - sVar4;
    sVar6 = (short)unaff_r7[0xd] - sVar12;
    unaff_r7[3] = (int)sVar6;
    sVar4 = sVar4 - (short)unaff_r7[0xd];
    *(short *)(unaff_r7 + 0x15) = (short)unaff_r7[0xf] + sVar4;
    *(short *)((int)unaff_r7 + 0x56) = *(short *)((int)unaff_r7 + 0x3e) + sVar4;
    *(short *)(unaff_r7 + 0x16) = (short)unaff_r7[0xf] + sVar5;
    *(short *)((int)unaff_r7 + 0x5a) = *(short *)((int)unaff_r7 + 0x3e) + sVar5;
    FUN_0c1c4b88(unaff_r7 + 0x24,unaff_r7 + 0x15,0x7fff,1);
    sVar12 = sVar12 - (short)unaff_r7[0xd];
    *(short *)(unaff_r7 + 0x17) = (short)unaff_r7[0xf] + sVar12;
    *(short *)(unaff_r7 + 0x18) = (short)unaff_r7[0xf] + -1 + sVar6;
    *(short *)((int)unaff_r7 + 0x5e) = *(short *)((int)unaff_r7 + 0x3e) + sVar12;
    *(short *)((int)unaff_r7 + 0x62) = sVar6 + *(short *)((int)unaff_r7 + 0x3e) + -1;
    FUN_0c1c4b88(unaff_r7 + 0x2a,unaff_r7 + 0x17,0x7fff,1);
    *(short *)(unaff_r7 + 0x19) = (short)unaff_r7[0xf] - (short)unaff_r7[0xd];
    *(short *)((int)unaff_r7 + 0x66) = *(short *)((int)unaff_r7 + 0x3e) - (short)unaff_r7[0xd];
    *(short *)(unaff_r7 + 0x1a) = (short)unaff_r7[0xf] + -1 + (short)unaff_r7[0xd];
    *(short *)((int)unaff_r7 + 0x6a) = *(short *)((int)unaff_r7 + 0x3e) + -1 + (short)unaff_r7[0xd];
    FUN_0c1c4b88(unaff_r7 + 0x30,unaff_r7 + 0x19,0x7fff,0);
    uVar8 = FUN_0c1c191c(unaff_r7 + 0x30,0);
    if (*(ushort *)(piVar17 + 4) == 0) {
      iVar19 = 0xffff;
    }
    else {
      iVar19 = *(ushort *)(piVar17 + 4) - 1;
    }
    unaff_r7[0xb] = iVar19;
    iVar19 = 0;
    while( true ) {
      unaff_r7[10] = iVar19;
      uVar1 = *(ushort *)(piVar17 + 1);
      if ((uint)uVar1 <= (uint)*(ushort *)(unaff_r7 + 10)) break;
      uVar3 = *(ushort *)(unaff_r7 + 10);
      unaff_r7[0xb] = unaff_r7[0xb] + 1;
      uVar15 = unaff_r7[0xb];
      uVar2 = *(ushort *)(piVar17 + 4);
      if (uVar15 == uVar2) {
        unaff_r7[0xb] = 0;
        unaff_r7[0xc] = 1;
      }
      if (uVar15 != uVar2) {
        unaff_r7[0xc] = 0;
      }
      iVar19 = func_0x0c1d8286((uint)uVar3,0,uVar1 - 1,piVar17[7]);
      unaff_r7[0x5c] = iVar19;
      if (unaff_r7[0xc] == 0) {
        iVar7 = *piVar17;
      }
      else {
        iVar7 = piVar17[3];
      }
      unaff_r7[2] = iVar7;
      if (unaff_r7[0xc] == 0) {
        sVar4 = (short)piVar17[2];
      }
      else {
        sVar4 = (short)piVar17[5];
      }
      unaff_r7[8] = (int)sVar4;
      iVar20 = unaff_r7[8];
      for (iVar18 = *(int *)(unaff_r4 + 0x38); iVar18 != 0;
          iVar18 = *(int *)(iVar18 + *(int *)(unaff_r4 + 0x30))) {
        if (((*(char *)(iVar18 + 4) == '\x02') && (iVar11 = *(int *)(iVar18 + 8), iVar11 <= iVar19))
           && (iVar13 = *(int *)(iVar18 + 0xc), iVar19 <= iVar13)) {
          iVar20 = (int)(short)(*(short *)(iVar18 + 0x10) + (short)iVar20);
          iVar7 = *(int *)(iVar18 + 0x14);
          if (iVar7 != *(int *)(iVar18 + 0x18)) {
            bVar14 = *(byte *)(iVar18 + 0x1c) & 1;
            if ((*(byte *)(iVar18 + 0x1c) & 1) == 0) {
              iVar11 = piVar17[7];
              iVar13 = piVar17[8];
            }
            else {
              bVar14 = 0;
            }
            func_0x0c1d8286(iVar19,iVar11,iVar13,bVar14);
            iVar7 = func_0x0c4747bc(*(undefined1 *)(iVar18 + 0x18),*(undefined1 *)(iVar18 + 0x19),
                                    *(undefined1 *)(iVar18 + 0x1a),*(undefined1 *)(iVar18 + 0x14));
          }
        }
      }
      iVar18 = (short)piVar17[10] * 10 +
               (int)((uint)uVar3 * (uint)*(ushort *)((int)piVar17 + 0x26) * 10) /
               (int)(*(ushort *)(piVar17 + 1) - 1);
      *(short *)(unaff_r7 + 0x1e) = (short)iVar20;
      *(short *)(unaff_r7 + 0x10) = (short)unaff_r7[0xf] + (short)unaff_r7[0xd] + (short)unaff_r7[1]
      ;
      piVar9 = unaff_r7 + 0xf;
      unaff_r7[0x1d] = iVar7;
      *(undefined2 *)((int)unaff_r7 + 0x42) = *(undefined2 *)((int)unaff_r7 + 0x3e);
      *unaff_r7 = iVar18;
      func_0x0c1d8058(unaff_r7 + 0x10,iVar18,0x100,piVar9);
      unaff_r7[0x55] = (int)piVar9;
      unaff_r7[0x56] = (int)(unaff_r7 + 0x10);
      unaff_r7[0x5a] = (uint)*(ushort *)(unaff_r7 + 10);
      unaff_r7[0x51] = (int)(unaff_r7 + 0x36);
      if (unaff_r7[0xc] == 0) {
        unaff_r7[0x51] = unaff_r7[0xc];
        unaff_r7[0x57] = unaff_r7[0xc];
        FUN_0c1c0ad4();
        piVar9 = unaff_r7 + 0x24;
      }
      else {
        render_devices_list(uVar8);
        *(short *)(unaff_r7 + 0x11) =
             ((short)unaff_r7[3] - *(short *)((int)piVar17 + 0x16)) + (short)unaff_r7[0xf];
        *(undefined2 *)((int)unaff_r7 + 0x46) = *(undefined2 *)((int)unaff_r7 + 0x3e);
        func_0x0c1d8058(unaff_r7 + 0x11,*unaff_r7,0x100,piVar9);
        watch_breath(unaff_r7 + 0x41,unaff_r7 + 0x36,0x2c);
        unaff_r7[0x51] = (int)(unaff_r7 + 0x41);
        func_0x0c068350(unaff_r7 + 0x20,0x10,0x2c683dc1,iVar19);
        unaff_r7[0x57] = (int)(unaff_r7 + 0x20);
        FUN_0c1c0ad4();
        func_0x0c1d9f40(unaff_r7 + 0x12,unaff_r7[0x57],unaff_r7[0x37],
                        (int)*(short *)((int)unaff_r7 + 0xf6));
        sVar4 = (short)unaff_r7[0x11] - (short)unaff_r7[0x12] / 2;
        sVar12 = *(short *)((int)unaff_r7 + 0x46) - *(short *)((int)unaff_r7 + 0x4a) / 2;
        *(short *)(unaff_r7 + 0x1b) = sVar4;
        *(short *)((int)unaff_r7 + 0x6e) = sVar12;
        *(short *)(unaff_r7 + 0x1c) = sVar4 + (short)unaff_r7[0x12];
        *(short *)((int)unaff_r7 + 0x72) = sVar12 + *(short *)((int)unaff_r7 + 0x4a);
        FUN_0c1c5d14();
        uVar8 = FUN_0c1c191c(unaff_r7 + 0x30,0);
        piVar9 = unaff_r7 + 0x2a;
      }
      uVar10 = FUN_0c1c191c(piVar9,0);
      disconnect_all_devices();
      render_devices_list(uVar10);
      FUN_0c1c0ad4();
      unaff_r7[0x1d] = unaff_r7[2];
      *(short *)(unaff_r7 + 0x1e) = (short)unaff_r7[8];
      iVar19 = unaff_r7[10] + 1;
    }
    render_sport_list_item(unaff_r7 + 0x24);
    render_sport_list_item(unaff_r7 + 0x2a);
    render_sport_list_item(unaff_r7 + 0x30);
    render_devices_list(uVar8);
  }
  *(short *)(unaff_r7 + 0x24) = (short)unaff_r7[6];
  *(short *)((int)unaff_r7 + 0x92) = (short)unaff_r7[4];
  FUN_0c1c3e60(unaff_r7 + 0x36);
  FUN_0c1bac18();
  FUN_0c1c3df4(unaff_r7 + 0x41);
  FUN_0c1bab84();
  uVar15 = FUN_0c1ba6c8();
  FUN_0c1bf0b8(unaff_r7 + 0x4c);
  unaff_r7[0x4d] = 0x2c683690;
  unaff_r7[0x55] = (int)(unaff_r7 + 0x24);
  piVar17 = *(int **)(unaff_r4 + 0x38);
  do {
    if (piVar17 == (int *)0x0) {
      long_label(unaff_r7 + 0x4c);
      FUN_0c1ba83a();
      iVar19 = FUN_0c1ba64c();
      iVar7 = FUN_0c1ba65a();
      sVar4 = (short)((uint)((iVar19 - (iVar19 >> 0x1f)) * 0x8000) >> 0x10);
      *(short *)(unaff_r7 + 0x41) = (short)unaff_r7[7] - sVar4;
      sVar12 = (short)((uint)((iVar7 - (iVar7 >> 0x1f)) * 0x8000) >> 0x10);
      *(short *)((int)unaff_r7 + 0x106) = (short)unaff_r7[5] - sVar12;
      *(short *)((int)unaff_r7 + 0x10a) = sVar12 + (short)unaff_r7[5];
      *(short *)(unaff_r7 + 0x42) = sVar4 + (short)unaff_r7[7];
      inquire_list_num();
      return;
    }
    iVar19 = *piVar17;
    unaff_r7[0x5d] = (int)piVar17;
    if ((char)piVar17[1] == '\x01') {
      iVar7 = func_0x0c1d8286(piVar17[3],*(undefined4 *)(iVar19 + 0x1c),
                              *(undefined4 *)(iVar19 + 0x20));
      unaff_r7[0xd] = iVar7;
      iVar7 = func_0x0c1d8000((int)(short)iVar7);
      iVar18 = (int)(short)(*(short *)((int)piVar17 + 0x12) + (short)unaff_r7[9] +
                           *(short *)(iVar19 + 0x24));
      *(short *)((int)unaff_r7 + 0xc2) =
           (short)((iVar18 * iVar7) / 0x7fff) + *(short *)((int)unaff_r7 + 0x92);
      iVar19 = func_0x0c1d8000((int)(short)((short)unaff_r7[0xd] + 0x5a));
      *(short *)(unaff_r7 + 0x30) = (short)((iVar19 * iVar18) / 0x7fff) + (short)unaff_r7[0x24];
      unaff_r7[0x36] = piVar17[5];
      *(short *)(unaff_r7 + 0x37) = (short)piVar17[4];
      uVar16 = uVar15;
      if (*(byte *)((int)piVar17 + 5) < 0xfe) {
        uVar16 = (uint)((int)(short)uVar15 * (int)(short)(ushort)*(byte *)((int)piVar17 + 5) *
                       0x10000) >> 0x18;
      }
      *(char *)((int)unaff_r7 + 0xe2) = (char)uVar16;
      unaff_r7[0x5a] = 1;
      unaff_r7[0x52] = (int)(unaff_r7 + 0x36);
      unaff_r7[0x56] = (int)(unaff_r7 + 0x30);
      FUN_0c1c0ad4();
      disconnect_all_devices();
LAB_0c1d5398:
      FUN_0c1c0ad4();
    }
    else if (((char)piVar17[1] == '\0') && (iVar7 = piVar17[4], iVar7 != 0)) {
      iVar18 = func_0x0c1d8286(piVar17[3],*(undefined4 *)(iVar19 + 0x1c),
                               *(undefined4 *)(iVar19 + 0x20));
      FUN_0c1c4020(iVar7,unaff_r7 + 0x2a);
      iVar19 = piVar17[5];
      sVar12 = (short)unaff_r7[0x24] - (short)iVar19;
      *(short *)(unaff_r7 + 0x30) = sVar12;
      sVar4 = *(short *)((int)piVar17 + 0x16);
      *(ushort *)(unaff_r7 + 0x31) = sVar12 + ((ushort)((uint)(unaff_r7[0x2a] << 0xb) >> 0x15) - 1);
      sVar12 = *(short *)((int)unaff_r7 + 0x92) - sVar4;
      *(short *)((int)unaff_r7 + 0xc2) = sVar12;
      *(ushort *)((int)unaff_r7 + 0xc6) = sVar12 + ((*(ushort *)((int)unaff_r7 + 0xaa) >> 5) - 1);
      uVar16 = uVar15;
      if (*(byte *)((int)piVar17 + 5) < 0xfe) {
        uVar16 = (uint)((int)(short)uVar15 * (int)(short)(ushort)*(byte *)((int)piVar17 + 5) *
                       0x10000) >> 0x18;
      }
      *(char *)((int)unaff_r7 + 0x111) = (char)uVar16;
      iVar18 = iVar18 * 10;
      *(short *)((int)unaff_r7 + 0x10a) = sVar4;
      if (0xe10 < iVar18) {
        iVar18 = iVar18 + -0xe10;
      }
      *(short *)(unaff_r7 + 0x42) = (short)iVar19;
      *(short *)(unaff_r7 + 0x41) = (short)iVar18;
      unaff_r7[0x53] = (int)(unaff_r7 + 0x41);
      FUN_0c1c0ad4();
      FUN_0c1c6378();
      goto LAB_0c1d5398;
    }
    piVar17 = *(int **)((int)piVar17 + *(int *)(unaff_r4 + 0x30));
  } while( true );
}


