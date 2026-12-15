// FUN_0c2524a8 @ 0xc2524a8  (thumb)

undefined8 FUN_0c2524a8(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint unaff_r4;
  uint uVar13;
  int unaff_r6;
  int unaff_r7;
  int iVar14;
  int unaff_r9;
  int unaff_r10;
  int iVar15;
  int *piVar16;
  
code_r0x0c2524a8:
  *(int *)(unaff_r7 + 0x58) = param_1;
  uVar13 = *(int *)(*(int *)(unaff_r7 + 0x10) + param_2 + 1) + param_2 + 1;
  *(undefined4 *)(unaff_r7 + 8) = 0x6b;
LAB_0c2523b2:
  if (uVar13 < *(uint *)(unaff_r7 + 0x14)) {
    if ((*(int *)(unaff_r7 + 0x4c) < (int)unaff_r4) &&
       (*(uint *)(unaff_r7 + 0x4c) = unaff_r4, 0xfffe < (int)unaff_r4)) {
      FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),uVar13)
      ;
      iVar14 = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c252408;
    }
    uVar9 = (uint)*(ushort *)(unaff_r6 + uVar13 * 2);
    if (uVar9 != 0xffff) {
      iVar14 = *(int *)(unaff_r7 + 0x54);
      if (unaff_r4 == uVar9) {
        param_1 = *(int *)(unaff_r7 + 0x58);
        goto LAB_0c2522a6;
      }
      FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar9,unaff_r4);
      goto LAB_0c252408;
    }
    *(short *)(unaff_r6 + uVar13 * 2) = (short)unaff_r4;
    iVar6 = *(int *)(unaff_r7 + 0x58);
    param_1 = iVar6 + 1;
    if (param_1 <= *(int *)(unaff_r7 + 0x5c)) {
LAB_0c2524fc:
      iVar14 = *(int *)(unaff_r7 + 0x54);
      *(int *)(unaff_r7 + 0x58) = param_1;
      *(uint *)(iVar14 + iVar6 * 4) = uVar13;
LAB_0c2522a6:
      piVar16 = (int *)(iVar14 + param_1 * 4);
      *(int *)(unaff_r7 + 4) = iVar14;
FUN_0c2522ae:
      if (param_1 < 1) {
        iVar6 = *(int *)(unaff_r7 + 0x1c);
        iVar14 = *(int *)(iVar6 + 0x10);
        uVar7 = *(undefined4 *)(unaff_r7 + 4);
        (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r6);
        iVar14 = *(int *)(iVar6 + 0x10);
        (**(code **)(iVar14 + 4))(iVar14 + 0x10,uVar7);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x4c);
        if ((int)((uint)*(byte *)(unaff_r9 + 0x6e) << 0x1e) < 0) {
          iVar12 = *(int *)(unaff_r9 + 0x138) * 8 + 0x40;
          iVar14 = iVar12;
          if (*(int *)(unaff_r9 + 0x44) != 0) {
            iVar6 = 0x40;
            goto LAB_0c252546;
          }
          iVar6 = 0x40;
        }
        else {
          iVar6 = 0x58;
          iVar14 = *(int *)(unaff_r9 + 0x138) * 8 + 0x58;
LAB_0c252546:
          iVar12 = iVar14 + (*(int *)(unaff_r9 + 0x88) + *(int *)(unaff_r9 + 0x7c)) * 0x10;
        }
        iVar15 = iVar12 + *(int *)(unaff_r9 + 0x140) * 8;
        puVar5 = (undefined4 *)
                 FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),*(int *)(unaff_r9 + 0x104) + iVar15);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c250caa;
        iVar15 = (int)puVar5 + iVar15;
        puVar5[5] = iVar15;
        *puVar5 = 1;
        puVar5[6] = *(undefined4 *)(unaff_r9 + 0x104);
        func_0x0c595e30(iVar15,*(undefined4 *)(unaff_r9 + 0x100),*(undefined4 *)(unaff_r9 + 0x104));
        iVar15 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
        (**(code **)(iVar15 + 4))(iVar15 + 0x10,*(undefined4 *)(unaff_r9 + 0x100));
        *(undefined4 *)(unaff_r9 + 0x100) = 0;
        puVar5[7] = *(undefined4 *)(unaff_r9 + 0x70);
        iVar15 = *(int *)(unaff_r9 + 0x7c);
        iVar10 = *(int *)(unaff_r9 + 0x88);
        if (iVar15 + iVar10 < 1) goto LAB_0c252666;
        if (((int)((uint)*(byte *)(unaff_r9 + 0x6e) << 0x1e) < 0) &&
           (*(int *)(unaff_r9 + 0x44) == 0)) {
          if (iVar15 < 1) goto LAB_0c2525ec;
          iVar14 = 0;
          goto LAB_0c2525d4;
        }
        puVar5[8] = (int)puVar5 + iVar14;
        if (*(int *)(unaff_r9 + 0x80) != 0) {
          func_0x0c595e30((int)puVar5 + iVar14,*(int *)(unaff_r9 + 0x80),
                          *(int *)(unaff_r9 + 0x88) << 4);
        }
        iVar14 = *(int *)(unaff_r9 + 0x7c);
        if (*(int *)(unaff_r9 + 0x74) == 0) goto LAB_0c252638;
        func_0x0c595e30(puVar5[8] + *(int *)(unaff_r9 + 0x88) * 0x10,*(int *)(unaff_r9 + 0x74),
                        iVar14 << 4);
        goto LAB_0c252634;
      }
      piVar16 = piVar16 + -1;
      param_2 = *piVar16;
      uVar9 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + param_2);
      *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(unaff_r6 + param_2 * 2);
      param_1 = param_1 + -1;
      *(uint *)(unaff_r7 + 8) = uVar9;
      if (0xf2 < (uVar9 - 1 & 0xff)) {
        iVar14 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar9,param_2);
        goto LAB_0c252408;
      }
      uVar8 = uVar9;
      if (0xb1 < uVar9) {
        uVar8 = uVar9 + 0xf;
      }
      uVar13 = (uint)*(byte *)(unaff_r10 + uVar8 * 4) + param_2;
      if (*(int *)(unaff_r7 + 0x14) < (int)uVar13) {
        iVar14 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar9,param_2);
        goto LAB_0c252408;
      }
      iVar14 = unaff_r10 + uVar8 * 4;
      bVar1 = *(byte *)(iVar14 + 3);
      uVar11 = (uint)*(byte *)(iVar14 + 1);
      *(uint *)(unaff_r7 + 0xc) = uVar11;
      if ((bVar1 & 0xfd) == 0xd) {
        uVar11 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + param_2 + 1) +
                 *(int *)(unaff_r7 + 0xc);
      }
      else if (bVar1 == 0xe) {
        uVar11 = uVar11 + (uVar9 - 0xec);
      }
      if (*(int *)(unaff_r7 + 0x18) < (int)uVar11) {
        iVar14 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar9,param_2);
        goto LAB_0c252408;
      }
      unaff_r4 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar8 * 4 + unaff_r10 + 2) - uVar11);
      if ((*(int *)(unaff_r7 + 0x4c) < (int)unaff_r4) &&
         (*(uint *)(unaff_r7 + 0x4c) = unaff_r4, 0xfffe < (int)unaff_r4)) {
        iVar14 = *(int *)(unaff_r7 + 4);
        FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar9,param_2);
        goto LAB_0c252408;
      }
      if (uVar9 < 0x78) {
        if (0x68 < uVar9) goto code_r0x0c25234c;
        uVar9 = uVar9 - 0x23 & 0xff;
        if ((0xd < uVar9) || (-1 < (int)((0x3865U >> uVar9) << 0x1f))) goto FUN_0c25244a;
        goto FUN_0c2522ae;
      }
      if (uVar9 == 0xea) {
        *(undefined4 *)(unaff_r7 + 8) = 0xea;
        *(int *)(unaff_r7 + 0x58) = param_1;
        uVar13 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + param_2 + 1) + param_2 + 1;
        goto LAB_0c2523b2;
      }
      if (0xea < uVar9) {
        if (uVar9 != 0xeb) goto FUN_0c25244a;
        *(undefined4 *)(unaff_r7 + 8) = 0xeb;
        *(int *)(unaff_r7 + 0x58) = param_1;
        uVar13 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + param_2 + 1) + param_2 + 1;
        goto LAB_0c2523b2;
      }
      if ((uVar9 + 0x18 & 0xff) < 2) {
        *(int *)(unaff_r7 + 0x58) = param_1;
        goto LAB_0c2523f2;
      }
      goto FUN_0c25244a;
    }
    iVar14 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
    if (iVar14 == 0) {
      iVar6 = *(int *)(unaff_r7 + 0x58);
      unaff_r6 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      param_1 = iVar6 + 1;
      goto LAB_0c2524fc;
    }
    goto LAB_0c252404;
  }
  FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),uVar13);
  iVar14 = *(int *)(unaff_r7 + 0x54);
  goto LAB_0c252408;
code_r0x0c25234c:
  switch(uVar9) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    goto code_r0x0c2524a8;
  case 0x6d:
    *(int *)(unaff_r7 + 0x58) = param_1;
    iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
    if (iVar14 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x6d;
    unaff_r6 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
FUN_0c25244a:
    *(int *)(unaff_r7 + 0x58) = param_1;
    goto LAB_0c2523b2;
  case 0x72:
  case 0x74:
    *(int *)(unaff_r7 + 0x58) = param_1;
    break;
  case 0x73:
    *(int *)(unaff_r7 + 0x58) = param_1;
    iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
    if (iVar14 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int *)(unaff_r7 + 0x58) = param_1;
  }
  iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
  goto joined_r0x0c2523aa;
FUN_0c2523e8:
  *(int *)(unaff_r7 + 0x58) = param_1;
LAB_0c2523f2:
  iVar14 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
joined_r0x0c2523aa:
  if (iVar14 != 0) {
LAB_0c252404:
    unaff_r6 = *(int *)(unaff_r7 + 0x50);
    iVar14 = *(int *)(unaff_r7 + 0x54);
LAB_0c252408:
    iVar12 = *(int *)(unaff_r7 + 0x1c);
    iVar6 = *(int *)(iVar12 + 0x10);
    (**(code **)(iVar6 + 4))(iVar6 + 0x10,unaff_r6);
    iVar6 = *(int *)(iVar12 + 0x10);
    (**(code **)(iVar6 + 4))(iVar6 + 0x10,iVar14);
LAB_0c250caa:
    FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
    puVar5 = (undefined4 *)0x0;
    uVar7 = 6;
    goto LAB_0c250cb6;
  }
LAB_0c2523ac:
  unaff_r6 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
  goto LAB_0c2523b2;
LAB_0c2525d4:
  do {
    while (*(int *)(*(int *)(unaff_r9 + 0x74) + iVar14 * 0x10) < 0xd4) {
      iVar14 = iVar14 + 1;
      if (iVar15 <= iVar14) goto LAB_0c2525e8;
    }
    iVar14 = iVar14 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar15 = *(int *)(unaff_r9 + 0x7c);
  } while (iVar14 < iVar15);
LAB_0c2525e8:
  iVar10 = *(int *)(unaff_r9 + 0x88);
LAB_0c2525ec:
  if (0 < iVar10) {
    iVar14 = 0;
    do {
      while (*(int *)(*(int *)(unaff_r9 + 0x80) + iVar14 * 0x10) < 0xd4) {
        iVar14 = iVar14 + 1;
        if (iVar10 <= iVar14) goto LAB_0c252608;
      }
      iVar14 = iVar14 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar10 = *(int *)(unaff_r9 + 0x88);
    } while (iVar14 < iVar10);
  }
LAB_0c252608:
  if (0 < *(int *)(unaff_r9 + 0x140)) {
    iVar14 = 0;
    do {
      while( true ) {
        iVar15 = *(int *)(unaff_r9 + 0x148) + iVar14 * 8;
        if (0xd3 < *(int *)(iVar15 + 4)) break;
        *(undefined4 *)(iVar15 + 4) = 0;
        iVar14 = iVar14 + 1;
        if (*(int *)(unaff_r9 + 0x140) <= iVar14) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar14 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar14 = iVar14 + 1;
      *(undefined4 *)(*(int *)(unaff_r9 + 0x148) + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar14 < *(int *)(unaff_r9 + 0x140));
  }
LAB_0c252634:
  iVar14 = *(int *)(unaff_r9 + 0x7c);
LAB_0c252638:
  *(short *)((int)puVar5 + 0x2a) = (short)iVar14;
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar5 + 10) = (short)*(undefined4 *)(unaff_r9 + 0x88);
  *(short *)(puVar5 + 0xb) = (short)*(undefined4 *)(unaff_r9 + 0x8c);
  iVar14 = *(int *)(iVar15 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,*(undefined4 *)(unaff_r9 + 0x80));
  iVar14 = *(int *)(iVar15 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,*(undefined4 *)(unaff_r9 + 0x74));
LAB_0c252666:
  iVar14 = *(int *)(unaff_r9 + 0x138);
  puVar5[0xe] = iVar14;
  if (iVar14 != 0) {
    puVar5[0xd] = (int)puVar5 + iVar6;
    func_0x0c595e30((int)puVar5 + iVar6,*(undefined4 *)(unaff_r9 + 0x134),iVar14 << 3);
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,*(undefined4 *)(unaff_r9 + 0x134));
  *(undefined4 *)(unaff_r9 + 0x134) = 0;
  *(short *)((int)puVar5 + 0x2e) = (short)uVar7;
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
    iVar6 = *(int *)(unaff_r9 + 0x178);
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar14 = (**(code **)(iVar14 + 8))(iVar14 + 0x10,*(undefined4 *)(unaff_r9 + 0x174),iVar6);
    if (iVar14 == 0) {
      if (iVar6 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar5[0x14] = 0;
      iVar14 = *(int *)(unaff_r9 + 0x174);
    }
    puVar5[0x14] = iVar14;
    puVar5[0x13] = *(undefined4 *)(unaff_r9 + 0x178);
    puVar5[0x15] = *(undefined4 *)(unaff_r9 + 0x18c);
    puVar5[0x12] = *(undefined4 *)(unaff_r9 + 400);
  }
  if (*(int *)(unaff_r9 + 0xcc) != unaff_r9 + 0xd0) {
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar14 + 4))(iVar14 + 0x10);
  }
  iVar14 = *(int *)(unaff_r9 + 0x140);
  puVar5[0xf] = iVar14;
  if (iVar14 != 0) {
    puVar5[9] = (int)puVar5 + iVar12;
    func_0x0c595e30((int)puVar5 + iVar12,*(undefined4 *)(unaff_r9 + 0x148),iVar14 << 3);
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,*(undefined4 *)(unaff_r9 + 0x148));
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
    uVar13 = *(uint *)(unaff_r9 + 0xb8);
    if (uVar13 != 0) {
      uVar13 = 1;
    }
  }
  else {
    uVar13 = 1;
  }
  bVar1 = *(byte *)((int)puVar5 + 0x11);
  bVar3 = (byte)((uVar13 & 1) << 3);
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
  piVar16 = *(int **)(unaff_r7 + 0x1c);
  *piVar16 = *piVar16 + 1;
  puVar5[0xc] = piVar16;
  iVar14 = piVar16[4];
  *(undefined1 *)(puVar5 + 1) = 1;
  piVar16 = (int *)(iVar14 + 0x50);
  iVar6 = *piVar16;
  *(undefined4 **)(iVar6 + 4) = puVar5 + 2;
  puVar5[2] = iVar6;
  puVar5[3] = piVar16;
  *(undefined4 **)(iVar14 + 0x50) = puVar5 + 2;
  if (*(int *)(unaff_r9 + 4) != 0) {
    iVar14 = *(int *)(unaff_r9 + 0x18);
    piVar16 = *(int **)(unaff_r9 + 0x1c);
    *(int **)(iVar14 + 4) = piVar16;
    *piVar16 = iVar14;
    *(undefined4 *)(unaff_r9 + 0x18) = 0;
    *(undefined4 *)(unaff_r9 + 0x1c) = 0;
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10);
  uVar7 = 0xfffffffe;
LAB_0c250cb6:
  return CONCAT44(uVar7,puVar5);
}


