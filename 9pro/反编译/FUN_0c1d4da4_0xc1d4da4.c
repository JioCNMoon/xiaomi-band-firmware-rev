//  @ 0xc1d4da4  (thumb)

void FUN_0c1d4da4(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  short sVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  int unaff_r4;
  int unaff_r5;
  int *piVar18;
  int iVar19;
  int *unaff_r7;
  int unaff_r8;
  int iVar20;
  
  FUN_0c1baae4(param_1,param_2,unaff_r7 + 0x36);
  FUN_0c1bf0b8(unaff_r7 + 0x4c);
  unaff_r7[0x52] = unaff_r5;
  unaff_r7[0x4d] = 0x2c683690;
  unaff_r7[0x59] = 0x60000;
  unaff_r7[0x4e] = 3;
  if (unaff_r8 < 0x82) {
    unaff_r8 = 0x82;
  }
  piVar18 = *(int **)(unaff_r4 + 0x2c);
  unaff_r7[1] = unaff_r8;
  for (; piVar18 != (int *)0x0; piVar18 = *(int **)((int)piVar18 + *(int *)(unaff_r4 + 0x24))) {
    unaff_r7[0x5d] = (int)piVar18;
    sVar4 = *(short *)((int)piVar18 + 6);
    sVar14 = *(short *)((int)piVar18 + 0x12);
    sVar5 = (short)unaff_r7[0xd] - sVar4;
    sVar6 = (short)unaff_r7[0xd] - sVar14;
    unaff_r7[3] = (int)sVar6;
    sVar4 = sVar4 - (short)unaff_r7[0xd];
    *(short *)(unaff_r7 + 0x15) = (short)unaff_r7[0xf] + sVar4;
    *(short *)((int)unaff_r7 + 0x56) = *(short *)((int)unaff_r7 + 0x3e) + sVar4;
    *(short *)(unaff_r7 + 0x16) = (short)unaff_r7[0xf] + sVar5;
    *(short *)((int)unaff_r7 + 0x5a) = *(short *)((int)unaff_r7 + 0x3e) + sVar5;
    FUN_0c1c4b88(unaff_r7 + 0x24,unaff_r7 + 0x15,0x7fff,1);
    sVar14 = sVar14 - (short)unaff_r7[0xd];
    *(short *)(unaff_r7 + 0x17) = (short)unaff_r7[0xf] + sVar14;
    *(short *)(unaff_r7 + 0x18) = (short)unaff_r7[0xf] + -1 + sVar6;
    *(short *)((int)unaff_r7 + 0x5e) = *(short *)((int)unaff_r7 + 0x3e) + sVar14;
    *(short *)((int)unaff_r7 + 0x62) = sVar6 + *(short *)((int)unaff_r7 + 0x3e) + -1;
    FUN_0c1c4b88(unaff_r7 + 0x2a,unaff_r7 + 0x17,0x7fff,1);
    *(short *)(unaff_r7 + 0x19) = (short)unaff_r7[0xf] - (short)unaff_r7[0xd];
    *(short *)((int)unaff_r7 + 0x66) = *(short *)((int)unaff_r7 + 0x3e) - (short)unaff_r7[0xd];
    *(short *)(unaff_r7 + 0x1a) = (short)unaff_r7[0xf] + -1 + (short)unaff_r7[0xd];
    *(short *)((int)unaff_r7 + 0x6a) = *(short *)((int)unaff_r7 + 0x3e) + -1 + (short)unaff_r7[0xd];
    FUN_0c1c4b88(unaff_r7 + 0x30,unaff_r7 + 0x19,0x7fff,0);
    uVar10 = FUN_0c1c191c(unaff_r7 + 0x30,0);
    if (*(ushort *)(piVar18 + 4) == 0) {
      iVar8 = 0xffff;
    }
    else {
      iVar8 = *(ushort *)(piVar18 + 4) - 1;
    }
    unaff_r7[0xb] = iVar8;
    iVar8 = 0;
    while( true ) {
      unaff_r7[10] = iVar8;
      uVar1 = *(ushort *)(piVar18 + 1);
      if ((uint)uVar1 <= (uint)*(ushort *)(unaff_r7 + 10)) break;
      uVar3 = *(ushort *)(unaff_r7 + 10);
      unaff_r7[0xb] = unaff_r7[0xb] + 1;
      uVar7 = unaff_r7[0xb];
      uVar2 = *(ushort *)(piVar18 + 4);
      if (uVar7 == uVar2) {
        unaff_r7[0xb] = 0;
        unaff_r7[0xc] = 1;
      }
      if (uVar7 != uVar2) {
        unaff_r7[0xc] = 0;
      }
      iVar8 = func_0x0c1d8286((uint)uVar3,0,uVar1 - 1,piVar18[7]);
      unaff_r7[0x5c] = iVar8;
      if (unaff_r7[0xc] == 0) {
        iVar9 = *piVar18;
      }
      else {
        iVar9 = piVar18[3];
      }
      unaff_r7[2] = iVar9;
      if (unaff_r7[0xc] == 0) {
        sVar4 = (short)piVar18[2];
      }
      else {
        sVar4 = (short)piVar18[5];
      }
      unaff_r7[8] = (int)sVar4;
      iVar20 = unaff_r7[8];
      for (iVar19 = *(int *)(unaff_r4 + 0x38); iVar19 != 0;
          iVar19 = *(int *)(iVar19 + *(int *)(unaff_r4 + 0x30))) {
        if (((*(char *)(iVar19 + 4) == '\x02') && (iVar13 = *(int *)(iVar19 + 8), iVar13 <= iVar8))
           && (iVar15 = *(int *)(iVar19 + 0xc), iVar8 <= iVar15)) {
          iVar20 = (int)(short)(*(short *)(iVar19 + 0x10) + (short)iVar20);
          iVar9 = *(int *)(iVar19 + 0x14);
          if (iVar9 != *(int *)(iVar19 + 0x18)) {
            bVar16 = *(byte *)(iVar19 + 0x1c) & 1;
            if ((*(byte *)(iVar19 + 0x1c) & 1) == 0) {
              iVar13 = piVar18[7];
              iVar15 = piVar18[8];
            }
            else {
              bVar16 = 0;
            }
            func_0x0c1d8286(iVar8,iVar13,iVar15,bVar16);
            iVar9 = func_0x0c4747bc(*(undefined1 *)(iVar19 + 0x18),*(undefined1 *)(iVar19 + 0x19),
                                    *(undefined1 *)(iVar19 + 0x1a),*(undefined1 *)(iVar19 + 0x14));
          }
        }
      }
      iVar19 = (short)piVar18[10] * 10 +
               (int)((uint)uVar3 * (uint)*(ushort *)((int)piVar18 + 0x26) * 10) /
               (int)(*(ushort *)(piVar18 + 1) - 1);
      *(short *)(unaff_r7 + 0x1e) = (short)iVar20;
      *(short *)(unaff_r7 + 0x10) = (short)unaff_r7[0xf] + (short)unaff_r7[0xd] + (short)unaff_r7[1]
      ;
      piVar11 = unaff_r7 + 0xf;
      unaff_r7[0x1d] = iVar9;
      *(undefined2 *)((int)unaff_r7 + 0x42) = *(undefined2 *)((int)unaff_r7 + 0x3e);
      *unaff_r7 = iVar19;
      func_0x0c1d8058(unaff_r7 + 0x10,iVar19,0x100,piVar11);
      unaff_r7[0x55] = (int)piVar11;
      unaff_r7[0x56] = (int)(unaff_r7 + 0x10);
      unaff_r7[0x5a] = (uint)*(ushort *)(unaff_r7 + 10);
      unaff_r7[0x51] = (int)(unaff_r7 + 0x36);
      if (unaff_r7[0xc] == 0) {
        unaff_r7[0x51] = unaff_r7[0xc];
        unaff_r7[0x57] = unaff_r7[0xc];
        FUN_0c1c0ad4();
        piVar11 = unaff_r7 + 0x24;
      }
      else {
        render_devices_list(uVar10);
        *(short *)(unaff_r7 + 0x11) =
             ((short)unaff_r7[3] - *(short *)((int)piVar18 + 0x16)) + (short)unaff_r7[0xf];
        *(undefined2 *)((int)unaff_r7 + 0x46) = *(undefined2 *)((int)unaff_r7 + 0x3e);
        func_0x0c1d8058(unaff_r7 + 0x11,*unaff_r7,0x100,piVar11);
        watch_breath(unaff_r7 + 0x41,unaff_r7 + 0x36,0x2c);
        unaff_r7[0x51] = (int)(unaff_r7 + 0x41);
        func_0x0c068350(unaff_r7 + 0x20,0x10,0x2c683dc1,iVar8);
        unaff_r7[0x57] = (int)(unaff_r7 + 0x20);
        FUN_0c1c0ad4();
        func_0x0c1d9f40(unaff_r7 + 0x12,unaff_r7[0x57],unaff_r7[0x37],
                        (int)*(short *)((int)unaff_r7 + 0xf6));
        sVar4 = (short)unaff_r7[0x11] - (short)unaff_r7[0x12] / 2;
        sVar14 = *(short *)((int)unaff_r7 + 0x46) - *(short *)((int)unaff_r7 + 0x4a) / 2;
        *(short *)(unaff_r7 + 0x1b) = sVar4;
        *(short *)((int)unaff_r7 + 0x6e) = sVar14;
        *(short *)(unaff_r7 + 0x1c) = sVar4 + (short)unaff_r7[0x12];
        *(short *)((int)unaff_r7 + 0x72) = sVar14 + *(short *)((int)unaff_r7 + 0x4a);
        FUN_0c1c5d14();
        uVar10 = FUN_0c1c191c(unaff_r7 + 0x30,0);
        piVar11 = unaff_r7 + 0x2a;
      }
      uVar12 = FUN_0c1c191c(piVar11,0);
      disconnect_all_devices();
      render_devices_list(uVar12);
      FUN_0c1c0ad4();
      unaff_r7[0x1d] = unaff_r7[2];
      *(short *)(unaff_r7 + 0x1e) = (short)unaff_r7[8];
      iVar8 = unaff_r7[10] + 1;
    }
    render_sport_list_item(unaff_r7 + 0x24);
    render_sport_list_item(unaff_r7 + 0x2a);
    render_sport_list_item(unaff_r7 + 0x30);
    render_devices_list(uVar10);
  }
  *(short *)(unaff_r7 + 0x24) = (short)unaff_r7[6];
  *(short *)((int)unaff_r7 + 0x92) = (short)unaff_r7[4];
  FUN_0c1c3e60(unaff_r7 + 0x36);
  FUN_0c1bac18();
  FUN_0c1c3df4(unaff_r7 + 0x41);
  FUN_0c1bab84();
  uVar7 = FUN_0c1ba6c8();
  FUN_0c1bf0b8(unaff_r7 + 0x4c);
  unaff_r7[0x4d] = 0x2c683690;
  unaff_r7[0x55] = (int)(unaff_r7 + 0x24);
  piVar18 = *(int **)(unaff_r4 + 0x38);
  do {
    if (piVar18 == (int *)0x0) {
      long_label(unaff_r7 + 0x4c);
      FUN_0c1ba83a();
      iVar8 = FUN_0c1ba64c();
      iVar9 = FUN_0c1ba65a();
      sVar4 = (short)((uint)((iVar8 - (iVar8 >> 0x1f)) * 0x8000) >> 0x10);
      *(short *)(unaff_r7 + 0x41) = (short)unaff_r7[7] - sVar4;
      sVar14 = (short)((uint)((iVar9 - (iVar9 >> 0x1f)) * 0x8000) >> 0x10);
      *(short *)((int)unaff_r7 + 0x106) = (short)unaff_r7[5] - sVar14;
      *(short *)((int)unaff_r7 + 0x10a) = sVar14 + (short)unaff_r7[5];
      *(short *)(unaff_r7 + 0x42) = sVar4 + (short)unaff_r7[7];
      inquire_list_num();
      return;
    }
    iVar8 = *piVar18;
    unaff_r7[0x5d] = (int)piVar18;
    if ((char)piVar18[1] == '\x01') {
      iVar9 = func_0x0c1d8286(piVar18[3],*(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0x20)
                             );
      unaff_r7[0xd] = iVar9;
      iVar9 = func_0x0c1d8000((int)(short)iVar9);
      iVar19 = (int)(short)(*(short *)((int)piVar18 + 0x12) + (short)unaff_r7[9] +
                           *(short *)(iVar8 + 0x24));
      *(short *)((int)unaff_r7 + 0xc2) =
           (short)((iVar19 * iVar9) / 0x7fff) + *(short *)((int)unaff_r7 + 0x92);
      iVar8 = func_0x0c1d8000((int)(short)((short)unaff_r7[0xd] + 0x5a));
      *(short *)(unaff_r7 + 0x30) = (short)((iVar8 * iVar19) / 0x7fff) + (short)unaff_r7[0x24];
      unaff_r7[0x36] = piVar18[5];
      *(short *)(unaff_r7 + 0x37) = (short)piVar18[4];
      uVar17 = uVar7;
      if (*(byte *)((int)piVar18 + 5) < 0xfe) {
        uVar17 = (uint)((int)(short)uVar7 * (int)(short)(ushort)*(byte *)((int)piVar18 + 5) *
                       0x10000) >> 0x18;
      }
      *(char *)((int)unaff_r7 + 0xe2) = (char)uVar17;
      unaff_r7[0x5a] = 1;
      unaff_r7[0x52] = (int)(unaff_r7 + 0x36);
      unaff_r7[0x56] = (int)(unaff_r7 + 0x30);
      FUN_0c1c0ad4();
      disconnect_all_devices();
LAB_0c1d5398:
      FUN_0c1c0ad4();
    }
    else if (((char)piVar18[1] == '\0') && (iVar9 = piVar18[4], iVar9 != 0)) {
      iVar19 = func_0x0c1d8286(piVar18[3],*(undefined4 *)(iVar8 + 0x1c),
                               *(undefined4 *)(iVar8 + 0x20));
      FUN_0c1c4020(iVar9,unaff_r7 + 0x2a);
      iVar8 = piVar18[5];
      sVar14 = (short)unaff_r7[0x24] - (short)iVar8;
      *(short *)(unaff_r7 + 0x30) = sVar14;
      sVar4 = *(short *)((int)piVar18 + 0x16);
      *(ushort *)(unaff_r7 + 0x31) = sVar14 + ((ushort)((uint)(unaff_r7[0x2a] << 0xb) >> 0x15) - 1);
      sVar14 = *(short *)((int)unaff_r7 + 0x92) - sVar4;
      *(short *)((int)unaff_r7 + 0xc2) = sVar14;
      *(ushort *)((int)unaff_r7 + 0xc6) = sVar14 + ((*(ushort *)((int)unaff_r7 + 0xaa) >> 5) - 1);
      uVar17 = uVar7;
      if (*(byte *)((int)piVar18 + 5) < 0xfe) {
        uVar17 = (uint)((int)(short)uVar7 * (int)(short)(ushort)*(byte *)((int)piVar18 + 5) *
                       0x10000) >> 0x18;
      }
      *(char *)((int)unaff_r7 + 0x111) = (char)uVar17;
      iVar19 = iVar19 * 10;
      *(short *)((int)unaff_r7 + 0x10a) = sVar4;
      if (0xe10 < iVar19) {
        iVar19 = iVar19 + -0xe10;
      }
      *(short *)(unaff_r7 + 0x42) = (short)iVar8;
      *(short *)(unaff_r7 + 0x41) = (short)iVar19;
      unaff_r7[0x53] = (int)(unaff_r7 + 0x41);
      FUN_0c1c0ad4();
      FUN_0c1c6378();
      goto LAB_0c1d5398;
    }
    piVar18 = *(int **)((int)piVar18 + *(int *)(unaff_r4 + 0x30));
  } while( true );
}


