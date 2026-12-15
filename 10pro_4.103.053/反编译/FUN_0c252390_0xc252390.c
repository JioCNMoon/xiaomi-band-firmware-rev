// FUN_0c252390 @ 0xc252390  (thumb)

undefined8 FUN_0c252390(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint unaff_r4;
  int iVar13;
  uint unaff_r5;
  int unaff_r7;
  int iVar14;
  int unaff_r9;
  int unaff_r10;
  int *piVar15;
  uint uStack00000000;
  
code_r0x0c252390:
  *(uint *)(unaff_r7 + 0x58) = param_1;
  uStack00000000 = unaff_r4 + 2;
code_r0x0c2523a0:
  iVar6 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
joined_r0x0c2523aa:
  if (iVar6 == 0) {
LAB_0c2523ac:
    iVar6 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2523b2:
    if (*(uint *)(unaff_r7 + 0x14) <= unaff_r5) {
      FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),
                   unaff_r5);
      iVar14 = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c252408;
    }
    if (((int)unaff_r4 <= *(int *)(unaff_r7 + 0x4c)) ||
       (*(uint *)(unaff_r7 + 0x4c) = unaff_r4, (int)unaff_r4 < 0xffff)) {
      uVar10 = (uint)*(ushort *)(iVar6 + unaff_r5 * 2);
      if (uVar10 == 0xffff) {
        *(short *)(iVar6 + unaff_r5 * 2) = (short)unaff_r4;
        iVar8 = *(int *)(unaff_r7 + 0x58);
        param_1 = iVar8 + 1;
        if (*(int *)(unaff_r7 + 0x5c) < (int)param_1) {
          uStack00000000 = param_1;
          iVar6 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
          if (iVar6 != 0) goto LAB_0c252404;
          iVar8 = *(int *)(unaff_r7 + 0x58);
          iVar6 = *(int *)(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
          param_1 = iVar8 + 1;
        }
        iVar14 = *(int *)(unaff_r7 + 0x54);
        *(uint *)(unaff_r7 + 0x58) = param_1;
        *(uint *)(iVar14 + iVar8 * 4) = unaff_r5;
      }
      else {
        iVar14 = *(int *)(unaff_r7 + 0x54);
        if (unaff_r4 != uVar10) {
          uStack00000000 = unaff_r5;
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar10,unaff_r4);
          goto LAB_0c252408;
        }
        param_1 = *(uint *)(unaff_r7 + 0x58);
      }
      piVar15 = (int *)(iVar14 + param_1 * 4);
      *(int *)(unaff_r7 + 4) = iVar14;
FUN_0c2522ae:
      while (0 < (int)param_1) {
        piVar15 = piVar15 + -1;
        iVar8 = *piVar15;
        uVar10 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar8);
        *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar6 + iVar8 * 2);
        param_1 = param_1 - 1;
        *(uint *)(unaff_r7 + 8) = uVar10;
        if (0xf2 < (uVar10 - 1 & 0xff)) {
          iVar14 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar10,iVar8);
          goto LAB_0c252408;
        }
        uVar9 = uVar10;
        if (0xb1 < uVar10) {
          uVar9 = uVar10 + 0xf;
        }
        unaff_r5 = (uint)*(byte *)(unaff_r10 + uVar9 * 4) + iVar8;
        if (*(int *)(unaff_r7 + 0x14) < (int)unaff_r5) {
          iVar14 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar10,iVar8);
          goto LAB_0c252408;
        }
        iVar14 = unaff_r10 + uVar9 * 4;
        bVar1 = *(byte *)(iVar14 + 3);
        uVar12 = (uint)*(byte *)(iVar14 + 1);
        *(uint *)(unaff_r7 + 0xc) = uVar12;
        if ((bVar1 & 0xfd) == 0xd) {
          uVar12 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar8 + 1) +
                   *(int *)(unaff_r7 + 0xc);
        }
        else if (bVar1 == 0xe) {
          uVar12 = uVar12 + (uVar10 - 0xec);
        }
        if (*(int *)(unaff_r7 + 0x18) < (int)uVar12) {
          iVar14 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar10,iVar8);
          goto LAB_0c252408;
        }
        unaff_r4 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar9 * 4 + unaff_r10 + 2) - uVar12);
        if ((*(int *)(unaff_r7 + 0x4c) < (int)unaff_r4) &&
           (*(uint *)(unaff_r7 + 0x4c) = unaff_r4, 0xfffe < (int)unaff_r4)) {
          iVar14 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar10,iVar8);
          goto LAB_0c252408;
        }
        if (0x77 < uVar10) {
          if (uVar10 == 0xea) {
            *(undefined4 *)(unaff_r7 + 8) = 0xea;
            *(uint *)(unaff_r7 + 0x58) = param_1;
            unaff_r5 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar8 + 1) + iVar8 + 1;
          }
          else {
            if (uVar10 < 0xeb) {
              if (1 < (uVar10 + 0x18 & 0xff)) goto FUN_0c25244a;
              *(uint *)(unaff_r7 + 0x58) = param_1;
              goto LAB_0c2523f2;
            }
            if (uVar10 != 0xeb) goto FUN_0c25244a;
            *(undefined4 *)(unaff_r7 + 8) = 0xeb;
            *(uint *)(unaff_r7 + 0x58) = param_1;
            unaff_r5 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar8 + 1) + iVar8 + 1;
          }
          goto LAB_0c2523b2;
        }
        if (0x68 < uVar10) goto code_r0x0c25234c;
        uVar10 = uVar10 - 0x23 & 0xff;
        if ((0xd < uVar10) || (-1 < (int)((0x3865U >> uVar10) << 0x1f))) goto FUN_0c25244a;
      }
      iVar8 = *(int *)(unaff_r7 + 0x1c);
      iVar14 = *(int *)(iVar8 + 0x10);
      uVar7 = *(undefined4 *)(unaff_r7 + 4);
      (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar6);
      iVar6 = *(int *)(iVar8 + 0x10);
      (**(code **)(iVar6 + 4))(iVar6 + 0x10,uVar7);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x4c);
      if ((int)((uint)*(byte *)(unaff_r9 + 0x6e) << 0x1e) < 0) {
        iVar8 = *(int *)(unaff_r9 + 0x138) * 8 + 0x40;
        iVar6 = iVar8;
        if (*(int *)(unaff_r9 + 0x44) != 0) {
          iVar14 = 0x40;
          goto LAB_0c252546;
        }
        iVar14 = 0x40;
      }
      else {
        iVar14 = 0x58;
        iVar6 = *(int *)(unaff_r9 + 0x138) * 8 + 0x58;
LAB_0c252546:
        iVar8 = iVar6 + (*(int *)(unaff_r9 + 0x88) + *(int *)(unaff_r9 + 0x7c)) * 0x10;
      }
      iVar13 = iVar8 + *(int *)(unaff_r9 + 0x140) * 8;
      puVar5 = (undefined4 *)
               FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),*(int *)(unaff_r9 + 0x104) + iVar13);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0c250caa;
      iVar13 = (int)puVar5 + iVar13;
      puVar5[5] = iVar13;
      *puVar5 = 1;
      puVar5[6] = *(undefined4 *)(unaff_r9 + 0x104);
      func_0x0c595e30(iVar13,*(undefined4 *)(unaff_r9 + 0x100),*(undefined4 *)(unaff_r9 + 0x104));
      iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
      (**(code **)(iVar13 + 4))(iVar13 + 0x10,*(undefined4 *)(unaff_r9 + 0x100));
      *(undefined4 *)(unaff_r9 + 0x100) = 0;
      puVar5[7] = *(undefined4 *)(unaff_r9 + 0x70);
      iVar13 = *(int *)(unaff_r9 + 0x7c);
      iVar11 = *(int *)(unaff_r9 + 0x88);
      if (iVar13 + iVar11 < 1) goto LAB_0c252666;
      if (((int)((uint)*(byte *)(unaff_r9 + 0x6e) << 0x1e) < 0) && (*(int *)(unaff_r9 + 0x44) == 0))
      {
        if (iVar13 < 1) goto LAB_0c2525ec;
        iVar6 = 0;
        goto LAB_0c2525d4;
      }
      puVar5[8] = (int)puVar5 + iVar6;
      if (*(int *)(unaff_r9 + 0x80) != 0) {
        func_0x0c595e30((int)puVar5 + iVar6,*(int *)(unaff_r9 + 0x80),*(int *)(unaff_r9 + 0x88) << 4
                       );
      }
      iVar6 = *(int *)(unaff_r9 + 0x7c);
      if (*(int *)(unaff_r9 + 0x74) == 0) goto LAB_0c252638;
      func_0x0c595e30(puVar5[8] + *(int *)(unaff_r9 + 0x88) * 0x10,*(int *)(unaff_r9 + 0x74),
                      iVar6 << 4);
      goto LAB_0c252634;
    }
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),unaff_r5)
    ;
    iVar14 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
LAB_0c252404:
  iVar6 = *(int *)(unaff_r7 + 0x50);
  iVar14 = *(int *)(unaff_r7 + 0x54);
LAB_0c252408:
  iVar13 = *(int *)(unaff_r7 + 0x1c);
  iVar8 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar8 + 4))(iVar8 + 0x10,iVar6);
  iVar6 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar6 + 4))(iVar6 + 0x10,iVar14);
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar5 = (undefined4 *)0x0;
  uVar7 = 6;
  goto LAB_0c250cb6;
code_r0x0c25234c:
  switch(uVar10) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    *(uint *)(unaff_r7 + 0x58) = param_1;
LAB_0c2523f2:
    uStack00000000 = unaff_r4;
    iVar6 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
    goto joined_r0x0c2523aa;
  case 0x6b:
    break;
  case 0x6d:
    *(uint *)(unaff_r7 + 0x58) = param_1;
    uStack00000000 = unaff_r4 + 1;
    iVar6 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
    if (iVar6 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x6d;
    iVar6 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
FUN_0c25244a:
    *(uint *)(unaff_r7 + 0x58) = param_1;
    goto LAB_0c2523b2;
  case 0x72:
  case 0x74:
    *(uint *)(unaff_r7 + 0x58) = param_1;
    uStack00000000 = unaff_r4 + 1;
    goto code_r0x0c2523a0;
  case 0x73:
    *(uint *)(unaff_r7 + 0x58) = param_1;
    uStack00000000 = unaff_r4 - 1;
    iVar6 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c));
    if (iVar6 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    goto code_r0x0c252390;
  }
  *(uint *)(unaff_r7 + 0x58) = param_1;
  unaff_r5 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar8 + 1) + iVar8 + 1;
  *(undefined4 *)(unaff_r7 + 8) = 0x6b;
  goto LAB_0c2523b2;
LAB_0c2525d4:
  do {
    while (*(int *)(*(int *)(unaff_r9 + 0x74) + iVar6 * 0x10) < 0xd4) {
      iVar6 = iVar6 + 1;
      if (iVar13 <= iVar6) goto LAB_0c2525e8;
    }
    iVar6 = iVar6 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar13 = *(int *)(unaff_r9 + 0x7c);
  } while (iVar6 < iVar13);
LAB_0c2525e8:
  iVar11 = *(int *)(unaff_r9 + 0x88);
LAB_0c2525ec:
  if (0 < iVar11) {
    iVar6 = 0;
    do {
      while (*(int *)(*(int *)(unaff_r9 + 0x80) + iVar6 * 0x10) < 0xd4) {
        iVar6 = iVar6 + 1;
        if (iVar11 <= iVar6) goto LAB_0c252608;
      }
      iVar6 = iVar6 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar11 = *(int *)(unaff_r9 + 0x88);
    } while (iVar6 < iVar11);
  }
LAB_0c252608:
  if (0 < *(int *)(unaff_r9 + 0x140)) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar13 = *(int *)(unaff_r9 + 0x148) + iVar6 * 8;
        if (0xd3 < *(int *)(iVar13 + 4)) break;
        *(undefined4 *)(iVar13 + 4) = 0;
        iVar6 = iVar6 + 1;
        if (*(int *)(unaff_r9 + 0x140) <= iVar6) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar6 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar6 = iVar6 + 1;
      *(undefined4 *)(*(int *)(unaff_r9 + 0x148) + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar6 < *(int *)(unaff_r9 + 0x140));
  }
LAB_0c252634:
  iVar6 = *(int *)(unaff_r9 + 0x7c);
LAB_0c252638:
  *(short *)((int)puVar5 + 0x2a) = (short)iVar6;
  iVar13 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar5 + 10) = (short)*(undefined4 *)(unaff_r9 + 0x88);
  *(short *)(puVar5 + 0xb) = (short)*(undefined4 *)(unaff_r9 + 0x8c);
  iVar6 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar6 + 4))(iVar6 + 0x10,*(undefined4 *)(unaff_r9 + 0x80));
  iVar6 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar6 + 4))(iVar6 + 0x10,*(undefined4 *)(unaff_r9 + 0x74));
LAB_0c252666:
  iVar6 = *(int *)(unaff_r9 + 0x138);
  puVar5[0xe] = iVar6;
  if (iVar6 != 0) {
    puVar5[0xd] = (int)puVar5 + iVar14;
    func_0x0c595e30((int)puVar5 + iVar14,*(undefined4 *)(unaff_r9 + 0x134),iVar6 << 3);
  }
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar6 + 4))(iVar6 + 0x10,*(undefined4 *)(unaff_r9 + 0x134));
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
    iVar14 = *(int *)(unaff_r9 + 0x178);
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar6 = (**(code **)(iVar6 + 8))(iVar6 + 0x10,*(undefined4 *)(unaff_r9 + 0x174),iVar14);
    if (iVar6 == 0) {
      if (iVar14 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar5[0x14] = 0;
      iVar6 = *(int *)(unaff_r9 + 0x174);
    }
    puVar5[0x14] = iVar6;
    puVar5[0x13] = *(undefined4 *)(unaff_r9 + 0x178);
    puVar5[0x15] = *(undefined4 *)(unaff_r9 + 0x18c);
    puVar5[0x12] = *(undefined4 *)(unaff_r9 + 400);
  }
  if (*(int *)(unaff_r9 + 0xcc) != unaff_r9 + 0xd0) {
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar6 + 4))(iVar6 + 0x10);
  }
  iVar6 = *(int *)(unaff_r9 + 0x140);
  puVar5[0xf] = iVar6;
  if (iVar6 != 0) {
    puVar5[9] = (int)puVar5 + iVar8;
    func_0x0c595e30((int)puVar5 + iVar8,*(undefined4 *)(unaff_r9 + 0x148),iVar6 << 3);
  }
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar6 + 4))(iVar6 + 0x10,*(undefined4 *)(unaff_r9 + 0x148));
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
    uVar10 = *(uint *)(unaff_r9 + 0xb8);
    if (uVar10 != 0) {
      uVar10 = 1;
    }
  }
  else {
    uVar10 = 1;
  }
  bVar1 = *(byte *)((int)puVar5 + 0x11);
  bVar3 = (byte)((uVar10 & 1) << 3);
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
  iVar6 = piVar15[4];
  *(undefined1 *)(puVar5 + 1) = 1;
  piVar15 = (int *)(iVar6 + 0x50);
  iVar14 = *piVar15;
  *(undefined4 **)(iVar14 + 4) = puVar5 + 2;
  puVar5[2] = iVar14;
  puVar5[3] = piVar15;
  *(undefined4 **)(iVar6 + 0x50) = puVar5 + 2;
  if (*(int *)(unaff_r9 + 4) != 0) {
    iVar6 = *(int *)(unaff_r9 + 0x18);
    piVar15 = *(int **)(unaff_r9 + 0x1c);
    *(int **)(iVar6 + 4) = piVar15;
    *piVar15 = iVar6;
    *(undefined4 *)(unaff_r9 + 0x18) = 0;
    *(undefined4 *)(unaff_r9 + 0x1c) = 0;
  }
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar6 + 4))(iVar6 + 0x10);
  uVar7 = 0xfffffffe;
LAB_0c250cb6:
  return CONCAT44(uVar7,puVar5);
}


