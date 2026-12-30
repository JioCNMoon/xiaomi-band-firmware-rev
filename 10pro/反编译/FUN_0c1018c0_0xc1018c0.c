// FUN_0c1018c0 @ 0xc1018c0  (thumb)

uint FUN_0c1018c0(int param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uStack_38;
  uint uStack_30;
  uint auStack_2c [2];
  
  uVar11 = *(uint *)(param_2 + 0x30);
  uVar12 = uVar11 << 0xb;
  if ((int)uVar12 < 0) {
    iVar6 = *(int *)(param_1 + 0x68);
    uVar12 = *(int *)(param_2 + 0x34) + param_4;
    uVar8 = *(uint *)(iVar6 + 0x48);
    if (uVar12 < *(uint *)(param_2 + 0x2c)) {
      uVar12 = *(uint *)(param_2 + 0x2c);
    }
    if (uVar8 == 0) {
      uVar8 = *(uint *)(iVar6 + 0x1c);
    }
    uVar14 = 0x3fe;
    if (*(uint *)(iVar6 + 0x28) < 0x3ff) {
      uVar14 = *(uint *)(iVar6 + 0x28);
    }
    if (uVar8 >> 3 <= uVar14) {
      uVar14 = uVar8 >> 3;
    }
    if (uVar14 < uVar12) {
      *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x34);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
      uVar8 = FUN_0c101324(param_1,param_2);
      uVar11 = *(uint *)(param_2 + 0x30);
      if (uVar8 != 0) goto LAB_0c101b02;
      uVar11 = uVar11 & 0xffefffff;
      *(uint *)(param_2 + 0x30) = uVar11;
    }
  }
  if (param_4 == 0) {
    return 0;
  }
  iVar6 = param_2 + 0x40;
  uVar14 = param_4;
  uStack_38 = param_3;
LAB_0c101920:
  if ((int)(uVar11 << 0xe) < 0) {
    iVar10 = *(int *)(param_1 + 0x68);
    uVar12 = *(uint *)(iVar10 + 0x1c);
    if (*(uint *)(param_2 + 0x3c) != uVar12) {
      uVar9 = *(uint *)(param_2 + 0x38);
      uVar11 = uVar14;
      uVar14 = *(uint *)(param_2 + 0x3c);
      goto LAB_0c10195c;
    }
    if (-1 < (int)(uVar11 << 0xb)) goto LAB_0c1019da;
  }
  else {
    uVar8 = uVar11 & 0x100000;
    if (uVar8 == 0) goto LAB_0c1019cc;
  }
  uVar9 = 0xfffffffe;
  *(undefined4 *)(param_2 + 0x38) = 0xfffffffe;
  *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x34);
  uVar7 = *(uint *)(param_2 + 0x34);
LAB_0c101938:
  *(uint *)(param_2 + 0x30) = uVar11 | 0x20000;
  iVar10 = *(int *)(param_1 + 0x68);
  uVar12 = *(uint *)(iVar10 + 0x1c);
  uVar11 = uVar14;
  uVar14 = uVar7;
LAB_0c10195c:
  uVar12 = uVar12 - uVar14;
  if (uVar11 <= uVar12) {
    uVar12 = uVar11;
  }
  if (uVar9 != 0xfffffffe) goto LAB_0c1019bc;
  do {
    do {
      if (*(uint *)(iVar10 + 0x1c) < uVar12 + uVar14) {
        uVar8 = FUN_0c124180(0x2cb25a00,0xe9,0);
        goto LAB_0c101afe;
      }
      uVar8 = FUN_0c0fe6ac(param_1,iVar6,param_1,1,uVar9,uVar14,uStack_38,uVar12);
      if (uVar8 == 0) {
        uStack_38 = uStack_38 + uVar12;
        uVar14 = uVar11 - uVar12;
        *(uint *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + uVar12;
        *(uint *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + uVar12;
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
        if (uVar14 == 0) {
          return param_4;
        }
        uVar11 = *(uint *)(param_2 + 0x30);
        goto LAB_0c101920;
      }
      if ((uVar8 != 0xffffffac) || (uVar8 = FUN_0c101324(param_1,param_2), uVar8 != 0))
      goto LAB_0c101afe;
      uVar9 = *(uint *)(param_2 + 0x38);
      uVar14 = *(uint *)(param_2 + 0x3c);
      iVar10 = *(int *)(param_1 + 0x68);
    } while (uVar9 == 0xfffffffe);
LAB_0c1019bc:
  } while (uVar9 < *(uint *)(iVar10 + 0x20));
  uVar8 = 0;
  FUN_0c124180(0x2cb25a00,0xe8);
  param_4 = uStack_38;
LAB_0c1019cc:
  if (*(int *)(param_2 + 0x34) == 0) {
LAB_0c1019d6:
    iVar10 = *(int *)(param_1 + 0x68);
LAB_0c1019da:
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar10 + 0x20);
    uVar7 = *(uint *)(param_2 + 0x34);
    uVar11 = *(uint *)(param_2 + 0x38);
    while (uVar8 = FUN_0c100c5c(param_1,&uStack_30), uVar9 = uStack_30, uVar8 == 0) {
      iVar10 = *(int *)(param_1 + 0x68);
      if (uStack_30 < *(uint *)(iVar10 + 0x20)) {
        uVar8 = (**(code **)(iVar10 + 0xc))(iVar10,uStack_30);
        if (0 < (int)uVar8) goto LAB_0c101bca;
        if (uVar8 == 0) {
          if (uVar7 == 0) {
            *(uint *)(param_2 + 0x38) = uVar9;
            *(undefined4 *)(param_2 + 0x3c) = 0;
            uVar11 = *(uint *)(param_2 + 0x30);
          }
          else {
            iVar10 = *(int *)(param_1 + 0x68);
            uVar12 = uVar7 - 1;
            uVar8 = *(uint *)(iVar10 + 0x1c);
            uVar15 = uVar8 - 8;
            if (uVar12 < uVar15) {
              uVar15 = uVar7;
              if (uVar7 != uVar8) goto LAB_0c101a72;
              uVar15 = 1;
              uVar13 = 0;
              goto LAB_0c101be4;
            }
            iVar5 = FUN_0c67e828(uVar12 / uVar15 - 1);
            uVar12 = (uVar12 + (iVar5 + 2) * -4) / uVar15;
            iVar5 = FUN_0c67e828(uVar12);
            uVar15 = (uVar7 + iVar5 * -4) - uVar12 * uVar15;
            if (uVar8 == uVar15) goto LAB_0c101bd6;
            if (uVar15 != 0) {
LAB_0c101a72:
              uVar12 = 0;
              while( true ) {
                if ((*(uint *)(iVar10 + 0x20) <= uVar11) ||
                   (uVar13 = uVar12 + 1, *(uint *)(iVar10 + 0x1c) < uVar13)) goto LAB_0c101c76;
                uVar8 = FUN_0c0fe014(param_1,0,param_1,uVar15 - uVar12,uVar11,uVar12,auStack_2c,1);
                if (uVar8 != 0) goto LAB_0c101afe;
                uVar8 = FUN_0c0fe780(param_1,iVar6,param_1,uVar9,uVar12,auStack_2c,1);
                if (uVar8 != 0) break;
                if (uVar15 == uVar13) goto LAB_0c101c68;
                iVar10 = *(int *)(param_1 + 0x68);
                uVar12 = uVar13;
              }
              goto joined_r0x0c101c54;
            }
LAB_0c101c68:
            *(uint *)(param_2 + 0x38) = uVar9;
            *(uint *)(param_2 + 0x3c) = uVar15;
            uVar11 = *(uint *)(param_2 + 0x30);
            uVar7 = uVar15;
          }
          goto LAB_0c101938;
        }
      }
      else {
        FUN_0c124180(0x2cb25a00,0x114,0);
LAB_0c101bca:
        FUN_0c124180(0x2cb25a00,0x116,0);
LAB_0c101bd6:
        iVar10 = uVar12 + 1;
        bVar2 = (byte)iVar10;
        bVar3 = (byte)((uint)iVar10 >> 8);
        bVar4 = (byte)((uint)iVar10 >> 0x10);
        bVar1 = (byte)((uint)iVar10 >> 0x18);
        uVar13 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1
                                          ) << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                       bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                 bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                               bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                             bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1
                                          ) << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                       bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                         8 | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                              bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                            bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                          bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
        uVar15 = uVar13 + 1;
LAB_0c101be4:
        uVar12 = 0;
        auStack_2c[0] = uVar11;
        while( true ) {
          iVar10 = uVar12 * 4;
          uVar8 = FUN_0c0fe780(param_1,iVar6,param_1,uVar9,iVar10,auStack_2c,4);
          if (uVar8 != 0) break;
          if (uVar13 != uVar12) {
            if ((*(uint *)(*(int *)(param_1 + 0x68) + 0x20) <= auStack_2c[0]) ||
               (*(uint *)(*(int *)(param_1 + 0x68) + 0x1c) < iVar10 + 4U)) goto LAB_0c101c76;
            uVar8 = FUN_0c0fe014(param_1,0,param_1,4,auStack_2c[0],iVar10,auStack_2c,4);
            if (uVar8 != 0) goto LAB_0c101afe;
          }
          uVar12 = uVar12 + 1;
          if (uVar15 == uVar12) {
            uVar15 = uVar15 << 2;
            goto LAB_0c101c68;
          }
        }
      }
joined_r0x0c101c54:
      if (uVar8 != 0xffffffac) break;
      *(undefined4 *)(param_2 + 0x40) = 0xffffffff;
    }
  }
  else {
    auStack_2c[0] = uVar8;
    uVar8 = FUN_0c0fe494(param_1,iVar6,*(undefined4 *)(param_2 + 0x28),
                         *(undefined4 *)(param_2 + 0x2c),*(int *)(param_2 + 0x34) + -1,
                         param_2 + 0x38,auStack_2c);
    if (uVar8 == 0) {
      func_0x0c4c8980(*(undefined4 *)(param_2 + 0x4c),0xff,
                      *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x28));
      *(undefined4 *)(param_2 + 0x40) = 0xffffffff;
      goto LAB_0c1019d6;
    }
  }
LAB_0c101afe:
  uVar11 = *(uint *)(param_2 + 0x30);
LAB_0c101b02:
  *(uint *)(param_2 + 0x30) = uVar11 | 0x80000;
  return uVar8;
LAB_0c101c76:
  uVar8 = 0xffffffac;
  goto LAB_0c101afe;
}


