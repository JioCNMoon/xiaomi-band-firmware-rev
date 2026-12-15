// searchers @ 0xc1d6785  (thumb)

/* WARNING: Possible PIC construction at 0x0c1d63d6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c1d6348: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c1d61b2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1d634c) */
/* WARNING: Removing unreachable block (ram,0x0c1d6354) */
/* WARNING: Removing unreachable block (ram,0x0c1d63da) */
/* WARNING: Removing unreachable block (ram,0x0c1d63e8) */
/* WARNING: Removing unreachable block (ram,0x0c1d61b6) */
/* WARNING: Removing unreachable block (ram,0x0c1d614e) */
/* WARNING: Removing unreachable block (ram,0x0c1d64d8) */
/* WARNING: Removing unreachable block (ram,0x0c1d64e8) */
/* WARNING: Removing unreachable block (ram,0x0c1d64f6) */
/* WARNING: Removing unreachable block (ram,0x0c1d650a) */
/* WARNING: Removing unreachable block (ram,0x0c1d6516) */
/* WARNING: Removing unreachable block (ram,0x0c1d6178) */
/* WARNING: Removing unreachable block (ram,0x0c1d61bc) */
/* WARNING: Removing unreachable block (ram,0x0c1d64ca) */
/* WARNING: Removing unreachable block (ram,0x0c1d61d0) */
/* WARNING: Removing unreachable block (ram,0x0c1d61de) */
/* WARNING: Removing unreachable block (ram,0x0c1d61ec) */
/* WARNING: Removing unreachable block (ram,0x0c1d621a) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint searchers(undefined4 *param_1)

{
  byte bVar1;
  longlong lVar2;
  short sVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  int iVar15;
  uint uVar16;
  undefined2 *puVar17;
  char *pcVar18;
  uint uVar19;
  int *unaff_r4;
  int *piVar20;
  int *unaff_r5;
  int iVar21;
  int *piVar22;
  int *unaff_r6;
  int iVar23;
  uint *puVar24;
  undefined1 *unaff_r7;
  undefined1 *puVar25;
  uint unaff_r8;
  int *unaff_r9;
  uint *puVar26;
  undefined4 unaff_lr;
  bool bVar27;
  uint in_fpscr;
  float fVar28;
  float fVar29;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 **ppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint auStack_98 [8];
  uint uStack_78;
  int iStack_74;
  undefined1 auStack_70 [4];
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined2 uStack_60;
  short sStack_5e;
  undefined2 uStack_5c;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined2 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_34;
  
  fVar29 = fRam0c1d68cc;
  iVar21 = 0;
  piVar20 = (int *)*param_1;
  iVar23 = *piVar20;
  uVar11 = func_0x0c280a18();
  uVar16 = _DAT_0c1d68dc;
  fVar6 = fRam0c1d68d4;
  fVar5 = fRam0c1d68d0;
  uVar19 = (uint)*(short *)((int)piVar20 + 0x6a);
  do {
    uStack_34 = 0;
    if (*(byte *)(iVar23 + 0x10) < 10) {
      lVar2 = (ulonglong)uVar16 * (ulonglong)((uint)*(byte *)(iVar23 + 0x10) * 1000);
      uVar11 = (uint)lVar2;
      fVar28 = (float)VectorSignedToFloat((uint)((ulonglong)lVar2 >> 0x21),
                                          (byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      fVar28 = fVar29;
    }
    fVar28 = ((float)piVar20[uVar19 * 3 + 0x1d] * fVar28) / fVar29;
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar28 != 0.0) {
      iVar15 = piVar20[uVar19 * 3 + 0x1c];
      *(char *)(iVar23 + 8) = (0.0 < fVar28 * fVar6) * (char)(int)(fVar28 * fVar6);
      *(short *)(iVar23 + 6) = (short)(int)(fVar28 * fVar5);
      uVar11 = func_0x0c1d5b14(iVar23,iVar15,0xffffffff,&uStack_34);
      uVar19 = (uint)*(short *)((int)piVar20 + 0x6a);
    }
    sVar3 = (short)uVar19 + 1;
    uVar19 = (uint)sVar3;
    iVar21 = iVar21 + 1;
    *(short *)((int)piVar20 + 0x6a) = sVar3;
    if (uVar19 == *(byte *)((int)piVar20 + 0x69)) {
      uVar19 = (uint)(char)piVar20[0x1a];
      if ((int)uVar19 < 0) break;
      *(short *)((int)piVar20 + 0x6a) = (short)(char)piVar20[0x1a];
    }
    iVar15 = piVar20[uVar19 * 3 + 0x1b] + uStack_34;
    if (0 < iVar15) {
      uStack_40 = 0;
      uStack_3c = 0;
      uVar16 = func_0x0c280bc0(piVar20 + 2,_DAT_0c1d68d8,iVar15,iVar15 >> 0x1f);
      return uVar16;
    }
    uVar11 = uStack_34;
  } while (iVar21 <= (int)(uint)*(byte *)((int)piVar20 + 0x69));
  *(undefined2 *)(iVar23 + 0xd8) = 0;
  *(undefined1 *)(iVar23 + 0xda) = 0;
  if ((char)piVar20[0x3d] == '\0') {
    return uVar11;
  }
  piVar12 = piVar20 + 0x3e;
  *(undefined1 *)(piVar20 + 0x3d) = 0;
  puVar26 = &uStack_78;
  puVar25 = auStack_70;
  if (piVar20 == (int *)0x0) {
    return 0xffffffea;
  }
  piVar22 = (int *)*piVar20;
  if (*piVar22 < 0) {
    return 0xffffffed;
  }
  uVar16 = (uint)*(byte *)(piVar20 + 0x3f);
  piVar10 = piVar12;
  if (uVar16 < 8) {
    if (uVar16 != 5) {
      if ((char)piVar22[0x36] != '\0') {
        uVar11 = *(byte *)((int)piVar20 + 0xff) & 0xf;
        if (uVar11 < *(byte *)((int)piVar22 + 0xd9)) {
          return 0xfffffff0;
        }
        if (uVar11 == *(byte *)((int)piVar22 + 0xd9)) {
          if ((int)((uint)*(byte *)((int)piVar20 + 0xff) << 0x1b) < 0) {
            if (uVar16 == 1) {
              return 0xfffffff0;
            }
            func_0x0c595e30(piVar20 + 0x3e,piVar12,0x84);
            *(undefined1 *)(piVar20 + 0x3d) = 1;
            return 0;
          }
          if (*(char *)((int)piVar22 + 0xda) != '\0') {
            if (uVar16 != 3) {
              if (uVar16 == 7) goto LAB_0c1d5d8e;
              if (uVar16 != 1) {
                return 0xfffffff0;
              }
            }
            if (-1 < (int)(~(uint)*(byte *)(piVar20 + 0x40) << 0x18)) {
              return 0xfffffff0;
            }
          }
        }
LAB_0c1d5d8e:
        func_0x0c280a18(piVar22 + 0x1e);
        *(undefined1 *)(piVar22 + 0x36) = 0;
        *(undefined1 *)(piVar20 + 0x3d) = 0;
      }
      func_0x0c280a18(piVar20 + 2);
      piVar10 = (int *)func_0x0c280a18(piVar22 + 6);
      uVar16 = (uint)*(byte *)(piVar20 + 0x3f);
      goto LAB_0c1d5d0a;
    }
code_r0x0c1d5c96:
    func_0x0c280a18(piVar22 + 0x1e);
    func_0x0c280a18(piVar20 + 2);
    func_0x0c280a18(piVar22 + 6);
    *(undefined2 *)(piVar22 + 0x36) = 0;
    *(undefined1 *)((int)piVar22 + 0xda) = 0;
    *(undefined1 *)(piVar20 + 0x3d) = 0;
    uStack_58 = func_0x0c287754();
    uStack_50 = 0;
    func_0x0c287554(piVar22[5],&uStack_58,*(undefined2 *)(_DAT_0c1d5fe4 + 4));
    uStack_58._0_4_ = 0;
    uStack_58._4_4_ = 0;
    puVar17 = (undefined2 *)((short)piVar22[1] + 1);
    if (puVar17 == (undefined2 *)0x0) {
      return 0;
    }
    iVar23 = 0x3f02;
    iVar21 = *piVar22;
    unaff_lr = 0xc1d63db;
    piVar10 = (int *)(int)(short)piVar22[1];
    unaff_r4 = piVar20;
    piVar20 = (int *)0x0;
    unaff_r6 = piVar22;
    puVar26 = &uStack_78;
    goto SUB_0ca27b7c;
  }
LAB_0c1d5d0a:
  iVar21 = iRam0c1d6004;
  uVar13 = uRam0c1d5ff0;
  puVar17 = (undefined2 *)(uVar16 - 1);
  switch(puVar17) {
  case (undefined2 *)0x0:
    *(int *)piVar20[0x3c] = piVar20[0x40];
    puVar26 = (uint *)piVar20[0x3c];
    ((char *)((int)puVar26 + 2))[0] = '\0';
    ((char *)((int)puVar26 + 2))[1] = '\0';
    iVar21 = *piVar20;
    if (*(char *)(iVar21 + 0x11) != '\0') {
      return 0xffffff76;
    }
    iVar23 = (int)(char)*puVar26;
    uVar16 = (uint)*(byte *)((int)puVar26 + 1);
    if ((iVar23 < 0) || ((int)uVar16 <= iVar23)) {
      *(char *)puVar26 = -1;
      if (uVar16 == 0) {
        func_0x0c287754();
        goto code_r0x0c1d5e80;
      }
    }
    else {
      puVar24 = puVar26 + iVar23;
      pcVar18 = (char *)(iVar23 + 4 + uVar16 * 4 + (int)puVar26);
      do {
        puVar24 = puVar24 + 1;
        if ((*puVar24 != 0) && (*pcVar18 != '\0')) {
          uStack_58 = func_0x0c287754();
          goto code_r0x0c1d6444;
        }
        pcVar18 = pcVar18 + 1;
      } while (pcVar18 !=
               (char *)((int)puVar26 + (short)(ushort)*(byte *)((int)puVar26 + 1) * 5 + 4));
      *(char *)puVar26 = -1;
    }
    uVar11 = 0;
    iVar23 = 0;
    puVar24 = puVar26 + uVar16;
    do {
      puVar26 = puVar26 + 1;
      bVar27 = CARRY4(*puVar26,uVar11);
      uVar11 = *puVar26 + uVar11;
      iVar23 = iVar23 + (uint)bVar27;
    } while (puVar26 != puVar24);
    iVar21 = *piVar20;
    uStack_58 = func_0x0c287754();
    uStack_50 = 1;
    if (iVar23 < 0) {
code_r0x0c1d6444:
      uStack_50 = 1;
      func_0x0c287554(*(undefined4 *)(iVar21 + 0x14),&uStack_58,*(undefined2 *)(iRam0c1d6544 + 4));
    }
    else if ((int)(uint)(uVar11 < 100) <= iVar23) {
      func_0x0c287554(*(undefined4 *)(iVar21 + 0x14),&uStack_58,*(undefined2 *)(_DAT_0c1d5fe4 + 4));
      uStack_78 = 0;
      iStack_74 = 0;
      func_0x0c280bc0(iVar21 + 0x18,uRam0c1d5fe8,uVar11,iVar23);
    }
code_r0x0c1d5e80:
    uStack_78 = 0;
    iStack_74 = 0;
    uVar16 = func_0x0c280bc0(piVar20 + 2,uRam0c1d5fec);
    if ((int)uVar16 < 0) {
      return uVar16;
    }
    bVar1 = *(byte *)piVar20[0x3c];
    *(byte *)((int)piVar22 + 0xd9) = *(byte *)((int)piVar20 + 0xff) & 0xf;
    *(undefined1 *)(piVar22 + 0x36) = 1;
    *(char *)((int)piVar22 + 0xda) = (char)((~(uint)bVar1 & 0xff) >> 7);
    return uVar16;
  case (undefined2 *)0x1:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar1 = *(byte *)((int)piVar20 + 0xff);
    if (*(char *)((int)piVar22 + 0x11) != '\0') {
      return 0xffffff76;
    }
    uVar16 = (uint)*(byte *)(piVar20 + 0x42);
    iVar21 = piVar20[0x40];
    if (10 < uVar16) {
      func_0x0c287754(piVar10,iVar21);
      return 0xffffffea;
    }
    if ((uVar16 == 10) && (uVar16 = (uint)*(byte *)(piVar22 + 4), 9 < uVar16)) {
      uVar9 = 0xff;
      uVar14 = 0x7fff;
    }
    else {
      uVar16 = (uint)((ulonglong)uRam0c1d6380 * (ulonglong)(uVar16 * 1000) >> 0x21);
      uVar14 = (undefined2)
               ((uint)((int)((ulonglong)uRam0c1d6384 * (ulonglong)(uVar16 * 0x7fff) >> 0x20) << 10)
               >> 0x10);
      uVar9 = (undefined1)
              (((uint)((ulonglong)uRam0c1d6384 * (ulonglong)(uVar16 * 0xff) >> 0x20) & 0x3fff) >> 6)
      ;
    }
    *(undefined2 *)((int)piVar22 + 6) = uVar14;
    *(undefined1 *)(piVar22 + 2) = uVar9;
    uVar11 = func_0x0c1d5b14(piVar22,iVar21,0xffffffff,&uStack_60);
    sVar3 = sStack_5e;
    uVar14 = uStack_60;
    if (-1 < (int)uVar11) {
      iVar21 = CONCAT22(sStack_5e,uStack_60);
      piVar20[0x41] = iVar21;
      *(byte *)((int)piVar22 + 0xd9) = bVar1 & 0xf;
      *(undefined1 *)(piVar22 + 0x36) = 1;
      *(undefined1 *)((int)piVar22 + 0xda) = 0;
      if (0 < iVar21) {
        iVar23 = (int)sStack_5e >> 0xf;
        uStack_78 = 0;
        iStack_74 = 0;
        func_0x0c280bc0(piVar22 + 0x1e,uRam0c1d6378,iVar21,iVar23);
        uStack_58 = func_0x0c287754();
        goto code_r0x0c1d62e2;
      }
    }
    uStack_58 = func_0x0c287754();
    iVar23 = (int)sVar3 >> 0xf;
    if (-1 < iVar23) {
code_r0x0c1d62e2:
      uVar16 = CONCAT22(sVar3,uVar14);
      uStack_50 = 1;
      if (iVar23 < (int)(uint)(uVar16 < 100)) {
        return uVar11;
      }
      func_0x0c287554(piVar22[5],&uStack_58,*(undefined2 *)(iRam0c1d636c + 4));
      uStack_78 = 0;
      iStack_74 = 0;
      func_0x0c280bc0(piVar22 + 6,uRam0c1d6370,uVar16,iVar23);
      return uVar11;
    }
    goto code_r0x0c1d640a;
  case (undefined2 *)0x2:
    func_0x0c595e30(piVar20 + 0x1a,piVar20 + 0x40,0x7c);
    unaff_r6 = (int *)*piVar20;
    *(undefined2 *)((int)piVar20 + 0x6a) = 0;
    if (*(char *)((int)unaff_r6 + 0x11) != '\0') {
      return 0xffffff76;
    }
    if (*(char *)((int)piVar20 + 0x69) == '\0') {
      return 0xffffffea;
    }
    piStack_64 = (int *)&uStack_58;
    iVar21 = piVar20[0x1c];
    sStack_5e = 0;
    uStack_5c = 0;
    piStack_6c = piVar12;
    piStack_68 = piVar22;
    func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
    uStack_60 = (short)iVar21;
    uStack_48 = 0xd;
    puVar17 = &uStack_60;
    uStack_34 = 6;
    uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
    iVar23 = 0x3f04;
    iVar21 = *unaff_r6;
    unaff_lr = 0xc1d61b7;
    unaff_r4 = (int *)0x0;
    unaff_r8 = 0;
    piVar10 = piStack_64;
    unaff_r9 = piVar20;
    goto SUB_0ca27b7c;
  case (undefined2 *)0x3:
    uVar16 = piVar20[0x40];
    if (*(char *)((int)piVar22 + 0x11) != '\0') {
      return 0xffffff76;
    }
    func_0x0c1d5b14(piVar22,0xffffffff,uVar16,0);
    uStack_58 = func_0x0c287754();
    uStack_50 = 1;
    if (uVar16 < 100) {
      piStack_64 = (int *)&uStack_58;
    }
    else {
      piStack_64 = (int *)&uStack_58;
      func_0x0c287554(piVar22[5],piStack_64,*(undefined2 *)(iRam0c1d636c + 4));
      uStack_78 = 0;
      iStack_74 = 0;
      func_0x0c280bc0(piVar22 + 6,uRam0c1d6370,uVar16,0);
    }
    bVar1 = *(byte *)(piVar22 + 2);
    lVar2 = (ulonglong)uRam0c1d6374 * (ulonglong)((uint)bVar1 * 0x7fff);
    uVar4 = (ulonglong)lVar2 >> 0x27;
    uStack_58._4_4_ = (uint)uVar4;
    uStack_58._0_4_ = 0xe;
    uVar16 = func_0x0ca2a76c(*piVar22,piStack_64,8,(int)lVar2);
    if ((int)uVar16 < 0) {
      piVar20 = (int *)func_0x0ca40254();
      iStack_74 = -*piVar20;
      uStack_78 = (uint)bVar1;
      func_0x0c9ef2d8(0x1103,0,uRam0c1d654c,uRam0c1d6548);
      return uVar16;
    }
    *(short *)((int)piVar22 + 6) = (short)uVar4;
    *(byte *)(piVar22 + 2) = bVar1;
    iVar21 = piVar20[0x40];
    *(byte *)((int)piVar22 + 0xd9) = *(byte *)((int)piVar20 + 0xff) & 0xf;
    *(undefined1 *)(piVar22 + 0x36) = 1;
    *(undefined1 *)((int)piVar22 + 0xda) = 0;
    if (iVar21 < 1) {
      return uVar16;
    }
    uStack_78 = 0;
    iStack_74 = 0;
    func_0x0c280bc0(piVar22 + 0x1e,uRam0c1d6378);
    return uVar16;
  case (undefined2 *)0x4:
    goto code_r0x0c1d5c96;
  case (undefined2 *)0x5:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar1 = *(byte *)((int)piVar20 + 0xff);
    if (*(char *)((int)piVar22 + 0x11) != '\0') {
      return 0xffffff76;
    }
    fVar29 = (float)piVar20[0x42] * fRam0c1d5ffc;
    iVar21 = piVar20[0x40];
    *(short *)((int)piVar22 + 6) = (short)(int)((float)piVar20[0x42] * fRam0c1d5ff8);
    *(char *)(piVar22 + 2) = (0.0 < fVar29) * (char)(int)fVar29;
    uVar11 = func_0x0c1d5b14(piVar22,iVar21,0xffffffff,&uStack_60);
    uVar16 = CONCAT22(sStack_5e,uStack_60);
    iVar21 = (int)sStack_5e >> 0xf;
    if (-1 < (int)uVar11) {
      piVar20[0x41] = uVar16;
      *(byte *)((int)piVar22 + 0xd9) = bVar1 & 0xf;
      *(undefined1 *)((int)piVar22 + 0xda) = 0;
      *(undefined1 *)(piVar22 + 0x36) = 1;
      if (0 < (int)uVar16) {
        uStack_78 = 0;
        iStack_74 = 0;
        func_0x0c280bc0(piVar22 + 0x1e,uRam0c1d6000,uVar16,iVar21);
        uStack_58 = func_0x0c287754();
        goto code_r0x0c1d5f96;
      }
    }
    uStack_58 = func_0x0c287754();
    if (-1 < iVar21) {
code_r0x0c1d5f96:
      uStack_50 = 1;
      if (iVar21 < (int)(uint)(uVar16 < 100)) {
        return uVar11;
      }
      func_0x0c287554(piVar22[5],&uStack_58,*(undefined2 *)(_DAT_0c1d5fe4 + 4));
      uStack_78 = 0;
      iStack_74 = 0;
      func_0x0c280bc0(piVar22 + 6,uRam0c1d5fe8,uVar16,iVar21);
      return uVar11;
    }
code_r0x0c1d640a:
    uStack_50 = 1;
    func_0x0c287554(piVar22[5],&uStack_58,*(undefined2 *)(iRam0c1d6544 + 4));
    return uVar11;
  case (undefined2 *)0x6:
    piVar20[0x39] = piVar20[0x40];
    piVar20[0x3a] = piVar20[0x41];
    piVar20[0x3b] = piVar20[0x42];
    uStack_78 = piVar20[0x40] + piVar20[0x3a];
    iStack_74 = 0;
    uVar16 = func_0x0c280bc0(piVar20 + 2,uRam0c1d6368,0,0);
    if ((int)uVar16 < 0) {
      return uVar16;
    }
    bVar1 = *(byte *)((int)piVar20 + 0xff);
    *(undefined1 *)(piVar22 + 0x36) = 1;
    *(byte *)((int)piVar22 + 0xd9) = bVar1 & 0xf;
    *(undefined1 *)((int)piVar22 + 0xda) = 1;
    return uVar16;
  case (undefined2 *)0x7:
    bVar1 = *(byte *)(piVar20 + 0x40);
    lVar2 = (ulonglong)uRam0c1d5ff4 * (ulonglong)((uint)bVar1 * 0x7fff);
    uVar4 = (ulonglong)lVar2 >> 0x27;
    uStack_58._4_4_ = (uint)uVar4;
    uStack_58._0_4_ = 0xe;
    uVar16 = func_0x0ca2a76c(*piVar22,&uStack_58,8,(int)lVar2);
    if ((int)uVar16 < 0) {
      piVar20 = (int *)func_0x0ca40254();
      iStack_74 = -*piVar20;
      uStack_78 = (uint)bVar1;
      func_0x0c9ef2d8(0x1103,0,uRam0c1d654c,uRam0c1d6548);
      return uVar16;
    }
    *(short *)((int)piVar22 + 6) = (short)uVar4;
    *(byte *)(piVar22 + 2) = bVar1;
    return uVar16;
  case (undefined2 *)0x8:
    piVar20[0x40] = piVar22[3];
    return 0;
  case (undefined2 *)0x9:
    *(char *)(piVar22 + 4) = (char)piVar20[0x40];
    uVar16 = func_0x0c54c84c(uVar13);
    return uVar16 & (int)uVar16 >> 0x1f;
  case (undefined2 *)0xa:
    uVar9 = func_0x0c54c948(uRam0c1d6540,(char)piVar22[4]);
    *(undefined1 *)(piVar22 + 4) = uVar9;
    *(undefined1 *)(piVar20 + 0x40) = uVar9;
    return 0;
  case (undefined2 *)0xb:
    iVar23 = 0x3f05;
    iVar21 = *piVar22;
    piVar10 = piVar20 + 0x40;
    break;
  case (undefined2 *)0xc:
    iVar23 = 0x3f06;
    iVar21 = *piVar22;
    piVar10 = piVar20 + 0x40;
    break;
  case (undefined2 *)0xd:
    iVar23 = piVar20[0x40];
    *(char *)((int)piVar22 + 0x11) = (char)iVar23;
    uVar13 = uRam0c54c670;
    if ((char)iVar23 != '\0') {
      uVar13 = uRam0c54c66c;
    }
    iVar23 = func_0x0ca3ffd0();
    if (iVar23 != 0) {
      uVar16 = func_0x0ca40044(iVar21,uVar13,1);
      if ((int)uVar16 < 0) {
        piVar20 = (int *)func_0x0ca40254();
        return -*piVar20;
      }
      return uVar16;
    }
    uVar16 = func_0x0c5975d8(uVar13);
    if (iVar21 == 0) {
      return 0xffffffea;
    }
    iVar23 = func_0x0c5975d8();
    uVar8 = uRam0c54bed8;
    uVar7 = uRam0c54bed4;
    uVar11 = iVar23 + 1;
    if ((0x7f < uVar11) || (0xfd < uVar16)) {
      return 0xfffffff9;
    }
    while( true ) {
      func_0x0c595e30(auStack_98,uVar7,0x6e);
      uVar19 = func_0x0ca21698(1,uVar8,0);
      if ((int)uVar19 < 0) {
        piVar20 = (int *)func_0x0ca40254();
        iVar23 = *piVar20;
      }
      else {
        iVar23 = func_0x0ca5cb7c(uVar19,auStack_98,0x6e);
        if (-1 < iVar23) goto code_r0x0c54bdf2;
        piVar20 = (int *)func_0x0ca40254();
        iVar23 = *piVar20;
        func_0x0ca2661c(uVar19);
      }
      uVar19 = -iVar23;
      if (uVar19 != 0xfffffffe) break;
      func_0x0ca545cc(1000);
    }
    if ((int)uVar19 < 0) {
      return uVar19;
    }
code_r0x0c54bdf2:
    puStack_cc = &uStack_d0;
    uStack_d0 = 0x53;
    ppuStack_ac = &puStack_cc;
    uStack_c8 = 3;
    uStack_a8 = 3;
    iStack_c4 = iVar21;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_cf = (undefined1)uVar11;
    uStack_ce = (undefined1)(uVar16 + 1);
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_9c = 0;
    uStack_c0 = uVar11;
    uStack_bc = uVar13;
    iStack_b8 = uVar16 + 1;
    iVar21 = func_0x0ca5d2b0(uVar19,&uStack_b4);
    if (-1 < iVar21) {
      iVar21 = func_0x0ca5ce20(uVar19,auStack_98,4);
      if (3 < iVar21) {
        goto code_r0x0c54be92;
      }
      if (-1 < iVar21) {
        auStack_98[0] = 0xffffffea;
        goto code_r0x0c54be92;
      }
    }
    piVar20 = (int *)func_0x0ca40254();
    auStack_98[0] = -*piVar20;
code_r0x0c54be92:
    func_0x0ca2661c(uVar19);
    return auStack_98[0];
  case (undefined2 *)0xe:
    *(undefined1 *)(piVar20 + 0x40) = *(undefined1 *)((int)piVar22 + 0x11);
    return 0;
  case (undefined2 *)0xf:
    unaff_r4 = (int *)piVar20[0x40];
    sStack_5e = 0;
    uStack_5c = 0;
    func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
    uStack_48 = 0xd;
    puVar17 = &uStack_60;
    uStack_34 = 6;
    uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
    uStack_60 = (short)unaff_r4;
    iVar23 = 0x3f04;
    iVar21 = *piVar22;
    unaff_lr = 0xc1d634d;
    piVar10 = (int *)&uStack_58;
    piVar20 = piVar12;
    unaff_r6 = piVar22;
    puVar26 = &uStack_78;
    goto SUB_0ca27b7c;
  case (undefined2 *)0x10:
    iVar23 = piVar20[0x40];
    iVar21 = *piVar22;
    piVar10 = piVar20 + 0x41;
    break;
  default:
    return 0xffffffea;
  }
  piVar20 = unaff_r5;
  puVar25 = unaff_r7;
  puVar26 = (uint *)register0x00000054;
SUB_0ca27b7c:
  *(undefined2 **)((int)puVar26 + -4) = puVar17;
  *(int **)((int)puVar26 + -8) = piVar10;
  *(int *)((int)puVar26 + -0xc) = iVar23;
  *(undefined4 *)((int)puVar26 + -0x10) = unaff_lr;
  *(int **)((int)puVar26 + -0x14) = unaff_r9;
  *(uint *)((int)puVar26 + -0x18) = unaff_r8;
  *(undefined1 **)((int)puVar26 + -0x1c) = puVar25;
  *(int **)((int)puVar26 + -0x20) = unaff_r6;
  *(int **)((int)puVar26 + -0x24) = piVar20;
  *(int **)((int)puVar26 + -0x28) = unaff_r4;
  iVar23 = *(int *)((int)puVar26 + -0xc);
  *(undefined1 **)((int)puVar26 + -0xac) = (undefined1 *)((int)puVar26 + -8);
  uVar16 = func_0x0ca0f2e0(iVar21,(undefined1 *)((int)puVar26 + -0xa8),
                           (undefined1 *)((int)puVar26 + -0xa4));
  uVar11 = uVar16;
  if ((int)uVar16 < 0) goto LAB_0ca27d60;
  if (iVar23 == 0x30c) {
    uVar13 = *(undefined4 *)((int)puVar26 + -0xa8);
    *(undefined1 *)(*(int *)((int)puVar26 + -0xa4) + 4) = 0;
    func_0x0ca0f3b8(uVar13);
    return uVar16;
  }
  if (iVar23 == 0x318) {
    **(uint **)((int)puVar26 + -8) = (uint)*(byte *)(*(int *)((int)puVar26 + -0xa4) + 4);
    func_0x0ca0f3b8(*(undefined4 *)((int)puVar26 + -0xa8));
    return uVar16;
  }
  if (iVar23 == 0x30b) {
    uVar13 = *(undefined4 *)((int)puVar26 + -0xa8);
    *(undefined1 *)(*(int *)((int)puVar26 + -0xa4) + 4) = 1;
    func_0x0ca0f3b8(uVar13);
    return uVar16;
  }
  puVar24 = *(uint **)((int)puVar26 + -0xa8);
  if (puVar24 == (uint *)0x0) {
    uVar11 = func_0x0ca3dfe4(_DAT_0ca27e30,0x34,0);
LAB_0ca27dd8:
    bVar27 = uVar11 != 0xffffffe7;
    uVar11 = uVar16;
    if (bVar27) goto LAB_0ca27c4a;
    iVar21 = *(int *)(unaff_r8 + 0x14);
    if (iVar21 != 0) {
LAB_0ca27de8:
      if (*(code **)(iVar21 + 0x14) != (code *)0x0) {
        uVar11 = (**(code **)(iVar21 + 0x14))(puVar24,0x50c,(undefined1 *)((int)puVar26 + -0xa0));
        if (-1 < (int)uVar11) {
          *(undefined2 *)unaff_r9 = *(undefined2 *)((int)puVar26 + -0x90);
          func_0x0ca0f3b8(*(undefined4 *)((int)puVar26 + -0xa8));
          return uVar11;
        }
LAB_0ca27e1c:
        func_0x0ca0f3b8(*(undefined4 *)((int)puVar26 + -0xa8));
        goto LAB_0ca27d60;
      }
    }
LAB_0ca27dc6:
    func_0x0ca0f3b8(*(undefined4 *)((int)puVar26 + -0xa8));
LAB_0ca27d5c:
    uVar11 = 0xffffffe7;
    goto LAB_0ca27d60;
  }
  unaff_r8 = puVar24[4];
  unaff_r9 = *(int **)((int)puVar26 + -8);
  if (unaff_r8 == 0) {
    func_0x0ca0f3b8(puVar24);
    uVar11 = 0xfffffff7;
    goto LAB_0ca27d60;
  }
  iVar21 = *(int *)(unaff_r8 + 0x14);
  if (iVar21 == 0) {
    if (iVar23 < 0x315) goto LAB_0ca27cea;
    if ((iVar23 == 0x50f) || (iVar23 == 0x510)) goto LAB_0ca27dc6;
    goto LAB_0ca27d56;
  }
  if (*(code **)(iVar21 + 0x14) != (code *)0x0) {
    uVar11 = (**(code **)(iVar21 + 0x14))(puVar24,iVar23,unaff_r9);
    if (iVar23 < 0x315) {
      switch(iVar23) {
      case 0x303:
        if (uVar11 == 0xffffffe7) goto code_r0x0ca27cc6;
        break;
      case 0x30a:
        if ((uVar11 == 0) || (uVar11 == 0xffffffe7)) goto code_r0x0ca27c9c;
        break;
      case 0x312:
        if (uVar11 == 0xffffffe7) goto code_r0x0ca27c94;
        break;
      case 0x313:
        if (uVar11 == 0xffffffe7) goto code_r0x0ca27c80;
        break;
      case 0x314:
        if (uVar11 == 0xffffffe7) goto code_r0x0ca27c6a;
      }
    }
    else {
      uVar16 = uVar11;
      if (iVar23 == 0x50f) goto LAB_0ca27dd8;
      if ((iVar23 == 0x510) && (uVar11 == 0xffffffe7)) {
        iVar21 = *(int *)(unaff_r8 + 0x14);
        if (iVar21 != 0) goto LAB_0ca27d82;
        goto LAB_0ca27dc6;
      }
    }
LAB_0ca27c4a:
    uVar13 = *(undefined4 *)((int)puVar26 + -0xa8);
    goto code_r0x0ca27c4c;
  }
  if (0x314 < iVar23) {
    if (iVar23 == 0x50f) goto LAB_0ca27de8;
    if (iVar23 != 0x510) goto LAB_0ca27d56;
LAB_0ca27d82:
    if (*(code **)(iVar21 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
    uVar11 = (**(code **)(iVar21 + 0x14))(puVar24,0x50c,(undefined1 *)((int)puVar26 + -0xa0));
    if (-1 < (int)uVar11) {
      iVar21 = *(int *)((int)puVar26 + -0x94);
      uVar13 = *(undefined4 *)((int)puVar26 + -0xa8);
      *unaff_r9 = *(int *)((int)puVar26 + -0x98);
      unaff_r9[1] = iVar21;
      func_0x0ca0f3b8(uVar13);
      return uVar11;
    }
    goto LAB_0ca27e1c;
  }
LAB_0ca27cea:
  if (iVar23 < 0x303) {
LAB_0ca27d56:
    func_0x0ca0f3b8(puVar24);
    goto LAB_0ca27d5c;
  }
  switch(iVar23) {
  case 0x303:
code_r0x0ca27cc6:
    if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 3) goto LAB_0ca27dc6;
    uVar11 = func_0x0ca0ffa0(unaff_r8,unaff_r9,0x100);
    uVar13 = *(undefined4 *)((int)puVar26 + -0xa8);
    break;
  default:
    goto LAB_0ca27d56;
  case 0x30a:
code_r0x0ca27c9c:
    if ((unaff_r9 == (int *)0x0) || (*unaff_r9 == 0)) {
      *puVar24 = *puVar24 & 0xffffffbf;
      func_0x0ca0f3b8(*(undefined4 *)((int)puVar26 + -0xa8));
    }
    else {
      *puVar24 = *puVar24 | 0x40;
      func_0x0ca0f3b8(*(undefined4 *)((int)puVar26 + -0xa8));
    }
    return 0;
  case 0x312:
code_r0x0ca27c94:
    uVar13 = 1;
    goto code_r0x0ca27c6c;
  case 0x313:
code_r0x0ca27c80:
    uVar11 = func_0x0ca2afbc(puVar24,unaff_r9);
    uVar13 = *(undefined4 *)((int)puVar26 + -0xa8);
    break;
  case 0x314:
code_r0x0ca27c6a:
    uVar13 = 0;
code_r0x0ca27c6c:
    uVar11 = func_0x0ca2b18c(puVar24,unaff_r9,uVar13);
    uVar13 = *(undefined4 *)((int)puVar26 + -0xa8);
  }
code_r0x0ca27c4c:
  func_0x0ca0f3b8(uVar13);
  if ((int)uVar11 < 0) {
LAB_0ca27d60:
    piVar20 = (int *)func_0x0ca40254();
    *piVar20 = -uVar11;
    uVar11 = 0xffffffff;
  }
  return uVar11;
}


