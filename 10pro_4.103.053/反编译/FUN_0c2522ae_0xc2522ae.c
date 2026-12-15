// FUN_0c2522ae @ 0xc2522ae  (thumb)

undefined8 FUN_0c2522ae(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int unaff_r6;
  int unaff_r7;
  int iVar15;
  int unaff_r9;
  int unaff_r10;
  int iVar16;
  int *in_r12;
  
code_r0x0c2522ae:
  if (0 < param_1) {
    in_r12 = in_r12 + -1;
    iVar7 = *in_r12;
    uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar7);
    *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(unaff_r6 + iVar7 * 2);
    param_1 = param_1 + -1;
    *(uint *)(unaff_r7 + 8) = uVar9;
    if (0xf2 < (uVar9 - 1 & 0xff)) {
      iVar15 = *(int *)(unaff_r7 + 4);
      FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar9,iVar7);
      goto LAB_0c252408;
    }
    uVar12 = uVar9;
    if (0xb1 < uVar9) {
      uVar12 = uVar9 + 0xf;
    }
    uVar14 = (uint)*(byte *)(unaff_r10 + uVar12 * 4) + iVar7;
    if (*(int *)(unaff_r7 + 0x14) < (int)uVar14) {
      iVar15 = *(int *)(unaff_r7 + 4);
      FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar9,iVar7);
      goto LAB_0c252408;
    }
    iVar15 = unaff_r10 + uVar12 * 4;
    bVar1 = *(byte *)(iVar15 + 3);
    uVar11 = (uint)*(byte *)(iVar15 + 1);
    *(uint *)(unaff_r7 + 0xc) = uVar11;
    if ((bVar1 & 0xfd) == 0xd) {
      uVar11 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar7 + 1) + *(int *)(unaff_r7 + 0xc);
    }
    else if (bVar1 == 0xe) {
      uVar11 = uVar11 + (uVar9 - 0xec);
    }
    if (*(int *)(unaff_r7 + 0x18) < (int)uVar11) {
      iVar15 = *(int *)(unaff_r7 + 4);
      FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar9,iVar7);
      goto LAB_0c252408;
    }
    uVar12 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar12 * 4 + unaff_r10 + 2) - uVar11);
    if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar12) &&
       (*(uint *)(unaff_r7 + 0x4c) = uVar12, 0xfffe < (int)uVar12)) {
      iVar15 = *(int *)(unaff_r7 + 4);
      FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar9,iVar7);
      goto LAB_0c252408;
    }
    if (0x77 < uVar9) {
      if (uVar9 == 0xea) {
        *(undefined4 *)(unaff_r7 + 8) = 0xea;
        *(int *)(unaff_r7 + 0x58) = param_1;
        uVar14 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar7 + 1) + iVar7 + 1;
        goto LAB_0c2523b2;
      }
      if (uVar9 < 0xeb) {
        if ((uVar9 + 0x18 & 0xff) < 2) {
          *(int *)(unaff_r7 + 0x58) = param_1;
          goto LAB_0c2523f2;
        }
      }
      else if (uVar9 == 0xeb) {
        *(undefined4 *)(unaff_r7 + 8) = 0xeb;
        *(int *)(unaff_r7 + 0x58) = param_1;
        uVar14 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar7 + 1) + iVar7 + 1;
        goto LAB_0c2523b2;
      }
      goto FUN_0c25244a;
    }
    if (uVar9 < 0x69) goto LAB_0c252434;
    switch(uVar9) {
    case 0x69:
    case 0x6a:
    case 0x6c:
      *(int *)(unaff_r7 + 0x58) = param_1;
LAB_0c2523f2:
      iVar7 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
      goto joined_r0x0c2523aa;
    case 0x6b:
      *(int *)(unaff_r7 + 0x58) = param_1;
      uVar14 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar7 + 1) + iVar7 + 1;
      *(undefined4 *)(unaff_r7 + 8) = 0x6b;
      goto LAB_0c2523b2;
    case 0x6d:
      *(int *)(unaff_r7 + 0x58) = param_1;
      iVar7 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
      if (iVar7 == 0) {
        *(undefined4 *)(unaff_r7 + 8) = 0x6d;
        unaff_r6 = *(int *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
        goto LAB_0c2523b2;
      }
      goto LAB_0c252404;
    case 0x6e:
      goto code_r0x0c2522ae;
    default:
      goto FUN_0c25244a;
    case 0x72:
    case 0x74:
      *(int *)(unaff_r7 + 0x58) = param_1;
      break;
    case 0x73:
      *(int *)(unaff_r7 + 0x58) = param_1;
      iVar7 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
      if (iVar7 != 0) goto LAB_0c252404;
      *(undefined4 *)(unaff_r7 + 8) = 0x73;
      goto LAB_0c2523ac;
    case 0x75:
    case 0x76:
    case 0x77:
      *(int *)(unaff_r7 + 0x58) = param_1;
    }
    iVar7 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
joined_r0x0c2523aa:
    if (iVar7 == 0) {
LAB_0c2523ac:
      unaff_r6 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      goto LAB_0c2523b2;
    }
    goto LAB_0c252404;
  }
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  iVar7 = *(int *)(iVar15 + 0x10);
  uVar6 = *(undefined4 *)(unaff_r7 + 4);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,unaff_r6);
  iVar7 = *(int *)(iVar15 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,uVar6);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
  if ((int)((uint)*(byte *)(unaff_r9 + 0x6e) << 0x1e) < 0) {
    iVar13 = *(int *)(unaff_r9 + 0x138) * 8 + 0x40;
    iVar7 = iVar13;
    if (*(int *)(unaff_r9 + 0x44) != 0) {
      iVar15 = 0x40;
      goto LAB_0c252546;
    }
    iVar15 = 0x40;
  }
  else {
    iVar15 = 0x58;
    iVar7 = *(int *)(unaff_r9 + 0x138) * 8 + 0x58;
LAB_0c252546:
    iVar13 = iVar7 + (*(int *)(unaff_r9 + 0x88) + *(int *)(unaff_r9 + 0x7c)) * 0x10;
  }
  iVar16 = iVar13 + *(int *)(unaff_r9 + 0x140) * 8;
  puVar5 = (undefined4 *)
           FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),*(int *)(unaff_r9 + 0x104) + iVar16);
  if (puVar5 == (undefined4 *)0x0) {
LAB_0c250caa:
    FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
    puVar5 = (undefined4 *)0x0;
    uVar6 = 6;
    goto LAB_0c250cb6;
  }
  iVar16 = (int)puVar5 + iVar16;
  puVar5[5] = iVar16;
  *puVar5 = 1;
  puVar5[6] = *(undefined4 *)(unaff_r9 + 0x104);
  func_0x0c595e30(iVar16,*(undefined4 *)(unaff_r9 + 0x100),*(undefined4 *)(unaff_r9 + 0x104));
  iVar16 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar16 + 4))(iVar16 + 0x10,*(undefined4 *)(unaff_r9 + 0x100));
  *(undefined4 *)(unaff_r9 + 0x100) = 0;
  puVar5[7] = *(undefined4 *)(unaff_r9 + 0x70);
  iVar16 = *(int *)(unaff_r9 + 0x7c);
  iVar10 = *(int *)(unaff_r9 + 0x88);
  if (0 < iVar16 + iVar10) {
    if (((int)((uint)*(byte *)(unaff_r9 + 0x6e) << 0x1e) < 0) && (*(int *)(unaff_r9 + 0x44) == 0)) {
      if (0 < iVar16) {
        iVar7 = 0;
        do {
          while (*(int *)(*(int *)(unaff_r9 + 0x74) + iVar7 * 0x10) < 0xd4) {
            iVar7 = iVar7 + 1;
            if (iVar16 <= iVar7) goto LAB_0c2525e8;
          }
          iVar7 = iVar7 + 1;
          FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
          iVar16 = *(int *)(unaff_r9 + 0x7c);
        } while (iVar7 < iVar16);
LAB_0c2525e8:
        iVar10 = *(int *)(unaff_r9 + 0x88);
      }
      if (0 < iVar10) {
        iVar7 = 0;
        do {
          while (*(int *)(*(int *)(unaff_r9 + 0x80) + iVar7 * 0x10) < 0xd4) {
            iVar7 = iVar7 + 1;
            if (iVar10 <= iVar7) goto LAB_0c252608;
          }
          iVar7 = iVar7 + 1;
          FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
          iVar10 = *(int *)(unaff_r9 + 0x88);
        } while (iVar7 < iVar10);
      }
LAB_0c252608:
      if (0 < *(int *)(unaff_r9 + 0x140)) {
        iVar7 = 0;
        do {
          while( true ) {
            iVar16 = *(int *)(unaff_r9 + 0x148) + iVar7 * 8;
            if (0xd3 < *(int *)(iVar16 + 4)) break;
            *(undefined4 *)(iVar16 + 4) = 0;
            iVar7 = iVar7 + 1;
            if (*(int *)(unaff_r9 + 0x140) <= iVar7) goto LAB_0c252634;
          }
          *(int *)(unaff_r7 + 0x18) = iVar7 << 3;
          FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
          iVar7 = iVar7 + 1;
          *(undefined4 *)(*(int *)(unaff_r9 + 0x148) + *(int *)(unaff_r7 + 0x18) + 4) = 0;
        } while (iVar7 < *(int *)(unaff_r9 + 0x140));
      }
LAB_0c252634:
      iVar7 = *(int *)(unaff_r9 + 0x7c);
    }
    else {
      puVar5[8] = (int)puVar5 + iVar7;
      if (*(int *)(unaff_r9 + 0x80) != 0) {
        func_0x0c595e30((int)puVar5 + iVar7,*(int *)(unaff_r9 + 0x80),*(int *)(unaff_r9 + 0x88) << 4
                       );
      }
      iVar7 = *(int *)(unaff_r9 + 0x7c);
      if (*(int *)(unaff_r9 + 0x74) != 0) {
        func_0x0c595e30(puVar5[8] + *(int *)(unaff_r9 + 0x88) * 0x10,*(int *)(unaff_r9 + 0x74),
                        iVar7 << 4);
        goto LAB_0c252634;
      }
    }
    *(short *)((int)puVar5 + 0x2a) = (short)iVar7;
    iVar16 = *(int *)(unaff_r7 + 0x1c);
    *(short *)(puVar5 + 10) = (short)*(undefined4 *)(unaff_r9 + 0x88);
    *(short *)(puVar5 + 0xb) = (short)*(undefined4 *)(unaff_r9 + 0x8c);
    iVar7 = *(int *)(iVar16 + 0x10);
    (**(code **)(iVar7 + 4))(iVar7 + 0x10,*(undefined4 *)(unaff_r9 + 0x80));
    iVar7 = *(int *)(iVar16 + 0x10);
    (**(code **)(iVar7 + 4))(iVar7 + 0x10,*(undefined4 *)(unaff_r9 + 0x74));
  }
  iVar7 = *(int *)(unaff_r9 + 0x138);
  puVar5[0xe] = iVar7;
  if (iVar7 != 0) {
    puVar5[0xd] = (int)puVar5 + iVar15;
    func_0x0c595e30((int)puVar5 + iVar15,*(undefined4 *)(unaff_r9 + 0x134),iVar7 << 3);
  }
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,*(undefined4 *)(unaff_r9 + 0x134));
  *(undefined4 *)(unaff_r9 + 0x134) = 0;
  *(short *)((int)puVar5 + 0x2e) = (short)uVar6;
  if ((int)((uint)*(byte *)(unaff_r9 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < *(int *)(unaff_r9 + 0x16c)) {
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    }
    FUN_0c276f60(unaff_r9 + 0x174);
  }
  else {
    *(byte *)((int)puVar5 + 0x12) = *(byte *)((int)puVar5 + 0x12) | 4;
    puVar5[0x10] = *(undefined4 *)(unaff_r9 + 0x16c);
    puVar5[0x11] = *(undefined4 *)(unaff_r9 + 0x170);
    iVar15 = *(int *)(unaff_r9 + 0x178);
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar7 = (**(code **)(iVar7 + 8))(iVar7 + 0x10,*(undefined4 *)(unaff_r9 + 0x174),iVar15);
    if (iVar7 == 0) {
      if (iVar15 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar5[0x14] = 0;
      iVar7 = *(int *)(unaff_r9 + 0x174);
    }
    puVar5[0x14] = iVar7;
    puVar5[0x13] = *(undefined4 *)(unaff_r9 + 0x178);
    puVar5[0x15] = *(undefined4 *)(unaff_r9 + 0x18c);
    puVar5[0x12] = *(undefined4 *)(unaff_r9 + 400);
  }
  if (*(int *)(unaff_r9 + 0xcc) != unaff_r9 + 0xd0) {
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar7 + 4))(iVar7 + 0x10);
  }
  iVar7 = *(int *)(unaff_r9 + 0x140);
  puVar5[0xf] = iVar7;
  if (iVar7 != 0) {
    puVar5[9] = (int)puVar5 + iVar13;
    func_0x0c595e30((int)puVar5 + iVar13,*(undefined4 *)(unaff_r9 + 0x148),iVar7 << 3);
  }
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,*(undefined4 *)(unaff_r9 + 0x148));
  *(undefined4 *)(unaff_r9 + 0x148) = 0;
  bVar1 = *(byte *)((int)puVar5 + 0x11);
  bVar2 = (byte)*(undefined4 *)(unaff_r9 + 0x34) & 1;
  *(byte *)((int)puVar5 + 0x11) = bVar1 & 0xfe | bVar2;
  *(byte *)((int)puVar5 + 0x11) =
       bVar1 & 0xfc | bVar2 | (byte)((*(uint *)(unaff_r9 + 0x38) & 1) << 1);
  bVar1 = *(byte *)((int)puVar5 + 0x11);
  *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(unaff_r9 + 0x6e);
  bVar2 = (byte)((*(uint *)(unaff_r9 + 0x60) & 1) << 2);
  *(byte *)((int)puVar5 + 0x11) = bVar1 & 0xfb | bVar2;
  *(byte *)((int)puVar5 + 0x11) =
       bVar1 & 0xcb | bVar2 | (byte)((*(byte *)(unaff_r9 + 0x6c) & 3) << 4);
  if (*(int *)(unaff_r9 + 0xb4) < 0) {
    uVar9 = *(uint *)(unaff_r9 + 0xb8);
    if (uVar9 != 0) {
      uVar9 = 1;
    }
  }
  else {
    uVar9 = 1;
  }
  bVar1 = *(byte *)((int)puVar5 + 0x11);
  bVar3 = (byte)((uVar9 & 1) << 3);
  *(byte *)((int)puVar5 + 0x11) = bVar1 & 0xf7 | bVar3;
  bVar2 = *(byte *)((int)puVar5 + 0x12);
  bVar4 = (byte)((*(uint *)(unaff_r9 + 0x50) & 1) << 6);
  *(byte *)((int)puVar5 + 0x11) = bVar1 & 0xb7 | bVar3 | bVar4;
  *(byte *)((int)puVar5 + 0x11) =
       bVar1 & 0x37 | bVar3 | bVar4 | (byte)((*(uint *)(unaff_r9 + 0x54) & 1) << 7);
  bVar4 = (byte)*(undefined4 *)(unaff_r9 + 0x58) & 1;
  *(byte *)((int)puVar5 + 0x12) = bVar2 & 0xfe | bVar4;
  bVar1 = (byte)((*(uint *)(unaff_r9 + 0x5c) & 1) << 1);
  *(byte *)((int)puVar5 + 0x12) = bVar2 & 0xfc | bVar4 | bVar1;
  *(byte *)((int)puVar5 + 0x12) =
       bVar2 & 0xf4 | bVar4 | bVar1 | (byte)((*(uint *)(unaff_r9 + 0x68) & 1) << 3);
  piVar8 = *(int **)(unaff_r7 + 0x1c);
  *piVar8 = *piVar8 + 1;
  puVar5[0xc] = piVar8;
  iVar7 = piVar8[4];
  *(undefined1 *)(puVar5 + 1) = 1;
  piVar8 = (int *)(iVar7 + 0x50);
  iVar15 = *piVar8;
  *(undefined4 **)(iVar15 + 4) = puVar5 + 2;
  puVar5[2] = iVar15;
  puVar5[3] = piVar8;
  *(undefined4 **)(iVar7 + 0x50) = puVar5 + 2;
  if (*(int *)(unaff_r9 + 4) != 0) {
    iVar7 = *(int *)(unaff_r9 + 0x18);
    piVar8 = *(int **)(unaff_r9 + 0x1c);
    *(int **)(iVar7 + 4) = piVar8;
    *piVar8 = iVar7;
    *(undefined4 *)(unaff_r9 + 0x18) = 0;
    *(undefined4 *)(unaff_r9 + 0x1c) = 0;
  }
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10);
  uVar6 = 0xfffffffe;
LAB_0c250cb6:
  return CONCAT44(uVar6,puVar5);
LAB_0c252434:
  uVar9 = uVar9 - 0x23 & 0xff;
  if ((uVar9 < 0xe) && ((int)((0x3865U >> uVar9) << 0x1f) < 0)) goto code_r0x0c2522ae;
FUN_0c25244a:
  *(int *)(unaff_r7 + 0x58) = param_1;
LAB_0c2523b2:
  if (uVar14 < *(uint *)(unaff_r7 + 0x14)) {
    if (((int)uVar12 <= *(int *)(unaff_r7 + 0x4c)) ||
       (*(uint *)(unaff_r7 + 0x4c) = uVar12, (int)uVar12 < 0xffff)) {
      uVar9 = (uint)*(ushort *)(unaff_r6 + uVar14 * 2);
      if (uVar9 == 0xffff) {
        *(short *)(unaff_r6 + uVar14 * 2) = (short)uVar12;
        iVar7 = *(int *)(unaff_r7 + 0x58);
        param_1 = iVar7 + 1;
        if (*(int *)(unaff_r7 + 0x5c) < param_1) {
          iVar7 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
          if (iVar7 != 0) {
LAB_0c252404:
            unaff_r6 = *(int *)(unaff_r7 + 0x50);
            iVar15 = *(int *)(unaff_r7 + 0x54);
            goto LAB_0c252408;
          }
          iVar7 = *(int *)(unaff_r7 + 0x58);
          unaff_r6 = *(int *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
          param_1 = iVar7 + 1;
        }
        iVar15 = *(int *)(unaff_r7 + 0x54);
        *(int *)(unaff_r7 + 0x58) = param_1;
        *(uint *)(iVar15 + iVar7 * 4) = uVar14;
      }
      else {
        iVar15 = *(int *)(unaff_r7 + 0x54);
        if (uVar12 != uVar9) {
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar9,uVar12);
          goto LAB_0c252408;
        }
        param_1 = *(int *)(unaff_r7 + 0x58);
      }
      in_r12 = (int *)(iVar15 + param_1 * 4);
      *(int *)(unaff_r7 + 4) = iVar15;
      goto code_r0x0c2522ae;
    }
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),uVar14);
    iVar15 = *(int *)(unaff_r7 + 0x54);
  }
  else {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),uVar14);
    iVar15 = *(int *)(unaff_r7 + 0x54);
  }
LAB_0c252408:
  iVar13 = *(int *)(unaff_r7 + 0x1c);
  iVar7 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,unaff_r6);
  iVar7 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,iVar15);
  goto LAB_0c250caa;
}


