// FUN_0c1d68e0 @ 0xc1d68e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c1d68e0(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  byte bVar10;
  undefined2 uVar11;
  uint *puVar12;
  int iVar13;
  undefined4 unaff_r4;
  char *pcVar14;
  undefined4 unaff_r5;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint unaff_r8;
  uint uVar19;
  int *piVar20;
  uint *unaff_r9;
  uint uVar21;
  uint *puVar22;
  bool bVar23;
  float fVar24;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 **ppuStack_ac;
  uint *puStack_a8;
  int aiStack_a4 [4];
  uint uStack_94;
  undefined2 uStack_90;
  uint uStack_78;
  int iStack_74;
  int *piStack_6c;
  int *piStack_68;
  undefined8 *puStack_64;
  undefined2 uStack_60;
  short sStack_5e;
  short sStack_5c;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined2 uStack_48;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  
  piVar15 = (int *)*param_1;
  pcVar14 = (char *)piVar15[0x3c];
  puVar18 = (undefined4 *)*piVar15;
  uVar6 = FUN_0c280a18();
  iVar13 = (int)*(short *)(pcVar14 + 2);
  if (iVar13 < (int)(uint)(byte)pcVar14[1]) {
    bVar10 = pcVar14[iVar13 + (uint)(byte)pcVar14[1] * 4 + 4];
    if (*(byte *)(puVar18 + 4) < 10) {
      uVar6 = ((uint)*(byte *)(puVar18 + 4) * 1000) / 9;
    }
    else {
      uVar6 = 1000;
    }
    *(short *)(pcVar14 + 2) = *(short *)(pcVar14 + 2) + 1;
    uVar6 = (uVar6 * bVar10) / 1000;
    uVar19 = *(uint *)(pcVar14 + iVar13 * 4 + 4) & 0xffff;
    if ((uVar6 != 0) && (uVar19 != 0)) {
      FUN_0c1d5b14(puVar18,0xffffffff,uVar19,0);
      uVar21 = (uVar6 * 0x7fff) / 0xff;
      uStack_28 = 0xe;
      uStack_24 = uVar21;
      iVar13 = FUN_0ca2a76c(*puVar18,&uStack_28,8,uVar6 * -0x40400081);
      if (iVar13 < 0) {
        piVar7 = (int *)FUN_0ca40254();
        uStack_30 = CONCAT44(-*piVar7,uVar6);
        FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
      }
      else {
        *(short *)((int)puVar18 + 6) = (short)uVar21;
        *(char *)(puVar18 + 2) = (char)uVar6;
      }
    }
    uStack_30 = 0;
    uVar6 = FUN_0c280bc0(piVar15 + 2,0xc1d68e1,uVar19,0);
    return uVar6;
  }
  if (-1 < *pcVar14) {
    *(short *)(pcVar14 + 2) = (short)*pcVar14;
    uStack_30 = 0;
    uVar6 = FUN_0c280bc0(piVar15 + 2,0xc1d68e1,0,0);
    return uVar6;
  }
  *(undefined2 *)(puVar18 + 0x36) = 0;
  *(undefined1 *)((int)puVar18 + 0xda) = 0;
  if ((char)piVar15[0x3d] == '\0') {
    return uVar6;
  }
  piVar7 = piVar15 + 0x3e;
  *(undefined1 *)(piVar15 + 0x3d) = 0;
  if (piVar15 == (int *)0x0) goto LAB_0c1d63ee;
  piVar17 = (int *)*piVar15;
  if (*piVar17 < 0) {
    return 0xffffffed;
  }
  bVar10 = *(byte *)(piVar15 + 0x3f);
  piVar5 = piVar7;
  uStack_24 = unaff_r4;
  uStack_20 = unaff_r5;
  if (bVar10 < 8) {
    if (bVar10 == 5) goto FUN_0c1d5c96;
    if ((char)piVar17[0x36] == '\0') {
LAB_0c1d5cf8:
      FUN_0c280a18(piVar15 + 2);
      piVar5 = (int *)FUN_0c280a18(piVar17 + 6);
      bVar10 = *(byte *)(piVar15 + 0x3f);
      goto LAB_0c1d5d0a;
    }
    uVar6 = *(byte *)((int)piVar15 + 0xff) & 0xf;
    if (uVar6 < *(byte *)((int)piVar17 + 0xd9)) {
      return 0xfffffff0;
    }
    if (uVar6 != *(byte *)((int)piVar17 + 0xd9)) {
LAB_0c1d5d8e:
      FUN_0c280a18(piVar17 + 0x1e);
      *(undefined1 *)(piVar17 + 0x36) = 0;
      *(undefined1 *)(piVar15 + 0x3d) = 0;
      goto LAB_0c1d5cf8;
    }
    if (-1 < (int)((uint)*(byte *)((int)piVar15 + 0xff) << 0x1b)) {
      if (*(char *)((int)piVar17 + 0xda) != '\0') {
        if (bVar10 != 3) {
          if (bVar10 == 7) goto LAB_0c1d5d8e;
          if (bVar10 != 1) {
            return 0xfffffff0;
          }
        }
        if (-1 < (int)(~(uint)*(byte *)(piVar15 + 0x40) << 0x18)) {
          return 0xfffffff0;
        }
      }
      goto LAB_0c1d5d8e;
    }
    if (bVar10 == 1) {
      return 0xfffffff0;
    }
    func_0x0c595e30(piVar15 + 0x3e,piVar7,0x84);
    *(undefined1 *)(piVar15 + 0x3d) = 1;
    goto LAB_0c1d5ce4;
  }
LAB_0c1d5d0a:
  uStack_28 = uStack_24;
  switch(bVar10) {
  case 1:
    *(int *)piVar15[0x3c] = piVar15[0x40];
    puVar22 = (uint *)piVar15[0x3c];
    ((char *)((int)puVar22 + 2))[0] = '\0';
    ((char *)((int)puVar22 + 2))[1] = '\0';
    iVar13 = *piVar15;
    if (*(char *)(iVar13 + 0x11) == '\0') {
      iVar9 = (int)(char)*puVar22;
      uVar6 = (uint)*(byte *)((int)puVar22 + 1);
      if ((iVar9 < 0) || ((int)uVar6 <= iVar9)) {
        *(char *)puVar22 = -1;
        if (uVar6 != 0) goto LAB_0c1d5e16;
        FUN_0c287754();
      }
      else {
        puVar12 = puVar22 + iVar9;
        pcVar14 = (char *)(iVar9 + 4 + uVar6 * 4 + (int)puVar22);
        do {
          puVar12 = puVar12 + 1;
          if ((*puVar12 != 0) && (*pcVar14 != '\0')) {
            uStack_58 = FUN_0c287754();
            goto LAB_0c1d6444;
          }
          pcVar14 = pcVar14 + 1;
        } while (pcVar14 !=
                 (char *)((int)puVar22 + (short)(ushort)*(byte *)((int)puVar22 + 1) * 5 + 4));
        *(char *)puVar22 = -1;
LAB_0c1d5e16:
        uVar19 = 0;
        iVar9 = 0;
        puVar12 = puVar22 + uVar6;
        do {
          puVar22 = puVar22 + 1;
          bVar23 = CARRY4(*puVar22,uVar19);
          uVar19 = *puVar22 + uVar19;
          iVar9 = iVar9 + (uint)bVar23;
        } while (puVar22 != puVar12);
        iVar13 = *piVar15;
        uStack_58 = FUN_0c287754();
        uStack_50 = 1;
        if (iVar9 < 0) {
LAB_0c1d6444:
          uStack_50 = 1;
          FUN_0c287554(*(undefined4 *)(iVar13 + 0x14),&uStack_58,uRam2cd80e94);
        }
        else if ((int)(uint)(uVar19 < 100) <= iVar9) {
          FUN_0c287554(*(undefined4 *)(iVar13 + 0x14),&uStack_58,uRam2cd80e94);
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(iVar13 + 0x18,0xc1d5c41,uVar19,iVar9);
        }
      }
      uStack_78 = 0;
      iStack_74 = 0;
      uVar6 = FUN_0c280bc0(piVar15 + 2,0xc1d68e1);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      bVar2 = *(byte *)piVar15[0x3c];
      bVar10 = *(byte *)((int)piVar15 + 0xff);
LAB_0c1d6222:
      *(byte *)((int)piVar17 + 0xd9) = bVar10 & 0xf;
      *(undefined1 *)(piVar17 + 0x36) = 1;
      *(byte *)((int)piVar17 + 0xda) = (byte)~bVar2 >> 7;
      return uVar6;
    }
    goto LAB_0c1d64c4;
  case 2:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar10 = *(byte *)((int)piVar15 + 0xff);
    if (*(char *)((int)piVar17 + 0x11) == '\0') {
      uVar6 = (uint)*(byte *)(piVar15 + 0x42);
      iVar13 = piVar15[0x40];
      if (uVar6 < 0xb) {
        if ((uVar6 == 10) && (uVar6 = (uint)*(byte *)(piVar17 + 4), 9 < uVar6)) {
          uVar4 = 0xff;
          uVar11 = 0x7fff;
        }
        else {
          uVar6 = (uVar6 * 1000) / 9;
          uVar11 = (undefined2)
                   ((uint)((int)((ulonglong)(uVar6 * 0x7fff) * 0x10624dd3 >> 0x20) << 10) >> 0x10);
          uVar4 = (undefined1)
                  ((uint)((int)((ulonglong)(uVar6 * 0xff) * 0x10624dd3 >> 0x20) << 0x12) >> 0x18);
        }
        *(undefined2 *)((int)piVar17 + 6) = uVar11;
        *(undefined1 *)(piVar17 + 2) = uVar4;
        uVar19 = FUN_0c1d5b14(piVar17,iVar13,0xffffffff,&uStack_60);
        sVar3 = sStack_5e;
        uVar11 = uStack_60;
        if (-1 < (int)uVar19) {
          iVar13 = CONCAT22(sStack_5e,uStack_60);
          piVar15[0x41] = iVar13;
          *(byte *)((int)piVar17 + 0xd9) = bVar10 & 0xf;
          *(undefined1 *)(piVar17 + 0x36) = 1;
          *(undefined1 *)((int)piVar17 + 0xda) = 0;
          if (0 < iVar13) {
            iVar9 = (int)sStack_5e >> 0xf;
            uStack_78 = 0;
            iStack_74 = 0;
            FUN_0c280bc0(piVar17 + 0x1e,0xc1d6651,iVar13,iVar9);
            uStack_58 = FUN_0c287754();
            goto LAB_0c1d62e2;
          }
        }
        uStack_58 = FUN_0c287754();
        iVar9 = (int)sVar3 >> 0xf;
        if (-1 < iVar9) {
LAB_0c1d62e2:
          uVar6 = CONCAT22(sVar3,uVar11);
          uStack_50 = 1;
          if (iVar9 < (int)(uint)(uVar6 < 100)) {
            return uVar19;
          }
          FUN_0c287554(piVar17[5],&uStack_58,uRam2cd80e94);
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(piVar17 + 6,0xc1d5c41,uVar6,iVar9);
          return uVar19;
        }
        goto LAB_0c1d640a;
      }
      FUN_0c287754(piVar5,iVar13);
      goto LAB_0c1d63ee;
    }
    goto LAB_0c1d64c4;
  case 3:
    func_0x0c595e30(piVar15 + 0x1a,piVar15 + 0x40,0x7c);
    puVar18 = (undefined4 *)*piVar15;
    *(undefined2 *)((int)piVar15 + 0x6a) = 0;
    if (*(char *)((int)puVar18 + 0x11) == '\0') {
      if (*(char *)((int)piVar15 + 0x69) != '\0') {
        puStack_64 = &uStack_58;
        piVar5 = (int *)0x0;
        uVar6 = 0;
        iVar13 = 0;
        piVar20 = piVar15;
        piStack_6c = piVar7;
        piStack_68 = piVar17;
        while( true ) {
          iVar9 = piVar20[0x1c];
          sStack_5e = 0;
          sStack_5c = 0;
          func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
          uStack_60 = (undefined2)iVar9;
          uStack_48 = 0xd;
          uStack_34 = 6;
          uStack_30 = CONCAT44(uStack_30._4_4_,&uStack_60);
          uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
          iVar9 = FUN_0ca27b7c(*puVar18,0x3f04,puStack_64);
          piVar17 = piStack_68;
          piVar7 = piStack_6c;
          iVar13 = iVar13 + 1;
          if (iVar9 < 0) break;
          uVar19 = sStack_5e * 1000 + (int)sStack_5c + piVar20[0x1b];
          bVar23 = CARRY4(uVar19,uVar6);
          uVar6 = uVar19 + uVar6;
          piVar5 = (int *)((int)piVar5 + ((int)uVar19 >> 0x1f) + (uint)bVar23);
          if ((int)(uint)*(byte *)((int)piVar15 + 0x69) <= iVar13) {
            if (uVar6 == 0 && piVar5 == (int *)0x0) goto LAB_0c1d63ee;
            iVar13 = *piVar15;
            piStack_68 = piVar5;
            if (-1 < (char)piVar15[0x1a]) goto LAB_0c1d61d0;
            uStack_58 = FUN_0c287754();
            uStack_50 = 1;
            if ((int)piStack_68 < 0) goto LAB_0c1d61de;
            if ((int)(uint)(uVar6 < 100) <= (int)piStack_68) {
              FUN_0c287554(*(undefined4 *)(iVar13 + 0x14),puStack_64,uRam2cd80e94);
              uStack_78 = 0;
              iStack_74 = 0;
              FUN_0c280bc0(iVar13 + 0x18,0xc1d5c41,uVar6,piStack_68);
            }
            goto LAB_0c1d61ec;
          }
          puVar18 = (undefined4 *)*piVar15;
          piVar20 = piVar20 + 3;
        }
        iVar13 = *piVar15;
        if ((char)piVar15[0x1a] < '\0') {
          uStack_58 = FUN_0c287754();
        }
        else {
LAB_0c1d61d0:
          uStack_58 = FUN_0c287754();
        }
LAB_0c1d61de:
        uStack_50 = 1;
        FUN_0c287554(*(undefined4 *)(iVar13 + 0x14),puStack_64,uRam2cd80e94);
LAB_0c1d61ec:
        uStack_78 = 0;
        iStack_74 = 0;
        uVar6 = FUN_0c280bc0(piVar15 + 2,0xc1d6785,
                             piVar15[*(short *)((int)piVar15 + 0x6a) * 3 + 0x1b],
                             piVar15[*(short *)((int)piVar15 + 0x6a) * 3 + 0x1b] >> 0x1f);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        bVar2 = *(byte *)(piVar7 + 2);
        bVar10 = *(byte *)((int)piVar7 + 7);
        goto LAB_0c1d6222;
      }
      goto LAB_0c1d63ee;
    }
    goto LAB_0c1d64c4;
  case 4:
    uVar6 = piVar15[0x40];
    if (*(char *)((int)piVar17 + 0x11) == '\0') {
      FUN_0c1d5b14(piVar17,0xffffffff,uVar6,0);
      uStack_58 = FUN_0c287754();
      uStack_50 = 1;
      if (uVar6 < 100) {
        puStack_64 = &uStack_58;
      }
      else {
        puStack_64 = &uStack_58;
        FUN_0c287554(piVar17[5],puStack_64,uRam2cd80e94);
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar17 + 6,0xc1d5c41,uVar6,0);
      }
      bVar10 = *(byte *)(piVar17 + 2);
      uVar21 = (uint)bVar10;
      uVar19 = (uVar21 * 0x7fff) / 0xff;
      uStack_58._0_4_ = 0xe;
      uStack_58._4_4_ = uVar19;
      uVar6 = FUN_0ca2a76c(*piVar17,puStack_64,8,uVar21 * -0x40400081);
      if (-1 < (int)uVar6) {
        *(short *)((int)piVar17 + 6) = (short)uVar19;
        *(byte *)(piVar17 + 2) = bVar10;
        iVar13 = piVar15[0x40];
        *(byte *)((int)piVar17 + 0xd9) = *(byte *)((int)piVar15 + 0xff) & 0xf;
        *(undefined1 *)(piVar17 + 0x36) = 1;
        *(undefined1 *)((int)piVar17 + 0xda) = 0;
        if (iVar13 < 1) {
          return uVar6;
        }
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar17 + 0x1e,0xc1d6651);
        return uVar6;
      }
      piVar15 = (int *)FUN_0ca40254();
      iStack_74 = -*piVar15;
      uStack_78 = uVar21;
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
      return uVar6;
    }
    goto LAB_0c1d64c4;
  case 5:
FUN_0c1d5c96:
    FUN_0c280a18(piVar17 + 0x1e);
    FUN_0c280a18(piVar15 + 2);
    FUN_0c280a18(piVar17 + 6);
    *(undefined2 *)(piVar17 + 0x36) = 0;
    *(undefined1 *)((int)piVar17 + 0xda) = 0;
    *(undefined1 *)(piVar15 + 0x3d) = 0;
    uStack_58 = FUN_0c287754();
    uStack_50 = 0;
    FUN_0c287554(piVar17[5],&uStack_58,uRam2cd80e94);
    uStack_58._0_4_ = 0;
    uStack_58._4_4_ = 0;
    if ((short)piVar17[1] != -1) {
      uVar6 = FUN_0ca27b7c(*piVar17,0x3f02);
      *(undefined2 *)(piVar17 + 1) = 0xffff;
      if ((int)uVar6 < 0) {
        return uVar6;
      }
    }
    goto LAB_0c1d5ce4;
  case 6:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar10 = *(byte *)((int)piVar15 + 0xff);
    if (*(char *)((int)piVar17 + 0x11) == '\0') {
      fVar24 = (float)piVar15[0x42] * 255.0;
      iVar13 = piVar15[0x40];
      *(short *)((int)piVar17 + 6) = (short)(int)((float)piVar15[0x42] * 32767.0);
      *(char *)(piVar17 + 2) = (0.0 < fVar24) * (char)(int)fVar24;
      uVar19 = FUN_0c1d5b14(piVar17,iVar13,0xffffffff,&uStack_60);
      uVar6 = CONCAT22(sStack_5e,uStack_60);
      iVar13 = (int)sStack_5e >> 0xf;
      if (-1 < (int)uVar19) {
        piVar15[0x41] = uVar6;
        *(byte *)((int)piVar17 + 0xd9) = bVar10 & 0xf;
        *(undefined1 *)((int)piVar17 + 0xda) = 0;
        *(undefined1 *)(piVar17 + 0x36) = 1;
        if (0 < (int)uVar6) {
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(piVar17 + 0x1e,0xc1d6651,uVar6,iVar13);
          uStack_58 = FUN_0c287754();
          goto LAB_0c1d5f96;
        }
      }
      uStack_58 = FUN_0c287754();
      if (-1 < iVar13) {
LAB_0c1d5f96:
        uStack_50 = 1;
        if (iVar13 < (int)(uint)(uVar6 < 100)) {
          return uVar19;
        }
        FUN_0c287554(piVar17[5],&uStack_58,uRam2cd80e94);
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar17 + 6,0xc1d5c41,uVar6,iVar13);
        return uVar19;
      }
LAB_0c1d640a:
      uStack_50 = 1;
      FUN_0c287554(piVar17[5],&uStack_58,uRam2cd80e94);
      return uVar19;
    }
LAB_0c1d64c4:
    uVar6 = 0xffffff76;
    break;
  case 7:
    piVar15[0x39] = piVar15[0x40];
    piVar15[0x3a] = piVar15[0x41];
    piVar15[0x3b] = piVar15[0x42];
    uStack_78 = piVar15[0x40] + piVar15[0x3a];
    iStack_74 = 0;
    uVar6 = FUN_0c280bc0(piVar15 + 2,0xc1d6689,0,0);
    if (-1 < (int)uVar6) {
      bVar10 = *(byte *)((int)piVar15 + 0xff);
      *(undefined1 *)(piVar17 + 0x36) = 1;
      *(byte *)((int)piVar17 + 0xd9) = bVar10 & 0xf;
      *(undefined1 *)((int)piVar17 + 0xda) = 1;
    }
    break;
  case 8:
    bVar10 = *(byte *)(piVar15 + 0x40);
    uVar21 = (uint)bVar10;
    uVar19 = (uVar21 * 0x7fff) / 0xff;
    uStack_58._0_4_ = 0xe;
    uStack_58._4_4_ = uVar19;
    uVar6 = FUN_0ca2a76c(*piVar17,&uStack_58,8,uVar21 * -0x40400081);
    if ((int)uVar6 < 0) {
      piVar15 = (int *)FUN_0ca40254();
      iStack_74 = -*piVar15;
      uStack_78 = uVar21;
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
    }
    else {
      *(short *)((int)piVar17 + 6) = (short)uVar19;
      *(byte *)(piVar17 + 2) = bVar10;
    }
    break;
  case 9:
    piVar15[0x40] = piVar17[3];
    goto LAB_0c1d5ce4;
  case 10:
    *(char *)(piVar17 + 4) = (char)piVar15[0x40];
    uVar6 = FUN_0c54c84c(0x2cbca1c4);
    uVar6 = uVar6 & (int)uVar6 >> 0x1f;
    break;
  case 0xb:
    uVar4 = FUN_0c54c948(0x2cbca1c4,(char)piVar17[4]);
    *(undefined1 *)(piVar17 + 4) = uVar4;
    *(undefined1 *)(piVar15 + 0x40) = uVar4;
    goto LAB_0c1d5ce4;
  case 0xc:
    iVar9 = 0x3f05;
    iVar13 = *piVar17;
    puVar22 = (uint *)(piVar15 + 0x40);
    goto LAB_0c1d5eb0;
  case 0xd:
    iVar9 = 0x3f06;
    iVar13 = *piVar17;
    puVar22 = (uint *)(piVar15 + 0x40);
    goto LAB_0c1d5eb0;
  case 0xe:
    cVar1 = (char)piVar15[0x40];
    cVar8 = cVar1;
    if (cVar1 != '\0') {
      cVar8 = '\x01';
    }
    *(char *)((int)piVar17 + 0x11) = cVar1;
    uVar16 = 0x2cbbcec4;
    if (cVar8 != '\0') {
      uVar16 = 0x2cbbcebc;
    }
    iVar13 = FUN_0ca3ffd0();
    if (iVar13 != 0) {
      uVar6 = FUN_0ca40044(0x2cbca1e0,uVar16,1);
      if (-1 < (int)uVar6) {
        return uVar6;
      }
      piVar15 = (int *)FUN_0ca40254();
      return -*piVar15;
    }
    uVar6 = func_0x0c5975d8(uVar16);
    iVar13 = func_0x0c5975d8();
    uVar19 = iVar13 + 1;
    if ((0x7f < uVar19) || (0xfd < uVar6)) {
      return 0xfffffff9;
    }
    while( true ) {
      func_0x0c595e30(aiStack_a4 + 3,0x2cdbc134,0x6e);
      uVar21 = FUN_0ca21698(1,0x80001,0);
      if ((int)uVar21 < 0) {
        piVar15 = (int *)FUN_0ca40254();
        iVar13 = *piVar15;
      }
      else {
        iVar13 = FUN_0ca5cb7c(uVar21,aiStack_a4 + 3,0x6e);
        if (-1 < iVar13) goto LAB_0c54bdf2;
        piVar15 = (int *)FUN_0ca40254();
        iVar13 = *piVar15;
        FUN_0ca2661c(uVar21);
      }
      uVar21 = -iVar13;
      if (uVar21 != 0xfffffffe) break;
      FUN_0ca545cc(1000);
    }
    if (0 < iVar13) {
      return uVar21;
    }
LAB_0c54bdf2:
    puStack_cc = &uStack_d0;
    uStack_d0 = 0x53;
    ppuStack_ac = &puStack_cc;
    uStack_c8 = 3;
    puStack_a8 = (uint *)0x3;
    uStack_c4 = 0x2cbca1e0;
    aiStack_a4[0] = 0;
    aiStack_a4[1] = 0;
    uStack_cf = (undefined1)uVar19;
    uStack_ce = (undefined1)(uVar6 + 1);
    uStack_b4 = 0;
    uStack_b0 = 0;
    aiStack_a4[2] = 0;
    uStack_c0 = uVar19;
    uStack_bc = uVar16;
    iStack_b8 = uVar6 + 1;
    iVar13 = FUN_0ca5d2b0(uVar21,&uStack_b4);
    if (-1 < iVar13) {
      iVar13 = FUN_0ca5ce20(uVar21,aiStack_a4 + 3,4);
      uVar6 = aiStack_a4[3];
      if (3 < iVar13) goto LAB_0c54be92;
      if (-1 < iVar13) {
        uVar6 = 0xffffffea;
        goto LAB_0c54be92;
      }
    }
    piVar15 = (int *)FUN_0ca40254();
    uVar6 = -*piVar15;
LAB_0c54be92:
    FUN_0ca2661c(uVar21);
    return uVar6;
  case 0xf:
    *(undefined1 *)(piVar15 + 0x40) = *(undefined1 *)((int)piVar17 + 0x11);
LAB_0c1d5ce4:
    uVar6 = 0;
    break;
  case 0x10:
    iVar13 = piVar15[0x40];
    sStack_5e = 0;
    sStack_5c = 0;
    func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
    uStack_48 = 0xd;
    uStack_34 = 6;
    uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
    uStack_60 = (undefined2)iVar13;
    uStack_30 = CONCAT44(uStack_30._4_4_,&uStack_60);
    uVar6 = FUN_0ca27b7c(*piVar17,0x3f04,&uStack_58);
    if (-1 < (int)uVar6) {
      piVar15[0x41] = sStack_5e * 1000 + (int)sStack_5c;
    }
    break;
  case 0x11:
    iVar9 = piVar15[0x40];
    iVar13 = *piVar17;
    puVar22 = (uint *)(piVar15 + 0x41);
LAB_0c1d5eb0:
    uStack_24 = uStack_20;
    ppuStack_ac = (undefined1 **)&stack0xfffffff8;
    uVar19 = FUN_0ca0f2e0(iVar13,&puStack_a8,aiStack_a4);
    puVar12 = puStack_a8;
    uVar6 = uVar19;
    if ((int)uVar19 < 0) goto LAB_0ca27d60;
    if (iVar9 == 0x30c) {
      *(undefined1 *)(aiStack_a4[0] + 4) = 0;
      FUN_0ca0f3b8(puStack_a8);
      return uVar19;
    }
    if (iVar9 == 0x318) {
      *puVar22 = (uint)*(byte *)(aiStack_a4[0] + 4);
      FUN_0ca0f3b8(puStack_a8);
      return uVar19;
    }
    if (iVar9 == 0x30b) {
      *(undefined1 *)(aiStack_a4[0] + 4) = 1;
      FUN_0ca0f3b8(puStack_a8);
      return uVar19;
    }
    if (puStack_a8 == (uint *)0x0) {
      uVar6 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
LAB_0ca27dd8:
      bVar23 = uVar6 != 0xffffffe7;
      uVar6 = uVar19;
      if (bVar23) goto LAB_0ca27c4a;
      iVar13 = *(int *)(unaff_r8 + 0x14);
      puVar22 = unaff_r9;
      if (iVar13 != 0) {
LAB_0ca27de8:
        if (*(code **)(iVar13 + 0x14) != (code *)0x0) {
          uVar6 = (**(code **)(iVar13 + 0x14))(puVar12,0x50c,aiStack_a4 + 1);
          if (-1 < (int)uVar6) {
            *(undefined2 *)puVar22 = uStack_90;
            FUN_0ca0f3b8(puStack_a8);
            return uVar6;
          }
LAB_0ca27e1c:
          FUN_0ca0f3b8(puStack_a8);
          goto LAB_0ca27d60;
        }
      }
LAB_0ca27dc6:
      FUN_0ca0f3b8(puStack_a8);
LAB_0ca27d5c:
      uVar6 = 0xffffffe7;
      goto LAB_0ca27d60;
    }
    unaff_r8 = puStack_a8[4];
    if (unaff_r8 == 0) {
      FUN_0ca0f3b8(puStack_a8);
      uVar6 = 0xfffffff7;
      goto LAB_0ca27d60;
    }
    iVar13 = *(int *)(unaff_r8 + 0x14);
    if (iVar13 == 0) {
      if (iVar9 < 0x315) goto LAB_0ca27cea;
      if ((iVar9 == 0x50f) || (iVar9 == 0x510)) goto LAB_0ca27dc6;
      goto FUN_0ca27d56;
    }
    if (*(code **)(iVar13 + 0x14) != (code *)0x0) {
      uVar6 = (**(code **)(iVar13 + 0x14))(puStack_a8,iVar9,puVar22);
      if (iVar9 < 0x315) {
        switch(iVar9) {
        case 0x303:
          if (uVar6 == 0xffffffe7) goto FUN_0ca27cc6;
          break;
        case 0x30a:
          if ((uVar6 == 0) || (uVar6 == 0xffffffe7)) goto FUN_0ca27c9c;
          break;
        case 0x312:
          if (uVar6 == 0xffffffe7) goto FUN_0ca27c94;
          break;
        case 0x313:
          if (uVar6 == 0xffffffe7) goto FUN_0ca27c80;
          break;
        case 0x314:
          if (uVar6 == 0xffffffe7) goto FUN_0ca27c6a;
        }
      }
      else {
        uVar19 = uVar6;
        unaff_r9 = puVar22;
        if (iVar9 == 0x50f) goto LAB_0ca27dd8;
        if ((iVar9 == 0x510) && (uVar6 == 0xffffffe7)) {
          iVar13 = *(int *)(unaff_r8 + 0x14);
          if (iVar13 != 0) goto LAB_0ca27d82;
          goto LAB_0ca27dc6;
        }
      }
LAB_0ca27c4a:
      goto code_r0x0ca27c4c;
    }
    if (0x314 < iVar9) {
      if (iVar9 == 0x50f) goto LAB_0ca27de8;
      if (iVar9 != 0x510) goto FUN_0ca27d56;
LAB_0ca27d82:
      if (*(code **)(iVar13 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
      uVar6 = (**(code **)(iVar13 + 0x14))(puVar12,0x50c,aiStack_a4 + 1);
      if (-1 < (int)uVar6) {
        *puVar22 = aiStack_a4[3];
        puVar22[1] = uStack_94;
        FUN_0ca0f3b8(puStack_a8);
        return uVar6;
      }
      goto LAB_0ca27e1c;
    }
LAB_0ca27cea:
    if (iVar9 < 0x303) {
FUN_0ca27d56:
      FUN_0ca0f3b8(puStack_a8);
      goto LAB_0ca27d5c;
    }
    switch(iVar9) {
    case 0x303:
FUN_0ca27cc6:
      if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 3) goto LAB_0ca27dc6;
      uVar6 = FUN_0ca0ffa0(unaff_r8,puVar22,0x100);
      break;
    default:
      goto FUN_0ca27d56;
    case 0x30a:
FUN_0ca27c9c:
      if ((puVar22 == (uint *)0x0) || (*puVar22 == 0)) {
        *puVar12 = *puVar12 & 0xffffffbf;
        FUN_0ca0f3b8(puStack_a8);
      }
      else {
        *puVar12 = *puVar12 | 0x40;
        FUN_0ca0f3b8(puStack_a8);
      }
      return 0;
    case 0x312:
FUN_0ca27c94:
      uVar16 = 1;
      goto code_r0x0ca27c6c;
    case 0x313:
FUN_0ca27c80:
      uVar6 = FUN_0ca2afbc(puVar12,puVar22);
      break;
    case 0x314:
FUN_0ca27c6a:
      uVar16 = 0;
code_r0x0ca27c6c:
      uVar6 = FUN_0ca2b18c(puVar12,puVar22,uVar16);
    }
code_r0x0ca27c4c:
    FUN_0ca0f3b8(puStack_a8);
    if ((int)uVar6 < 0) {
LAB_0ca27d60:
      piVar15 = (int *)FUN_0ca40254();
      *piVar15 = -uVar6;
      uVar6 = 0xffffffff;
    }
    return uVar6;
  default:
LAB_0c1d63ee:
    uVar6 = 0xffffffea;
  }
  return uVar6;
}


