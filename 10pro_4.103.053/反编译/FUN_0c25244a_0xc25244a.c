// FUN_0c25244a @ 0xc25244a  (thumb)

undefined8 FUN_0c25244a(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar13;
  int unaff_r9;
  int unaff_r10;
  int iVar14;
  int *piVar15;
  
code_r0x0c25244a:
  *(int *)(unaff_r7 + 0x58) = param_1;
LAB_0c2523b2:
  if (unaff_r5 < *(uint *)(unaff_r7 + 0x14)) {
    if ((*(int *)(unaff_r7 + 0x4c) < (int)unaff_r4) &&
       (*(uint *)(unaff_r7 + 0x4c) = unaff_r4, 0xfffe < (int)unaff_r4)) {
      FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),
                   unaff_r5);
      iVar13 = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c252408;
    }
    uVar9 = (uint)*(ushort *)(unaff_r6 + unaff_r5 * 2);
    if (uVar9 != 0xffff) {
      iVar13 = *(int *)(unaff_r7 + 0x54);
      if (unaff_r4 == uVar9) {
        param_1 = *(int *)(unaff_r7 + 0x58);
        goto LAB_0c2522a6;
      }
      FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar9,unaff_r4);
      goto LAB_0c252408;
    }
    *(short *)(unaff_r6 + unaff_r5 * 2) = (short)unaff_r4;
    iVar7 = *(int *)(unaff_r7 + 0x58);
    param_1 = iVar7 + 1;
    if (param_1 <= *(int *)(unaff_r7 + 0x5c)) {
LAB_0c2524fc:
      iVar13 = *(int *)(unaff_r7 + 0x54);
      *(int *)(unaff_r7 + 0x58) = param_1;
      *(uint *)(iVar13 + iVar7 * 4) = unaff_r5;
LAB_0c2522a6:
      piVar15 = (int *)(iVar13 + param_1 * 4);
      *(int *)(unaff_r7 + 4) = iVar13;
FUN_0c2522ae:
      if (param_1 < 1) {
        iVar7 = *(int *)(unaff_r7 + 0x1c);
        iVar13 = *(int *)(iVar7 + 0x10);
        uVar6 = *(undefined4 *)(unaff_r7 + 4);
        (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r6);
        iVar13 = *(int *)(iVar7 + 0x10);
        (**(code **)(iVar13 + 4))(iVar13 + 0x10,uVar6);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x4c);
        if ((int)((uint)*(byte *)(unaff_r9 + 0x6e) << 0x1e) < 0) {
          iVar12 = *(int *)(unaff_r9 + 0x138) * 8 + 0x40;
          iVar13 = iVar12;
          if (*(int *)(unaff_r9 + 0x44) != 0) {
            iVar7 = 0x40;
            goto LAB_0c252546;
          }
          iVar7 = 0x40;
        }
        else {
          iVar7 = 0x58;
          iVar13 = *(int *)(unaff_r9 + 0x138) * 8 + 0x58;
LAB_0c252546:
          iVar12 = iVar13 + (*(int *)(unaff_r9 + 0x88) + *(int *)(unaff_r9 + 0x7c)) * 0x10;
        }
        iVar14 = iVar12 + *(int *)(unaff_r9 + 0x140) * 8;
        puVar5 = (undefined4 *)
                 FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),*(int *)(unaff_r9 + 0x104) + iVar14);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c250caa;
        iVar14 = (int)puVar5 + iVar14;
        puVar5[5] = iVar14;
        *puVar5 = 1;
        puVar5[6] = *(undefined4 *)(unaff_r9 + 0x104);
        func_0x0c595e30(iVar14,*(undefined4 *)(unaff_r9 + 0x100),*(undefined4 *)(unaff_r9 + 0x104));
        iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
        (**(code **)(iVar14 + 4))(iVar14 + 0x10,*(undefined4 *)(unaff_r9 + 0x100));
        *(undefined4 *)(unaff_r9 + 0x100) = 0;
        puVar5[7] = *(undefined4 *)(unaff_r9 + 0x70);
        iVar14 = *(int *)(unaff_r9 + 0x7c);
        iVar10 = *(int *)(unaff_r9 + 0x88);
        if (iVar14 + iVar10 < 1) goto LAB_0c252666;
        if (((int)((uint)*(byte *)(unaff_r9 + 0x6e) << 0x1e) < 0) &&
           (*(int *)(unaff_r9 + 0x44) == 0)) {
          if (iVar14 < 1) goto LAB_0c2525ec;
          iVar13 = 0;
          goto LAB_0c2525d4;
        }
        puVar5[8] = (int)puVar5 + iVar13;
        if (*(int *)(unaff_r9 + 0x80) != 0) {
          func_0x0c595e30((int)puVar5 + iVar13,*(int *)(unaff_r9 + 0x80),
                          *(int *)(unaff_r9 + 0x88) << 4);
        }
        iVar13 = *(int *)(unaff_r9 + 0x7c);
        if (*(int *)(unaff_r9 + 0x74) == 0) goto LAB_0c252638;
        func_0x0c595e30(puVar5[8] + *(int *)(unaff_r9 + 0x88) * 0x10,*(int *)(unaff_r9 + 0x74),
                        iVar13 << 4);
        goto LAB_0c252634;
      }
      piVar15 = piVar15 + -1;
      iVar7 = *piVar15;
      uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar7);
      *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(unaff_r6 + iVar7 * 2);
      param_1 = param_1 + -1;
      *(uint *)(unaff_r7 + 8) = uVar9;
      if (0xf2 < (uVar9 - 1 & 0xff)) {
        iVar13 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar9,iVar7);
        goto LAB_0c252408;
      }
      uVar8 = uVar9;
      if (0xb1 < uVar9) {
        uVar8 = uVar9 + 0xf;
      }
      unaff_r5 = (uint)*(byte *)(unaff_r10 + uVar8 * 4) + iVar7;
      if (*(int *)(unaff_r7 + 0x14) < (int)unaff_r5) {
        iVar13 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar9,iVar7);
        goto LAB_0c252408;
      }
      iVar13 = unaff_r10 + uVar8 * 4;
      bVar1 = *(byte *)(iVar13 + 3);
      uVar11 = (uint)*(byte *)(iVar13 + 1);
      *(uint *)(unaff_r7 + 0xc) = uVar11;
      if ((bVar1 & 0xfd) == 0xd) {
        uVar11 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar7 + 1) + *(int *)(unaff_r7 + 0xc)
        ;
      }
      else if (bVar1 == 0xe) {
        uVar11 = uVar11 + (uVar9 - 0xec);
      }
      if (*(int *)(unaff_r7 + 0x18) < (int)uVar11) {
        iVar13 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar9,iVar7);
        goto LAB_0c252408;
      }
      unaff_r4 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar8 * 4 + unaff_r10 + 2) - uVar11);
      if ((*(int *)(unaff_r7 + 0x4c) < (int)unaff_r4) &&
         (*(uint *)(unaff_r7 + 0x4c) = unaff_r4, 0xfffe < (int)unaff_r4)) {
        iVar13 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar9,iVar7);
        goto LAB_0c252408;
      }
      if (0x77 < uVar9) {
        if (uVar9 == 0xea) {
          *(undefined4 *)(unaff_r7 + 8) = 0xea;
          *(int *)(unaff_r7 + 0x58) = param_1;
          unaff_r5 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar7 + 1) + iVar7 + 1;
          goto LAB_0c2523b2;
        }
        if (uVar9 < 0xeb) {
          if (1 < (uVar9 + 0x18 & 0xff)) goto code_r0x0c25244a;
          *(int *)(unaff_r7 + 0x58) = param_1;
          goto LAB_0c2523f2;
        }
        if (uVar9 != 0xeb) goto code_r0x0c25244a;
        *(undefined4 *)(unaff_r7 + 8) = 0xeb;
        *(int *)(unaff_r7 + 0x58) = param_1;
        unaff_r5 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar7 + 1) + iVar7 + 1;
        goto LAB_0c2523b2;
      }
      if (uVar9 < 0x69) {
        uVar9 = uVar9 - 0x23 & 0xff;
        if ((0xd < uVar9) || (-1 < (int)((0x3865U >> uVar9) << 0x1f))) goto code_r0x0c25244a;
        goto FUN_0c2522ae;
      }
      switch(uVar9) {
      case 0x69:
      case 0x6a:
      case 0x6c:
        goto FUN_0c2523e8;
      case 0x6b:
        *(int *)(unaff_r7 + 0x58) = param_1;
        unaff_r5 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar7 + 1) + iVar7 + 1;
        *(undefined4 *)(unaff_r7 + 8) = 0x6b;
        goto LAB_0c2523b2;
      case 0x6d:
        *(int *)(unaff_r7 + 0x58) = param_1;
        iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar13 != 0) goto LAB_0c252404;
        *(undefined4 *)(unaff_r7 + 8) = 0x6d;
        unaff_r6 = *(int *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
        goto LAB_0c2523b2;
      case 0x6e:
        goto FUN_0c2522ae;
      default:
        goto code_r0x0c25244a;
      case 0x72:
      case 0x74:
        *(int *)(unaff_r7 + 0x58) = param_1;
        break;
      case 0x73:
        *(int *)(unaff_r7 + 0x58) = param_1;
        iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
        if (iVar13 != 0) goto LAB_0c252404;
        *(undefined4 *)(unaff_r7 + 8) = 0x73;
        goto LAB_0c2523ac;
      case 0x75:
      case 0x76:
      case 0x77:
        *(int *)(unaff_r7 + 0x58) = param_1;
      }
      iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
      goto joined_r0x0c2523aa;
    }
    iVar13 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
    if (iVar13 == 0) {
      iVar7 = *(int *)(unaff_r7 + 0x58);
      unaff_r6 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      param_1 = iVar7 + 1;
      goto LAB_0c2524fc;
    }
    goto LAB_0c252404;
  }
  FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),unaff_r5);
  iVar13 = *(int *)(unaff_r7 + 0x54);
  goto LAB_0c252408;
FUN_0c2523e8:
  *(int *)(unaff_r7 + 0x58) = param_1;
LAB_0c2523f2:
  iVar13 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
joined_r0x0c2523aa:
  if (iVar13 != 0) {
LAB_0c252404:
    unaff_r6 = *(int *)(unaff_r7 + 0x50);
    iVar13 = *(int *)(unaff_r7 + 0x54);
LAB_0c252408:
    iVar12 = *(int *)(unaff_r7 + 0x1c);
    iVar7 = *(int *)(iVar12 + 0x10);
    (**(code **)(iVar7 + 4))(iVar7 + 0x10,unaff_r6);
    iVar7 = *(int *)(iVar12 + 0x10);
    (**(code **)(iVar7 + 4))(iVar7 + 0x10,iVar13);
LAB_0c250caa:
    FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
    puVar5 = (undefined4 *)0x0;
    uVar6 = 6;
    goto LAB_0c250cb6;
  }
LAB_0c2523ac:
  unaff_r6 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
  goto LAB_0c2523b2;
LAB_0c2525d4:
  do {
    while (*(int *)(*(int *)(unaff_r9 + 0x74) + iVar13 * 0x10) < 0xd4) {
      iVar13 = iVar13 + 1;
      if (iVar14 <= iVar13) goto LAB_0c2525e8;
    }
    iVar13 = iVar13 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar14 = *(int *)(unaff_r9 + 0x7c);
  } while (iVar13 < iVar14);
LAB_0c2525e8:
  iVar10 = *(int *)(unaff_r9 + 0x88);
LAB_0c2525ec:
  if (0 < iVar10) {
    iVar13 = 0;
    do {
      while (*(int *)(*(int *)(unaff_r9 + 0x80) + iVar13 * 0x10) < 0xd4) {
        iVar13 = iVar13 + 1;
        if (iVar10 <= iVar13) goto LAB_0c252608;
      }
      iVar13 = iVar13 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar10 = *(int *)(unaff_r9 + 0x88);
    } while (iVar13 < iVar10);
  }
LAB_0c252608:
  if (0 < *(int *)(unaff_r9 + 0x140)) {
    iVar13 = 0;
    do {
      while( true ) {
        iVar14 = *(int *)(unaff_r9 + 0x148) + iVar13 * 8;
        if (0xd3 < *(int *)(iVar14 + 4)) break;
        *(undefined4 *)(iVar14 + 4) = 0;
        iVar13 = iVar13 + 1;
        if (*(int *)(unaff_r9 + 0x140) <= iVar13) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar13 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar13 = iVar13 + 1;
      *(undefined4 *)(*(int *)(unaff_r9 + 0x148) + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar13 < *(int *)(unaff_r9 + 0x140));
  }
LAB_0c252634:
  iVar13 = *(int *)(unaff_r9 + 0x7c);
LAB_0c252638:
  *(short *)((int)puVar5 + 0x2a) = (short)iVar13;
  iVar14 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar5 + 10) = (short)*(undefined4 *)(unaff_r9 + 0x88);
  *(short *)(puVar5 + 0xb) = (short)*(undefined4 *)(unaff_r9 + 0x8c);
  iVar13 = *(int *)(iVar14 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,*(undefined4 *)(unaff_r9 + 0x80));
  iVar13 = *(int *)(iVar14 + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,*(undefined4 *)(unaff_r9 + 0x74));
LAB_0c252666:
  iVar13 = *(int *)(unaff_r9 + 0x138);
  puVar5[0xe] = iVar13;
  if (iVar13 != 0) {
    puVar5[0xd] = (int)puVar5 + iVar7;
    func_0x0c595e30((int)puVar5 + iVar7,*(undefined4 *)(unaff_r9 + 0x134),iVar13 << 3);
  }
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,*(undefined4 *)(unaff_r9 + 0x134));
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
    iVar7 = *(int *)(unaff_r9 + 0x178);
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar13 = (**(code **)(iVar13 + 8))(iVar13 + 0x10,*(undefined4 *)(unaff_r9 + 0x174),iVar7);
    if (iVar13 == 0) {
      if (iVar7 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar5[0x14] = 0;
      iVar13 = *(int *)(unaff_r9 + 0x174);
    }
    puVar5[0x14] = iVar13;
    puVar5[0x13] = *(undefined4 *)(unaff_r9 + 0x178);
    puVar5[0x15] = *(undefined4 *)(unaff_r9 + 0x18c);
    puVar5[0x12] = *(undefined4 *)(unaff_r9 + 400);
  }
  if (*(int *)(unaff_r9 + 0xcc) != unaff_r9 + 0xd0) {
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar13 + 4))(iVar13 + 0x10);
  }
  iVar13 = *(int *)(unaff_r9 + 0x140);
  puVar5[0xf] = iVar13;
  if (iVar13 != 0) {
    puVar5[9] = (int)puVar5 + iVar12;
    func_0x0c595e30((int)puVar5 + iVar12,*(undefined4 *)(unaff_r9 + 0x148),iVar13 << 3);
  }
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10,*(undefined4 *)(unaff_r9 + 0x148));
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
  piVar15 = *(int **)(unaff_r7 + 0x1c);
  *piVar15 = *piVar15 + 1;
  puVar5[0xc] = piVar15;
  iVar13 = piVar15[4];
  *(undefined1 *)(puVar5 + 1) = 1;
  piVar15 = (int *)(iVar13 + 0x50);
  iVar7 = *piVar15;
  *(undefined4 **)(iVar7 + 4) = puVar5 + 2;
  puVar5[2] = iVar7;
  puVar5[3] = piVar15;
  *(undefined4 **)(iVar13 + 0x50) = puVar5 + 2;
  if (*(int *)(unaff_r9 + 4) != 0) {
    iVar13 = *(int *)(unaff_r9 + 0x18);
    piVar15 = *(int **)(unaff_r9 + 0x1c);
    *(int **)(iVar13 + 4) = piVar15;
    *piVar15 = iVar13;
    *(undefined4 *)(unaff_r9 + 0x18) = 0;
    *(undefined4 *)(unaff_r9 + 0x1c) = 0;
  }
  iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar13 + 4))(iVar13 + 0x10);
  uVar6 = 0xfffffffe;
LAB_0c250cb6:
  return CONCAT44(uVar6,puVar5);
}


