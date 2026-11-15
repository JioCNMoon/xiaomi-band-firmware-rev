//  @ 0xc1ec0e0  (thumb)

undefined4 FUN_0c1ec0e0(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  int *piVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar21;
  byte bVar22;
  undefined4 *puVar23;
  int iVar24;
  byte abStack_38 [20];
  uint uVar20;
  
  uVar17 = *(byte *)(param_2 + 0x14) & 0x1f;
  if (*(char *)(param_2 + 0x10) != '\0') {
    if (*(char *)(param_2 + 0x10) != '\x01') goto LAB_0c1ec1ee;
    uVar7 = func_0x0c1d7dd4();
    iVar8 = func_0x0c434c78(uVar7,0x2c6c4c43);
    if (iVar8 != 0) goto LAB_0c1ec1ee;
    iVar8 = func_0x0c1d98ac(abStack_38 + 4,*(undefined4 *)(param_2 + 4),2);
    if (iVar8 == 0) {
      iVar8 = support_dark_mode((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15,
                                ((uint)*(ushort *)(param_2 + 0x16) << 0x10) >> 0x15,
                                *(byte *)(param_2 + 0x14) & 0x1f);
      if (iVar8 == 0) {
        uVar7 = 0x21a;
        uVar15 = 0x2c689363;
        goto LAB_0c1ec16e;
      }
      uVar7 = *(undefined4 *)(iVar8 + 8);
      func_0x0c1d7cfe(abStack_38 + 4,4,0);
      iVar5 = FUN_0c1dbd46(abStack_38 + 4,uVar7,*(undefined4 *)(iVar8 + 4),0);
      func_0x0c4744c8(abStack_38 + 4);
      if (iVar5 == 0) {
        *(undefined4 *)(param_2 + 0x18) = uVar7;
        *(undefined4 *)(param_2 + 0x24) = 0x7615600d;
        FUN_0c1e9be0(iVar8);
        goto code_r0x0c1ec1e8;
      }
      FUN_0c1e8abc(uVar7);
      func_0x0c1d8498(iVar8);
      uVar7 = 0x226;
      uVar4 = 0x2c685e20;
      uVar15 = 0x2c689363;
LAB_0c1ec1cc:
      uVar6 = 3;
      goto LAB_0c1ec1d0;
    }
    uVar7 = 0x213;
    uVar15 = 0x2c689363;
LAB_0c1ec13a:
    uVar6 = 0x2c685e00;
    uVar4 = 2;
    goto LAB_0c1ec13e;
  }
  piVar14 = *(int **)(*(int *)(param_2 + 4) + 8);
  if (*piVar14 == 0x7615600d) {
    *(int **)(param_2 + 0x18) = piVar14;
    *(undefined4 *)(param_2 + 0x24) = 0;
    return 1;
  }
LAB_0c1ec1ee:
  if (2 < uVar17 - 4) {
    switch(uVar17) {
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xd:
    case 0xe:
      goto code_r0x0c1ec438;
    default:
      goto LAB_0c1ec17e;
    case 0x10:
    case 0x12:
      break;
    }
  }
  if ((*(uint *)(param_2 + 0x14) & 0x3c00) == 0) {
    uVar17 = 0x40010U >> (*(byte *)(param_2 + 0x14) & 0x1f) & 1;
  }
  else {
    uVar17 = 0;
  }
  if (*(char *)(param_2 + 0x10) == '\x01') {
    uVar7 = func_0x0c1d7dd4(*(undefined4 *)(param_2 + 4));
    iVar8 = func_0x0c434c78(uVar7,0x2c6be999);
    if (iVar8 != 0) {
      return 0;
    }
    iVar8 = func_0x0c1d98ac(abStack_38 + 4,*(undefined4 *)(param_2 + 4),2);
    if (iVar8 != 0) {
      uVar7 = 0x8a;
      uVar15 = 0x2c6892f7;
      goto LAB_0c1ec13a;
    }
    iVar8 = func_0x0c1c13f8(*(byte *)(param_2 + 0x14) & 0x1f);
    uVar18 = (uint)((int)(short)(ushort)((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15) *
                    (int)(short)(*(ushort *)(param_2 + 0x16) >> 5) * iVar8) >> 3;
    if (uVar17 == 0) {
      iVar8 = func_0x0c1d78e8(uVar18);
      if (iVar8 == 0) {
        uVar7 = 0x94;
        uVar15 = 0x2c6892f7;
LAB_0c1ec16e:
        func_0x0c1d97ec(3,0x2c6850b7,uVar7,uVar15,0x2c67df9c);
        func_0x0c4744c8(abStack_38 + 4);
        return 0;
      }
      func_0x0c1d7cfe(abStack_38 + 4,4,0);
      iVar9 = FUN_0c1dbd46(abStack_38 + 4,iVar8,uVar18,0);
      func_0x0c4744c8(abStack_38 + 4);
      iVar5 = iVar8;
      if (iVar9 != 0) {
        func_0x0c1d8498(iVar8);
        uVar7 = 0x9f;
        uVar4 = 0x2c685e20;
        uVar15 = 0x2c6892f7;
        goto LAB_0c1ec1cc;
      }
    }
    else {
      iVar8 = 0;
      iVar5 = 0;
    }
  }
  else {
    if (*(char *)(param_2 + 0x10) != '\0') {
      return 0;
    }
    iVar8 = *(int *)(*(int *)(param_2 + 4) + 8);
    if (iVar8 == 0) {
      uVar7 = 0xa9;
      uVar4 = 0x2c685e31;
      uVar15 = 0x2c6892f7;
code_r0x0c1ec300:
      uVar6 = 2;
LAB_0c1ec1d0:
      func_0x0c1d97ec(uVar6,0x2c6850b7,uVar7,uVar15,uVar4);
      return 0;
    }
    uVar18 = *(uint *)(*(int *)(param_2 + 4) + 4);
    iVar5 = 0;
  }
  puVar10 = (undefined4 *)
            FUN_0c1e8a4c((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15,
                         ((uint)*(ushort *)(param_2 + 0x16) << 0x10) >> 0x15,
                         *(byte *)(param_2 + 0x14) & 0x1f,0);
  if (puVar10 == (undefined4 *)0x0) {
    func_0x0c1d97ec(3,0x2c6850b7,0xb7,0x2c6892f7,0x2c67df9c);
    if (iVar5 == 0) {
      return 0;
    }
    func_0x0c1d8498(iVar5);
    return 0;
  }
  puVar23 = puVar10 + 0x30;
  *(undefined4 *)(param_2 + 0x24) = 0x7615600d;
  *puVar10 = 0x7615600d;
  puVar10[0x2d] = *(undefined4 *)(param_2 + 8);
  *(undefined4 **)(param_2 + 0x18) = puVar10;
  if ((*(char *)(param_2 + 0x10) != '\x01') || (uVar17 == 0)) {
    uVar7 = FUN_0c1eb7f8(iVar8,param_2 + 0x14,puVar10 + 1,puVar23,*(undefined4 *)(param_2 + 8),0);
LAB_0c1ec3e0:
    if (iVar5 != 0) {
      func_0x0c1d8498(iVar5);
      return uVar7;
    }
    return uVar7;
  }
  func_0x0c1d7cfe(abStack_38 + 4,4,0);
  iVar8 = FUN_0c1dbd46(abStack_38 + 4,puVar23,uVar18,0);
  func_0x0c4744c8(abStack_38 + 4);
  if (iVar8 == 0) {
    is_delete(puVar10 + 1,(uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15,
              ((uint)*(ushort *)(param_2 + 0x16) << 0x10) >> 0x15,
              ((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15) << 2,puVar23,1,1,
              *(byte *)(param_2 + 0x15) & 1);
    uVar7 = 1;
    goto LAB_0c1ec3e0;
  }
  FUN_0c1e8abc(puVar10);
  uVar7 = 0xce;
  uVar15 = 0x2c6892f7;
  goto code_r0x0c1ec3ae;
code_r0x0c1ec438:
  iVar8 = *(int *)(param_2 + 4);
  bVar22 = *(byte *)(param_2 + 0x14) & 0x1f;
  if (*(char *)(param_2 + 0x10) == '\x01') {
    uVar7 = func_0x0c1d7dd4(iVar8);
    iVar5 = func_0x0c434c78(uVar7,0x2c6be999);
    if (iVar5 != 0) {
      return 0;
    }
    iVar5 = func_0x0c1d98ac(abStack_38 + 4,*(undefined4 *)(param_2 + 4),2);
    if (iVar5 == 0) {
      func_0x0c1d7cfe(abStack_38 + 4,4,0);
      goto code_r0x0c1ec486;
    }
    uVar7 = 0xfa;
    uVar4 = 0x2c685e00;
    uVar15 = 0x2c6892a0;
    goto code_r0x0c1ec300;
  }
  if ((*(char *)(param_2 + 0x10) == '\0') && (*(int *)(iVar8 + 8) == 0)) {
    uVar7 = 0x102;
    uVar4 = 0x2c685e31;
    uVar15 = 0x2c6892a0;
    goto code_r0x0c1ec300;
  }
code_r0x0c1ec486:
  puVar10 = (undefined4 *)
            FUN_0c1e8a4c((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15,
                         ((uint)*(ushort *)(param_2 + 0x16) << 0x10) >> 0x15,
                         *(byte *)(param_2 + 0x14) & 0x1f,0);
  if (puVar10 == (undefined4 *)0x0) {
    uVar7 = 0x10a;
    uVar4 = 0x2c67df9c;
    uVar15 = 0x2c6892a0;
    goto LAB_0c1ec1cc;
  }
  *(undefined4 *)(param_2 + 0x24) = 0x7615600d;
  *puVar10 = 0x7615600d;
  puVar10[0x2d] = *(undefined4 *)(param_2 + 8);
  *(undefined4 **)(param_2 + 0x18) = puVar10;
  uVar17 = func_0x0c1c13f8(*(byte *)(param_2 + 0x14) & 0x1f);
  uVar19 = *(int *)(param_2 + 0x14) << 0xb;
  uVar20 = uVar19 >> 0x15;
  uVar18 = ((uint)*(ushort *)(param_2 + 0x16) << 0x10) >> 0x15;
  if (bVar22 == 7) {
    uVar20 = uVar20 + 0x3f & 0xffffffc0;
  }
  else if (bVar22 == 8) {
    uVar20 = uVar20 + 0x1f & 0xffffffe0;
  }
  else {
    uVar20 = uVar20 + 0xf & 0xfffffff0;
  }
  uVar7 = FUN_0c1e9260(bVar22);
  iVar9 = (int)(uVar20 * uVar17) >> 3;
  uVar16 = 1 << (uVar17 & 0xff);
  iVar5 = (int)(short)(ushort)(uVar19 >> 0x15) * (int)(short)uVar17 + 7 >> 3;
  iVar24 = (int)puVar10 + iVar9 * uVar18 + 0xc0;
  if ((byte)(bVar22 - 7) < 4) {
    if (*(char *)(param_2 + 0x10) == '\x01') {
      iVar11 = FUN_0c1dbd46(abStack_38 + 4,iVar24,4 << (uVar17 & 0xff),0);
      iVar21 = iVar24;
      if (iVar11 != 0) {
        uVar7 = 0x129;
        uVar15 = 0x2c685e20;
        goto code_r0x0c1ec572;
      }
    }
    else {
      iVar21 = *(int *)(iVar8 + 8);
    }
  }
  else {
    iVar21 = 0;
  }
  FUN_0c1e6d68(iVar24,iVar21,uVar16 & 0xffff,*(undefined4 *)(param_2 + 8));
  is_delete(puVar10 + 1,uVar20,uVar18,iVar9,puVar10 + 0x30,uVar7,1,*(byte *)(param_2 + 0x15) & 1);
  iVar21 = *(int *)(iVar8 + 8);
  if ((byte)(bVar22 - 7) < 4) {
    iVar21 = iVar21 + (4 << (uVar17 & 0xff));
  }
  iVar8 = iVar5 * uVar18;
  iVar11 = puVar10[6];
  if (iVar9 != iVar5) {
    if (*(char *)(param_2 + 0x10) == '\x01') {
      iVar21 = func_0x0c1d78e8(iVar8);
      if (iVar21 == 0) {
        uVar7 = 0x155;
        uVar15 = 0x2c67df9c;
code_r0x0c1ec572:
        func_0x0c1d97ec(3,0x2c6850b7,uVar7,0x2c6892a0,uVar15);
        func_0x0c4744c8(abStack_38 + 4);
        FUN_0c1e8abc(puVar10);
        return 0;
      }
      iVar12 = FUN_0c1dbd46(abStack_38 + 4,iVar21,iVar8,0);
      func_0x0c4744c8(abStack_38 + 4);
      iVar8 = iVar21;
      if (iVar12 != 0) {
        FUN_0c1e8abc(puVar10);
        func_0x0c1d8498(iVar21);
        uVar7 = 0x15f;
        uVar15 = 0x2c6892a0;
        goto code_r0x0c1ec3ae;
      }
    }
    else {
      iVar8 = 0;
    }
    uVar19 = 0;
    do {
      uVar13 = (ushort)uVar19 & 0xff;
      if ((uVar16 <= uVar19) || (*(int *)(iVar24 + uVar19 * 4) == 0)) goto code_r0x0c1ec6ba;
      uVar19 = uVar19 + 1;
    } while (uVar19 != 0x100);
    uVar19 = 0xff;
    uVar13 = 0xff;
code_r0x0c1ec6ba:
    if (uVar16 - 1 == uVar19) {
      if (iVar5 < iVar9) {
        func_0x0c1d97ec(3,0x2c6850b7,0x16b,0x2c6892a0,0x2c685e39);
      }
      uVar13 = 0;
    }
    abStack_38[0] = 0xff;
    abStack_38[1] = 0x55;
    abStack_38[2] = 0x11;
    abStack_38[3] = 1;
    bVar1 = (byte)uVar17;
    bVar2 = (byte)(uVar17 >> 8);
    bVar3 = (byte)(uVar17 >> 0x10);
    bVar22 = (byte)(uVar17 >> 0x18);
    bVar22 = abStack_38
             [LZCOUNT((uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1)
                                       << 1 | bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 |
                                    bVar1 >> 5 & 1) << 1 | bVar1 >> 6 & 1) << 1 | bVar1 >> 7) <<
                      0x18 | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x10 |
                      (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1)
                                       << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                    bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 8 |
                      (uint)(byte)((((((((bVar22 & 1) << 1 | bVar22 >> 1 & 1) << 1 | bVar22 >> 2 & 1
                                       ) << 1 | bVar22 >> 3 & 1) << 1 | bVar22 >> 4 & 1) << 1 |
                                    bVar22 >> 5 & 1) << 1 | bVar22 >> 6 & 1) << 1 | bVar22 >> 7))];
    for (iVar24 = 0; iVar24 < (int)uVar18; iVar24 = iVar24 + 1) {
      func_0x0c1ba740(iVar11,iVar21,iVar5);
      func_0x0c4349c0(iVar11 + iVar5,(int)(short)(ushort)bVar22 * (int)(short)uVar13 & 0xff,
                      iVar9 - iVar5);
      FUN_0c1e6c02(uVar17,iVar11,iVar5);
      iVar21 = iVar21 + iVar5;
      iVar11 = iVar11 + iVar9;
    }
    if (iVar8 == 0) {
      return 1;
    }
code_r0x0c1ec1e8:
    func_0x0c1d8498(iVar8);
    return 1;
  }
  if (*(char *)(param_2 + 0x10) != '\x01') {
    func_0x0c1ba740(iVar11,iVar21);
code_r0x0c1ec63e:
    FUN_0c1e6c02(uVar17,iVar11,iVar8);
    return 1;
  }
  iVar5 = FUN_0c1dbd46(abStack_38 + 4,iVar11,iVar8,0);
  func_0x0c4744c8(abStack_38 + 4);
  if (iVar5 == 0) goto code_r0x0c1ec63e;
  FUN_0c1e8abc(puVar10);
  uVar7 = 0x149;
  uVar15 = 0x2c6892a0;
code_r0x0c1ec3ae:
  uVar6 = 0x2c685e20;
  uVar4 = 3;
LAB_0c1ec13e:
  func_0x0c1d97ec(uVar4,0x2c6850b7,uVar7,uVar15,uVar6);
LAB_0c1ec17e:
  return 0;
}


