// randomseed @ 0xc1d6651  (thumb)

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

undefined4 * randomseed(undefined4 *param_1)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined1 uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  undefined2 uVar16;
  int iVar17;
  uint uVar18;
  undefined2 *puVar19;
  char *pcVar20;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar21;
  int *unaff_r6;
  uint *puVar22;
  undefined1 *unaff_r7;
  undefined1 *puVar23;
  uint unaff_r8;
  int *unaff_r9;
  uint *puVar24;
  undefined4 unaff_lr;
  bool bVar25;
  float fVar26;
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
  undefined4 *apuStack_98 [8];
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
  undefined4 uStack_34;
  undefined2 *puStack_30;
  
  piVar15 = (int *)*param_1;
  iVar17 = *piVar15;
  *(undefined2 *)(iVar17 + 0xd8) = 0;
  *(undefined1 *)(iVar17 + 0xda) = 0;
  if ((char)piVar15[0x3d] == '\0') {
    return param_1;
  }
  piVar10 = piVar15 + 0x3e;
  *(undefined1 *)(piVar15 + 0x3d) = 0;
  puVar24 = &uStack_78;
  puVar23 = auStack_70;
  if (piVar15 == (int *)0x0) {
    return (undefined4 *)0xffffffea;
  }
  piVar21 = (int *)*piVar15;
  if (*piVar21 < 0) {
    return (undefined4 *)0xffffffed;
  }
  uVar18 = (uint)*(byte *)(piVar15 + 0x3f);
  piVar8 = piVar10;
  if (uVar18 < 8) {
    if (uVar18 != 5) {
      if ((char)piVar21[0x36] != '\0') {
        uVar9 = *(byte *)((int)piVar15 + 0xff) & 0xf;
        if (uVar9 < *(byte *)((int)piVar21 + 0xd9)) {
          return (undefined4 *)0xfffffff0;
        }
        if (uVar9 == *(byte *)((int)piVar21 + 0xd9)) {
          if ((int)((uint)*(byte *)((int)piVar15 + 0xff) << 0x1b) < 0) {
            if (uVar18 == 1) {
              return (undefined4 *)0xfffffff0;
            }
            func_0x0c595e30(piVar15 + 0x3e,piVar10,0x84);
            *(undefined1 *)(piVar15 + 0x3d) = 1;
            return (undefined4 *)0x0;
          }
          if (*(char *)((int)piVar21 + 0xda) != '\0') {
            if (uVar18 != 3) {
              if (uVar18 == 7) goto LAB_0c1d5d8e;
              if (uVar18 != 1) {
                return (undefined4 *)0xfffffff0;
              }
            }
            if (-1 < (int)(~(uint)*(byte *)(piVar15 + 0x40) << 0x18)) {
              return (undefined4 *)0xfffffff0;
            }
          }
        }
LAB_0c1d5d8e:
        func_0x0c280a18(piVar21 + 0x1e);
        *(undefined1 *)(piVar21 + 0x36) = 0;
        *(undefined1 *)(piVar15 + 0x3d) = 0;
      }
      func_0x0c280a18(piVar15 + 2);
      piVar8 = (int *)func_0x0c280a18(piVar21 + 6);
      uVar18 = (uint)*(byte *)(piVar15 + 0x3f);
      goto LAB_0c1d5d0a;
    }
code_r0x0c1d5c96:
    func_0x0c280a18(piVar21 + 0x1e);
    func_0x0c280a18(piVar15 + 2);
    func_0x0c280a18(piVar21 + 6);
    *(undefined2 *)(piVar21 + 0x36) = 0;
    *(undefined1 *)((int)piVar21 + 0xda) = 0;
    *(undefined1 *)(piVar15 + 0x3d) = 0;
    uStack_58 = func_0x0c287754();
    uStack_50 = 0;
    func_0x0c287554(piVar21[5],&uStack_58,*(undefined2 *)(_DAT_0c1d5fe4 + 4));
    uStack_58._0_4_ = 0;
    uStack_58._4_4_ = 0;
    puVar19 = (undefined2 *)((short)piVar21[1] + 1);
    if (puVar19 == (undefined2 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar14 = 0x3f02;
    iVar17 = *piVar21;
    unaff_lr = 0xc1d63db;
    piVar8 = (int *)(int)(short)piVar21[1];
    unaff_r4 = piVar15;
    piVar15 = (int *)0x0;
    unaff_r6 = piVar21;
    puVar24 = &uStack_78;
    goto SUB_0ca27b7c;
  }
LAB_0c1d5d0a:
  iVar17 = iRam0c1d6004;
  uVar13 = uRam0c1d5ff0;
  puVar19 = (undefined2 *)(uVar18 - 1);
  switch(puVar19) {
  case (undefined2 *)0x0:
    *(int *)piVar15[0x3c] = piVar15[0x40];
    puVar24 = (uint *)piVar15[0x3c];
    ((char *)((int)puVar24 + 2))[0] = '\0';
    ((char *)((int)puVar24 + 2))[1] = '\0';
    iVar17 = *piVar15;
    if (*(char *)(iVar17 + 0x11) != '\0') {
      return (undefined4 *)0xffffff76;
    }
    iVar14 = (int)(char)*puVar24;
    uVar18 = (uint)*(byte *)((int)puVar24 + 1);
    if ((iVar14 < 0) || ((int)uVar18 <= iVar14)) {
      *(char *)puVar24 = -1;
      if (uVar18 == 0) {
        func_0x0c287754();
        goto code_r0x0c1d5e80;
      }
    }
    else {
      puVar22 = puVar24 + iVar14;
      pcVar20 = (char *)(iVar14 + 4 + uVar18 * 4 + (int)puVar24);
      do {
        puVar22 = puVar22 + 1;
        if ((*puVar22 != 0) && (*pcVar20 != '\0')) {
          uStack_58 = func_0x0c287754();
          goto code_r0x0c1d6444;
        }
        pcVar20 = pcVar20 + 1;
      } while (pcVar20 !=
               (char *)((int)puVar24 + (short)(ushort)*(byte *)((int)puVar24 + 1) * 5 + 4));
      *(char *)puVar24 = -1;
    }
    uVar9 = 0;
    iVar14 = 0;
    puVar22 = puVar24 + uVar18;
    do {
      puVar24 = puVar24 + 1;
      bVar25 = CARRY4(*puVar24,uVar9);
      uVar9 = *puVar24 + uVar9;
      iVar14 = iVar14 + (uint)bVar25;
    } while (puVar24 != puVar22);
    iVar17 = *piVar15;
    uStack_58 = func_0x0c287754();
    uStack_50 = 1;
    if (iVar14 < 0) {
code_r0x0c1d6444:
      uStack_50 = 1;
      func_0x0c287554(*(undefined4 *)(iVar17 + 0x14),&uStack_58,*(undefined2 *)(iRam0c1d6544 + 4));
    }
    else if ((int)(uint)(uVar9 < 100) <= iVar14) {
      func_0x0c287554(*(undefined4 *)(iVar17 + 0x14),&uStack_58,*(undefined2 *)(_DAT_0c1d5fe4 + 4));
      uStack_78 = 0;
      iStack_74 = 0;
      func_0x0c280bc0(iVar17 + 0x18,uRam0c1d5fe8,uVar9,iVar14);
    }
code_r0x0c1d5e80:
    uStack_78 = 0;
    iStack_74 = 0;
    puVar11 = (undefined4 *)func_0x0c280bc0(piVar15 + 2,uRam0c1d5fec);
    if ((int)puVar11 < 0) {
      return puVar11;
    }
    bVar1 = *(byte *)piVar15[0x3c];
    *(byte *)((int)piVar21 + 0xd9) = *(byte *)((int)piVar15 + 0xff) & 0xf;
    *(undefined1 *)(piVar21 + 0x36) = 1;
    *(char *)((int)piVar21 + 0xda) = (char)((~(uint)bVar1 & 0xff) >> 7);
    return puVar11;
  case (undefined2 *)0x1:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar1 = *(byte *)((int)piVar15 + 0xff);
    if (*(char *)((int)piVar21 + 0x11) != '\0') {
      return (undefined4 *)0xffffff76;
    }
    uVar18 = (uint)*(byte *)(piVar15 + 0x42);
    iVar17 = piVar15[0x40];
    if (10 < uVar18) {
      func_0x0c287754(piVar8,iVar17);
      return (undefined4 *)0xffffffea;
    }
    if ((uVar18 == 10) && (uVar18 = (uint)*(byte *)(piVar21 + 4), 9 < uVar18)) {
      uVar7 = 0xff;
      uVar16 = 0x7fff;
    }
    else {
      uVar18 = (uint)((ulonglong)uRam0c1d6380 * (ulonglong)(uVar18 * 1000) >> 0x21);
      uVar16 = (undefined2)
               ((uint)((int)((ulonglong)uRam0c1d6384 * (ulonglong)(uVar18 * 0x7fff) >> 0x20) << 10)
               >> 0x10);
      uVar7 = (undefined1)
              (((uint)((ulonglong)uRam0c1d6384 * (ulonglong)(uVar18 * 0xff) >> 0x20) & 0x3fff) >> 6)
      ;
    }
    *(undefined2 *)((int)piVar21 + 6) = uVar16;
    *(undefined1 *)(piVar21 + 2) = uVar7;
    puVar11 = (undefined4 *)func_0x0c1d5b14(piVar21,iVar17,0xffffffff,&uStack_60);
    sVar6 = sStack_5e;
    uVar16 = uStack_60;
    if (-1 < (int)puVar11) {
      iVar17 = CONCAT22(sStack_5e,uStack_60);
      piVar15[0x41] = iVar17;
      *(byte *)((int)piVar21 + 0xd9) = bVar1 & 0xf;
      *(undefined1 *)(piVar21 + 0x36) = 1;
      *(undefined1 *)((int)piVar21 + 0xda) = 0;
      if (0 < iVar17) {
        iVar14 = (int)sStack_5e >> 0xf;
        uStack_78 = 0;
        iStack_74 = 0;
        func_0x0c280bc0(piVar21 + 0x1e,uRam0c1d6378,iVar17,iVar14);
        uStack_58 = func_0x0c287754();
        goto code_r0x0c1d62e2;
      }
    }
    uStack_58 = func_0x0c287754();
    iVar14 = (int)sVar6 >> 0xf;
    if (-1 < iVar14) {
code_r0x0c1d62e2:
      uVar18 = CONCAT22(sVar6,uVar16);
      uStack_50 = 1;
      if (iVar14 < (int)(uint)(uVar18 < 100)) {
        return puVar11;
      }
      func_0x0c287554(piVar21[5],&uStack_58,*(undefined2 *)(iRam0c1d636c + 4));
      uStack_78 = 0;
      iStack_74 = 0;
      func_0x0c280bc0(piVar21 + 6,uRam0c1d6370,uVar18,iVar14);
      return puVar11;
    }
    goto code_r0x0c1d640a;
  case (undefined2 *)0x2:
    func_0x0c595e30(piVar15 + 0x1a,piVar15 + 0x40,0x7c);
    unaff_r6 = (int *)*piVar15;
    *(undefined2 *)((int)piVar15 + 0x6a) = 0;
    if (*(char *)((int)unaff_r6 + 0x11) != '\0') {
      return (undefined4 *)0xffffff76;
    }
    if (*(char *)((int)piVar15 + 0x69) == '\0') {
      return (undefined4 *)0xffffffea;
    }
    piStack_64 = (int *)&uStack_58;
    iVar17 = piVar15[0x1c];
    sStack_5e = 0;
    uStack_5c = 0;
    piStack_6c = piVar10;
    piStack_68 = piVar21;
    func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
    uStack_60 = (short)iVar17;
    uStack_48 = 0xd;
    puVar19 = &uStack_60;
    uStack_34 = 6;
    puStack_30 = puVar19;
    uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
    iVar14 = 0x3f04;
    iVar17 = *unaff_r6;
    unaff_lr = 0xc1d61b7;
    unaff_r4 = (int *)0x0;
    unaff_r8 = 0;
    piVar8 = piStack_64;
    unaff_r9 = piVar15;
    goto SUB_0ca27b7c;
  case (undefined2 *)0x3:
    uVar18 = piVar15[0x40];
    if (*(char *)((int)piVar21 + 0x11) != '\0') {
      return (undefined4 *)0xffffff76;
    }
    func_0x0c1d5b14(piVar21,0xffffffff,uVar18,0);
    uStack_58 = func_0x0c287754();
    uStack_50 = 1;
    if (uVar18 < 100) {
      piStack_64 = (int *)&uStack_58;
    }
    else {
      piStack_64 = (int *)&uStack_58;
      func_0x0c287554(piVar21[5],piStack_64,*(undefined2 *)(iRam0c1d636c + 4));
      uStack_78 = 0;
      iStack_74 = 0;
      func_0x0c280bc0(piVar21 + 6,uRam0c1d6370,uVar18,0);
    }
    bVar1 = *(byte *)(piVar21 + 2);
    lVar2 = (ulonglong)uRam0c1d6374 * (ulonglong)((uint)bVar1 * 0x7fff);
    uVar3 = (ulonglong)lVar2 >> 0x27;
    uStack_58._4_4_ = (uint)uVar3;
    uStack_58._0_4_ = 0xe;
    puVar11 = (undefined4 *)func_0x0ca2a76c(*piVar21,piStack_64,8,(int)lVar2);
    if ((int)puVar11 < 0) {
      piVar15 = (int *)func_0x0ca40254();
      iStack_74 = -*piVar15;
      uStack_78 = (uint)bVar1;
      func_0x0c9ef2d8(0x1103,0,uRam0c1d654c,uRam0c1d6548);
      return puVar11;
    }
    *(short *)((int)piVar21 + 6) = (short)uVar3;
    *(byte *)(piVar21 + 2) = bVar1;
    iVar17 = piVar15[0x40];
    *(byte *)((int)piVar21 + 0xd9) = *(byte *)((int)piVar15 + 0xff) & 0xf;
    *(undefined1 *)(piVar21 + 0x36) = 1;
    *(undefined1 *)((int)piVar21 + 0xda) = 0;
    if (iVar17 < 1) {
      return puVar11;
    }
    uStack_78 = 0;
    iStack_74 = 0;
    func_0x0c280bc0(piVar21 + 0x1e,uRam0c1d6378);
    return puVar11;
  case (undefined2 *)0x4:
    goto code_r0x0c1d5c96;
  case (undefined2 *)0x5:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar1 = *(byte *)((int)piVar15 + 0xff);
    if (*(char *)((int)piVar21 + 0x11) != '\0') {
      return (undefined4 *)0xffffff76;
    }
    fVar26 = (float)piVar15[0x42] * fRam0c1d5ffc;
    iVar17 = piVar15[0x40];
    *(short *)((int)piVar21 + 6) = (short)(int)((float)piVar15[0x42] * fRam0c1d5ff8);
    *(char *)(piVar21 + 2) = (0.0 < fVar26) * (char)(int)fVar26;
    puVar11 = (undefined4 *)func_0x0c1d5b14(piVar21,iVar17,0xffffffff,&uStack_60);
    uVar18 = CONCAT22(sStack_5e,uStack_60);
    iVar17 = (int)sStack_5e >> 0xf;
    if (-1 < (int)puVar11) {
      piVar15[0x41] = uVar18;
      *(byte *)((int)piVar21 + 0xd9) = bVar1 & 0xf;
      *(undefined1 *)((int)piVar21 + 0xda) = 0;
      *(undefined1 *)(piVar21 + 0x36) = 1;
      if (0 < (int)uVar18) {
        uStack_78 = 0;
        iStack_74 = 0;
        func_0x0c280bc0(piVar21 + 0x1e,uRam0c1d6000,uVar18,iVar17);
        uStack_58 = func_0x0c287754();
        goto code_r0x0c1d5f96;
      }
    }
    uStack_58 = func_0x0c287754();
    if (-1 < iVar17) {
code_r0x0c1d5f96:
      uStack_50 = 1;
      if (iVar17 < (int)(uint)(uVar18 < 100)) {
        return puVar11;
      }
      func_0x0c287554(piVar21[5],&uStack_58,*(undefined2 *)(_DAT_0c1d5fe4 + 4));
      uStack_78 = 0;
      iStack_74 = 0;
      func_0x0c280bc0(piVar21 + 6,uRam0c1d5fe8,uVar18,iVar17);
      return puVar11;
    }
code_r0x0c1d640a:
    uStack_50 = 1;
    func_0x0c287554(piVar21[5],&uStack_58,*(undefined2 *)(iRam0c1d6544 + 4));
    return puVar11;
  case (undefined2 *)0x6:
    piVar15[0x39] = piVar15[0x40];
    piVar15[0x3a] = piVar15[0x41];
    piVar15[0x3b] = piVar15[0x42];
    uStack_78 = piVar15[0x40] + piVar15[0x3a];
    iStack_74 = 0;
    puVar11 = (undefined4 *)func_0x0c280bc0(piVar15 + 2,uRam0c1d6368,0,0);
    if ((int)puVar11 < 0) {
      return puVar11;
    }
    bVar1 = *(byte *)((int)piVar15 + 0xff);
    *(undefined1 *)(piVar21 + 0x36) = 1;
    *(byte *)((int)piVar21 + 0xd9) = bVar1 & 0xf;
    *(undefined1 *)((int)piVar21 + 0xda) = 1;
    return puVar11;
  case (undefined2 *)0x7:
    bVar1 = *(byte *)(piVar15 + 0x40);
    lVar2 = (ulonglong)uRam0c1d5ff4 * (ulonglong)((uint)bVar1 * 0x7fff);
    uVar3 = (ulonglong)lVar2 >> 0x27;
    uStack_58._4_4_ = (uint)uVar3;
    uStack_58._0_4_ = 0xe;
    puVar11 = (undefined4 *)func_0x0ca2a76c(*piVar21,&uStack_58,8,(int)lVar2);
    if ((int)puVar11 < 0) {
      piVar15 = (int *)func_0x0ca40254();
      iStack_74 = -*piVar15;
      uStack_78 = (uint)bVar1;
      func_0x0c9ef2d8(0x1103,0,uRam0c1d654c,uRam0c1d6548);
      return puVar11;
    }
    *(short *)((int)piVar21 + 6) = (short)uVar3;
    *(byte *)(piVar21 + 2) = bVar1;
    return puVar11;
  case (undefined2 *)0x8:
    piVar15[0x40] = piVar21[3];
    return (undefined4 *)0x0;
  case (undefined2 *)0x9:
    *(char *)(piVar21 + 4) = (char)piVar15[0x40];
    uVar18 = func_0x0c54c84c(uVar13);
    return (undefined4 *)(uVar18 & (int)uVar18 >> 0x1f);
  case (undefined2 *)0xa:
    uVar7 = func_0x0c54c948(uRam0c1d6540,(char)piVar21[4]);
    *(undefined1 *)(piVar21 + 4) = uVar7;
    *(undefined1 *)(piVar15 + 0x40) = uVar7;
    return (undefined4 *)0x0;
  case (undefined2 *)0xb:
    iVar14 = 0x3f05;
    iVar17 = *piVar21;
    piVar8 = piVar15 + 0x40;
    break;
  case (undefined2 *)0xc:
    iVar14 = 0x3f06;
    iVar17 = *piVar21;
    piVar8 = piVar15 + 0x40;
    break;
  case (undefined2 *)0xd:
    iVar14 = piVar15[0x40];
    *(char *)((int)piVar21 + 0x11) = (char)iVar14;
    uVar13 = uRam0c54c670;
    if ((char)iVar14 != '\0') {
      uVar13 = uRam0c54c66c;
    }
    iVar14 = func_0x0ca3ffd0();
    if (iVar14 != 0) {
      puVar11 = (undefined4 *)func_0x0ca40044(iVar17,uVar13,1);
      if ((int)puVar11 < 0) {
        piVar15 = (int *)func_0x0ca40254();
        return (undefined4 *)-*piVar15;
      }
      return puVar11;
    }
    uVar18 = func_0x0c5975d8(uVar13);
    if (iVar17 == 0) {
      return (undefined4 *)0xffffffea;
    }
    iVar14 = func_0x0c5975d8();
    uVar5 = uRam0c54bed8;
    uVar4 = uRam0c54bed4;
    uVar9 = iVar14 + 1;
    if ((0x7f < uVar9) || (0xfd < uVar18)) {
      return (undefined4 *)0xfffffff9;
    }
    while( true ) {
      func_0x0c595e30(apuStack_98,uVar4,0x6e);
      puVar11 = (undefined4 *)func_0x0ca21698(1,uVar5,0);
      if ((int)puVar11 < 0) {
        piVar15 = (int *)func_0x0ca40254();
        iVar14 = *piVar15;
      }
      else {
        iVar14 = func_0x0ca5cb7c(puVar11,apuStack_98,0x6e);
        if (-1 < iVar14) goto code_r0x0c54bdf2;
        piVar15 = (int *)func_0x0ca40254();
        iVar14 = *piVar15;
        func_0x0ca2661c(puVar11);
      }
      puVar11 = (undefined4 *)-iVar14;
      if (puVar11 != (undefined4 *)0xfffffffe) break;
      func_0x0ca545cc(1000);
    }
    if ((int)puVar11 < 0) {
      return puVar11;
    }
code_r0x0c54bdf2:
    puStack_cc = &uStack_d0;
    uStack_d0 = 0x53;
    ppuStack_ac = &puStack_cc;
    uStack_c8 = 3;
    uStack_a8 = 3;
    iStack_c4 = iVar17;
    uStack_a4 = 0;
    uStack_a0 = 0;
    uStack_cf = (undefined1)uVar9;
    uStack_ce = (undefined1)(uVar18 + 1);
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_9c = 0;
    uStack_c0 = uVar9;
    uStack_bc = uVar13;
    iStack_b8 = uVar18 + 1;
    iVar17 = func_0x0ca5d2b0(puVar11,&uStack_b4);
    if (-1 < iVar17) {
      iVar17 = func_0x0ca5ce20(puVar11,apuStack_98,4);
      if (3 < iVar17) {
        goto code_r0x0c54be92;
      }
      if (-1 < iVar17) {
        apuStack_98[0] = (undefined4 *)0xffffffea;
        goto code_r0x0c54be92;
      }
    }
    piVar15 = (int *)func_0x0ca40254();
    apuStack_98[0] = (undefined4 *)-*piVar15;
code_r0x0c54be92:
    func_0x0ca2661c(puVar11);
    return apuStack_98[0];
  case (undefined2 *)0xe:
    *(undefined1 *)(piVar15 + 0x40) = *(undefined1 *)((int)piVar21 + 0x11);
    return (undefined4 *)0x0;
  case (undefined2 *)0xf:
    unaff_r4 = (int *)piVar15[0x40];
    sStack_5e = 0;
    uStack_5c = 0;
    func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
    uStack_48 = 0xd;
    puVar19 = &uStack_60;
    uStack_34 = 6;
    uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
    uStack_60 = (short)unaff_r4;
    puStack_30 = puVar19;
    iVar14 = 0x3f04;
    iVar17 = *piVar21;
    unaff_lr = 0xc1d634d;
    piVar8 = (int *)&uStack_58;
    piVar15 = piVar10;
    unaff_r6 = piVar21;
    puVar24 = &uStack_78;
    goto SUB_0ca27b7c;
  case (undefined2 *)0x10:
    iVar14 = piVar15[0x40];
    iVar17 = *piVar21;
    piVar8 = piVar15 + 0x41;
    break;
  default:
    return (undefined4 *)0xffffffea;
  }
  piVar15 = unaff_r5;
  puVar23 = unaff_r7;
  puVar24 = (uint *)register0x00000054;
SUB_0ca27b7c:
  *(undefined2 **)((int)puVar24 + -4) = puVar19;
  *(int **)((int)puVar24 + -8) = piVar8;
  *(int *)((int)puVar24 + -0xc) = iVar14;
  *(undefined4 *)((int)puVar24 + -0x10) = unaff_lr;
  *(int **)((int)puVar24 + -0x14) = unaff_r9;
  *(uint *)((int)puVar24 + -0x18) = unaff_r8;
  *(undefined1 **)((int)puVar24 + -0x1c) = puVar23;
  *(int **)((int)puVar24 + -0x20) = unaff_r6;
  *(int **)((int)puVar24 + -0x24) = piVar15;
  *(int **)((int)puVar24 + -0x28) = unaff_r4;
  iVar14 = *(int *)((int)puVar24 + -0xc);
  *(undefined1 **)((int)puVar24 + -0xac) = (undefined1 *)((int)puVar24 + -8);
  puVar11 = (undefined4 *)
            func_0x0ca0f2e0(iVar17,(undefined1 *)((int)puVar24 + -0xa8),
                            (undefined1 *)((int)puVar24 + -0xa4));
  puVar12 = puVar11;
  if ((int)puVar11 < 0) goto LAB_0ca27d60;
  if (iVar14 == 0x30c) {
    uVar13 = *(undefined4 *)((int)puVar24 + -0xa8);
    *(undefined1 *)(*(int *)((int)puVar24 + -0xa4) + 4) = 0;
    func_0x0ca0f3b8(uVar13);
    return puVar11;
  }
  if (iVar14 == 0x318) {
    **(uint **)((int)puVar24 + -8) = (uint)*(byte *)(*(int *)((int)puVar24 + -0xa4) + 4);
    func_0x0ca0f3b8(*(undefined4 *)((int)puVar24 + -0xa8));
    return puVar11;
  }
  if (iVar14 == 0x30b) {
    uVar13 = *(undefined4 *)((int)puVar24 + -0xa8);
    *(undefined1 *)(*(int *)((int)puVar24 + -0xa4) + 4) = 1;
    func_0x0ca0f3b8(uVar13);
    return puVar11;
  }
  puVar22 = *(uint **)((int)puVar24 + -0xa8);
  if (puVar22 == (uint *)0x0) {
    puVar12 = (undefined4 *)func_0x0ca3dfe4(_DAT_0ca27e30,0x34,0);
LAB_0ca27dd8:
    bVar25 = puVar12 != (undefined4 *)0xffffffe7;
    puVar12 = puVar11;
    if (bVar25) goto LAB_0ca27c4a;
    iVar17 = *(int *)(unaff_r8 + 0x14);
    if (iVar17 != 0) {
LAB_0ca27de8:
      if (*(code **)(iVar17 + 0x14) != (code *)0x0) {
        puVar12 = (undefined4 *)
                  (**(code **)(iVar17 + 0x14))(puVar22,0x50c,(undefined1 *)((int)puVar24 + -0xa0));
        if (-1 < (int)puVar12) {
          *(undefined2 *)unaff_r9 = *(undefined2 *)((int)puVar24 + -0x90);
          func_0x0ca0f3b8(*(undefined4 *)((int)puVar24 + -0xa8));
          return puVar12;
        }
LAB_0ca27e1c:
        func_0x0ca0f3b8(*(undefined4 *)((int)puVar24 + -0xa8));
        goto LAB_0ca27d60;
      }
    }
LAB_0ca27dc6:
    func_0x0ca0f3b8(*(undefined4 *)((int)puVar24 + -0xa8));
LAB_0ca27d5c:
    puVar12 = (undefined4 *)0xffffffe7;
    goto LAB_0ca27d60;
  }
  unaff_r8 = puVar22[4];
  unaff_r9 = *(int **)((int)puVar24 + -8);
  if (unaff_r8 == 0) {
    func_0x0ca0f3b8(puVar22);
    puVar12 = (undefined4 *)0xfffffff7;
    goto LAB_0ca27d60;
  }
  iVar17 = *(int *)(unaff_r8 + 0x14);
  if (iVar17 == 0) {
    if (iVar14 < 0x315) goto LAB_0ca27cea;
    if ((iVar14 == 0x50f) || (iVar14 == 0x510)) goto LAB_0ca27dc6;
    goto LAB_0ca27d56;
  }
  if (*(code **)(iVar17 + 0x14) != (code *)0x0) {
    puVar12 = (undefined4 *)(**(code **)(iVar17 + 0x14))(puVar22,iVar14,unaff_r9);
    if (iVar14 < 0x315) {
      switch(iVar14) {
      case 0x303:
        if (puVar12 == (undefined4 *)0xffffffe7) goto code_r0x0ca27cc6;
        break;
      case 0x30a:
        if ((puVar12 == (undefined4 *)0x0) || (puVar12 == (undefined4 *)0xffffffe7))
        goto code_r0x0ca27c9c;
        break;
      case 0x312:
        if (puVar12 == (undefined4 *)0xffffffe7) goto code_r0x0ca27c94;
        break;
      case 0x313:
        if (puVar12 == (undefined4 *)0xffffffe7) goto code_r0x0ca27c80;
        break;
      case 0x314:
        if (puVar12 == (undefined4 *)0xffffffe7) goto code_r0x0ca27c6a;
      }
    }
    else {
      puVar11 = puVar12;
      if (iVar14 == 0x50f) goto LAB_0ca27dd8;
      if ((iVar14 == 0x510) && (puVar12 == (undefined4 *)0xffffffe7)) {
        iVar17 = *(int *)(unaff_r8 + 0x14);
        if (iVar17 != 0) goto LAB_0ca27d82;
        goto LAB_0ca27dc6;
      }
    }
LAB_0ca27c4a:
    uVar13 = *(undefined4 *)((int)puVar24 + -0xa8);
    goto code_r0x0ca27c4c;
  }
  if (0x314 < iVar14) {
    if (iVar14 == 0x50f) goto LAB_0ca27de8;
    if (iVar14 != 0x510) goto LAB_0ca27d56;
LAB_0ca27d82:
    if (*(code **)(iVar17 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
    puVar12 = (undefined4 *)
              (**(code **)(iVar17 + 0x14))(puVar22,0x50c,(undefined1 *)((int)puVar24 + -0xa0));
    if (-1 < (int)puVar12) {
      iVar17 = *(int *)((int)puVar24 + -0x94);
      uVar13 = *(undefined4 *)((int)puVar24 + -0xa8);
      *unaff_r9 = *(int *)((int)puVar24 + -0x98);
      unaff_r9[1] = iVar17;
      func_0x0ca0f3b8(uVar13);
      return puVar12;
    }
    goto LAB_0ca27e1c;
  }
LAB_0ca27cea:
  if (iVar14 < 0x303) {
LAB_0ca27d56:
    func_0x0ca0f3b8(puVar22);
    goto LAB_0ca27d5c;
  }
  switch(iVar14) {
  case 0x303:
code_r0x0ca27cc6:
    if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 3) goto LAB_0ca27dc6;
    puVar12 = (undefined4 *)func_0x0ca0ffa0(unaff_r8,unaff_r9,0x100);
    uVar13 = *(undefined4 *)((int)puVar24 + -0xa8);
    break;
  default:
    goto LAB_0ca27d56;
  case 0x30a:
code_r0x0ca27c9c:
    if ((unaff_r9 == (int *)0x0) || (*unaff_r9 == 0)) {
      *puVar22 = *puVar22 & 0xffffffbf;
      func_0x0ca0f3b8(*(undefined4 *)((int)puVar24 + -0xa8));
    }
    else {
      *puVar22 = *puVar22 | 0x40;
      func_0x0ca0f3b8(*(undefined4 *)((int)puVar24 + -0xa8));
    }
    return (undefined4 *)0x0;
  case 0x312:
code_r0x0ca27c94:
    uVar13 = 1;
    goto code_r0x0ca27c6c;
  case 0x313:
code_r0x0ca27c80:
    puVar12 = (undefined4 *)func_0x0ca2afbc(puVar22,unaff_r9);
    uVar13 = *(undefined4 *)((int)puVar24 + -0xa8);
    break;
  case 0x314:
code_r0x0ca27c6a:
    uVar13 = 0;
code_r0x0ca27c6c:
    puVar12 = (undefined4 *)func_0x0ca2b18c(puVar22,unaff_r9,uVar13);
    uVar13 = *(undefined4 *)((int)puVar24 + -0xa8);
  }
code_r0x0ca27c4c:
  func_0x0ca0f3b8(uVar13);
  if ((int)puVar12 < 0) {
LAB_0ca27d60:
    piVar15 = (int *)func_0x0ca40254();
    *piVar15 = -(int)puVar12;
    puVar12 = (undefined4 *)0xffffffff;
  }
  return puVar12;
}


