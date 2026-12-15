// randomseed @ 0xc1d6650  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */
/* WARNING: Type propagation algorithm not settling */

undefined4 * randomseed(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  byte bVar12;
  undefined2 uVar13;
  uint *puVar14;
  int iVar15;
  char *pcVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint unaff_r8;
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
  int aiStack_a4 [3];
  undefined4 *puStack_98;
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
  undefined2 *puStack_30;
  
  piVar11 = (int *)*param_1;
  iVar15 = *piVar11;
  *(undefined2 *)(iVar15 + 0xd8) = 0;
  *(undefined1 *)(iVar15 + 0xda) = 0;
  if ((char)piVar11[0x3d] == '\0') {
    return param_1;
  }
  piVar7 = piVar11 + 0x3e;
  *(undefined1 *)(piVar11 + 0x3d) = 0;
  if (piVar11 == (int *)0x0) goto LAB_0c1d63ee;
  piVar18 = (int *)*piVar11;
  if (*piVar18 < 0) {
    return (undefined4 *)0xffffffed;
  }
  bVar12 = *(byte *)(piVar11 + 0x3f);
  piVar5 = piVar7;
  if (bVar12 < 8) {
    if (bVar12 == 5) goto FUN_0c1d5c96;
    if ((char)piVar18[0x36] == '\0') {
LAB_0c1d5cf8:
      FUN_0c280a18(piVar11 + 2);
      piVar5 = (int *)FUN_0c280a18(piVar18 + 6);
      bVar12 = *(byte *)(piVar11 + 0x3f);
      goto LAB_0c1d5d0a;
    }
    uVar6 = *(byte *)((int)piVar11 + 0xff) & 0xf;
    if (uVar6 < *(byte *)((int)piVar18 + 0xd9)) {
      return (undefined4 *)0xfffffff0;
    }
    if (uVar6 != *(byte *)((int)piVar18 + 0xd9)) {
LAB_0c1d5d8e:
      FUN_0c280a18(piVar18 + 0x1e);
      *(undefined1 *)(piVar18 + 0x36) = 0;
      *(undefined1 *)(piVar11 + 0x3d) = 0;
      goto LAB_0c1d5cf8;
    }
    if (-1 < (int)((uint)*(byte *)((int)piVar11 + 0xff) << 0x1b)) {
      if (*(char *)((int)piVar18 + 0xda) != '\0') {
        if (bVar12 != 3) {
          if (bVar12 == 7) goto LAB_0c1d5d8e;
          if (bVar12 != 1) {
            return (undefined4 *)0xfffffff0;
          }
        }
        if (-1 < (int)(~(uint)*(byte *)(piVar11 + 0x40) << 0x18)) {
          return (undefined4 *)0xfffffff0;
        }
      }
      goto LAB_0c1d5d8e;
    }
    if (bVar12 == 1) {
      return (undefined4 *)0xfffffff0;
    }
    func_0x0c595e30(piVar11 + 0x3e,piVar7,0x84);
    *(undefined1 *)(piVar11 + 0x3d) = 1;
    goto LAB_0c1d5ce4;
  }
LAB_0c1d5d0a:
  switch(bVar12) {
  case 1:
    *(int *)piVar11[0x3c] = piVar11[0x40];
    puVar22 = (uint *)piVar11[0x3c];
    ((char *)((int)puVar22 + 2))[0] = '\0';
    ((char *)((int)puVar22 + 2))[1] = '\0';
    iVar15 = *piVar11;
    if (*(char *)(iVar15 + 0x11) == '\0') {
      iVar10 = (int)(char)*puVar22;
      uVar6 = (uint)*(byte *)((int)puVar22 + 1);
      if ((iVar10 < 0) || ((int)uVar6 <= iVar10)) {
        *(char *)puVar22 = -1;
        if (uVar6 != 0) goto LAB_0c1d5e16;
        FUN_0c287754();
      }
      else {
        puVar14 = puVar22 + iVar10;
        pcVar16 = (char *)(iVar10 + 4 + uVar6 * 4 + (int)puVar22);
        do {
          puVar14 = puVar14 + 1;
          if ((*puVar14 != 0) && (*pcVar16 != '\0')) {
            uStack_58 = FUN_0c287754();
            goto LAB_0c1d6444;
          }
          pcVar16 = pcVar16 + 1;
        } while (pcVar16 !=
                 (char *)((int)puVar22 + (short)(ushort)*(byte *)((int)puVar22 + 1) * 5 + 4));
        *(char *)puVar22 = -1;
LAB_0c1d5e16:
        uVar21 = 0;
        iVar10 = 0;
        puVar14 = puVar22 + uVar6;
        do {
          puVar22 = puVar22 + 1;
          bVar23 = CARRY4(*puVar22,uVar21);
          uVar21 = *puVar22 + uVar21;
          iVar10 = iVar10 + (uint)bVar23;
        } while (puVar22 != puVar14);
        iVar15 = *piVar11;
        uStack_58 = FUN_0c287754();
        uStack_50 = 1;
        if (iVar10 < 0) {
LAB_0c1d6444:
          uStack_50 = 1;
          FUN_0c287554(*(undefined4 *)(iVar15 + 0x14),&uStack_58,uRam2cd80e94);
        }
        else if ((int)(uint)(uVar21 < 100) <= iVar10) {
          FUN_0c287554(*(undefined4 *)(iVar15 + 0x14),&uStack_58,uRam2cd80e94);
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(iVar15 + 0x18,0xc1d5c41,uVar21,iVar10);
        }
      }
      uStack_78 = 0;
      iStack_74 = 0;
      puVar19 = (undefined4 *)FUN_0c280bc0(piVar11 + 2,&UNK_0c1d68e1);
      if ((int)puVar19 < 0) {
        return puVar19;
      }
      bVar2 = *(byte *)piVar11[0x3c];
      bVar12 = *(byte *)((int)piVar11 + 0xff);
LAB_0c1d6222:
      *(byte *)((int)piVar18 + 0xd9) = bVar12 & 0xf;
      *(undefined1 *)(piVar18 + 0x36) = 1;
      *(byte *)((int)piVar18 + 0xda) = (byte)~bVar2 >> 7;
      return puVar19;
    }
    goto LAB_0c1d64c4;
  case 2:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar12 = *(byte *)((int)piVar11 + 0xff);
    if (*(char *)((int)piVar18 + 0x11) == '\0') {
      uVar6 = (uint)*(byte *)(piVar11 + 0x42);
      iVar15 = piVar11[0x40];
      if (uVar6 < 0xb) {
        if ((uVar6 == 10) && (uVar6 = (uint)*(byte *)(piVar18 + 4), 9 < uVar6)) {
          uVar4 = 0xff;
          uVar13 = 0x7fff;
        }
        else {
          uVar6 = (uVar6 * 1000) / 9;
          uVar13 = (undefined2)
                   ((uint)((int)((ulonglong)(uVar6 * 0x7fff) * 0x10624dd3 >> 0x20) << 10) >> 0x10);
          uVar4 = (undefined1)
                  ((uint)((int)((ulonglong)(uVar6 * 0xff) * 0x10624dd3 >> 0x20) << 0x12) >> 0x18);
        }
        *(undefined2 *)((int)piVar18 + 6) = uVar13;
        *(undefined1 *)(piVar18 + 2) = uVar4;
        puVar19 = (undefined4 *)FUN_0c1d5b14(piVar18,iVar15,0xffffffff,&uStack_60);
        sVar3 = sStack_5e;
        uVar13 = uStack_60;
        if (-1 < (int)puVar19) {
          iVar15 = CONCAT22(sStack_5e,uStack_60);
          piVar11[0x41] = iVar15;
          *(byte *)((int)piVar18 + 0xd9) = bVar12 & 0xf;
          *(undefined1 *)(piVar18 + 0x36) = 1;
          *(undefined1 *)((int)piVar18 + 0xda) = 0;
          if (0 < iVar15) {
            iVar10 = (int)sStack_5e >> 0xf;
            uStack_78 = 0;
            iStack_74 = 0;
            FUN_0c280bc0(piVar18 + 0x1e,0xc1d6651,iVar15,iVar10);
            uStack_58 = FUN_0c287754();
            goto LAB_0c1d62e2;
          }
        }
        uStack_58 = FUN_0c287754();
        iVar10 = (int)sVar3 >> 0xf;
        if (-1 < iVar10) {
LAB_0c1d62e2:
          uVar6 = CONCAT22(sVar3,uVar13);
          uStack_50 = 1;
          if (iVar10 < (int)(uint)(uVar6 < 100)) {
            return puVar19;
          }
          FUN_0c287554(piVar18[5],&uStack_58,uRam2cd80e94);
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(piVar18 + 6,0xc1d5c41,uVar6,iVar10);
          return puVar19;
        }
        goto LAB_0c1d640a;
      }
      FUN_0c287754(piVar5,iVar15);
      goto LAB_0c1d63ee;
    }
    goto LAB_0c1d64c4;
  case 3:
    func_0x0c595e30(piVar11 + 0x1a,piVar11 + 0x40,0x7c);
    puVar19 = (undefined4 *)*piVar11;
    *(undefined2 *)((int)piVar11 + 0x6a) = 0;
    if (*(char *)((int)puVar19 + 0x11) == '\0') {
      if (*(char *)((int)piVar11 + 0x69) != '\0') {
        puStack_64 = &uStack_58;
        piVar5 = (int *)0x0;
        uVar6 = 0;
        iVar15 = 0;
        piVar20 = piVar11;
        piStack_6c = piVar7;
        piStack_68 = piVar18;
        while( true ) {
          iVar10 = piVar20[0x1c];
          sStack_5e = 0;
          sStack_5c = 0;
          func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
          uStack_60 = (undefined2)iVar10;
          uStack_48 = 0xd;
          puStack_30 = &uStack_60;
          uStack_34 = 6;
          uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
          iVar10 = FUN_0ca27b7c(*puVar19,0x3f04,puStack_64);
          piVar18 = piStack_68;
          piVar7 = piStack_6c;
          iVar15 = iVar15 + 1;
          if (iVar10 < 0) break;
          uVar21 = sStack_5e * 1000 + (int)sStack_5c + piVar20[0x1b];
          bVar23 = CARRY4(uVar21,uVar6);
          uVar6 = uVar21 + uVar6;
          piVar5 = (int *)((int)piVar5 + ((int)uVar21 >> 0x1f) + (uint)bVar23);
          if ((int)(uint)*(byte *)((int)piVar11 + 0x69) <= iVar15) {
            if (uVar6 == 0 && piVar5 == (int *)0x0) goto LAB_0c1d63ee;
            iVar15 = *piVar11;
            piStack_68 = piVar5;
            if (-1 < (char)piVar11[0x1a]) goto LAB_0c1d61d0;
            uStack_58 = FUN_0c287754();
            uStack_50 = 1;
            if ((int)piStack_68 < 0) goto LAB_0c1d61de;
            if ((int)(uint)(uVar6 < 100) <= (int)piStack_68) {
              FUN_0c287554(*(undefined4 *)(iVar15 + 0x14),puStack_64,uRam2cd80e94);
              uStack_78 = 0;
              iStack_74 = 0;
              FUN_0c280bc0(iVar15 + 0x18,0xc1d5c41,uVar6,piStack_68);
            }
            goto LAB_0c1d61ec;
          }
          puVar19 = (undefined4 *)*piVar11;
          piVar20 = piVar20 + 3;
        }
        iVar15 = *piVar11;
        if ((char)piVar11[0x1a] < '\0') {
          uStack_58 = FUN_0c287754();
        }
        else {
LAB_0c1d61d0:
          uStack_58 = FUN_0c287754();
        }
LAB_0c1d61de:
        uStack_50 = 1;
        FUN_0c287554(*(undefined4 *)(iVar15 + 0x14),puStack_64,uRam2cd80e94);
LAB_0c1d61ec:
        uStack_78 = 0;
        iStack_74 = 0;
        puVar19 = (undefined4 *)
                  FUN_0c280bc0(piVar11 + 2,&UNK_0c1d6785,
                               piVar11[*(short *)((int)piVar11 + 0x6a) * 3 + 0x1b],
                               piVar11[*(short *)((int)piVar11 + 0x6a) * 3 + 0x1b] >> 0x1f);
        if ((int)puVar19 < 0) {
          return puVar19;
        }
        bVar2 = *(byte *)(piVar7 + 2);
        bVar12 = *(byte *)((int)piVar7 + 7);
        goto LAB_0c1d6222;
      }
      goto LAB_0c1d63ee;
    }
    goto LAB_0c1d64c4;
  case 4:
    uVar6 = piVar11[0x40];
    if (*(char *)((int)piVar18 + 0x11) == '\0') {
      FUN_0c1d5b14(piVar18,0xffffffff,uVar6,0);
      uStack_58 = FUN_0c287754();
      uStack_50 = 1;
      if (uVar6 < 100) {
        puStack_64 = &uStack_58;
      }
      else {
        puStack_64 = &uStack_58;
        FUN_0c287554(piVar18[5],puStack_64,uRam2cd80e94);
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar18 + 6,0xc1d5c41,uVar6,0);
      }
      bVar12 = *(byte *)(piVar18 + 2);
      uVar21 = (uint)bVar12;
      uVar6 = (uVar21 * 0x7fff) / 0xff;
      uStack_58._0_4_ = 0xe;
      uStack_58._4_4_ = uVar6;
      puVar19 = (undefined4 *)FUN_0ca2a76c(*piVar18,puStack_64,8,uVar21 * -0x40400081);
      if (-1 < (int)puVar19) {
        *(short *)((int)piVar18 + 6) = (short)uVar6;
        *(byte *)(piVar18 + 2) = bVar12;
        iVar15 = piVar11[0x40];
        *(byte *)((int)piVar18 + 0xd9) = *(byte *)((int)piVar11 + 0xff) & 0xf;
        *(undefined1 *)(piVar18 + 0x36) = 1;
        *(undefined1 *)((int)piVar18 + 0xda) = 0;
        if (iVar15 < 1) {
          return puVar19;
        }
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar18 + 0x1e,0xc1d6651);
        return puVar19;
      }
      piVar11 = (int *)FUN_0ca40254();
      iStack_74 = -*piVar11;
      uStack_78 = uVar21;
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
      return puVar19;
    }
    goto LAB_0c1d64c4;
  case 5:
FUN_0c1d5c96:
    FUN_0c280a18(piVar18 + 0x1e);
    FUN_0c280a18(piVar11 + 2);
    FUN_0c280a18(piVar18 + 6);
    *(undefined2 *)(piVar18 + 0x36) = 0;
    *(undefined1 *)((int)piVar18 + 0xda) = 0;
    *(undefined1 *)(piVar11 + 0x3d) = 0;
    uStack_58 = FUN_0c287754();
    uStack_50 = 0;
    FUN_0c287554(piVar18[5],&uStack_58,uRam2cd80e94);
    uStack_58._0_4_ = 0;
    uStack_58._4_4_ = 0;
    if ((short)piVar18[1] != -1) {
      puVar19 = (undefined4 *)FUN_0ca27b7c(*piVar18,0x3f02);
      *(undefined2 *)(piVar18 + 1) = 0xffff;
      if ((int)puVar19 < 0) {
        return puVar19;
      }
    }
    goto LAB_0c1d5ce4;
  case 6:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar12 = *(byte *)((int)piVar11 + 0xff);
    if (*(char *)((int)piVar18 + 0x11) == '\0') {
      fVar24 = (float)piVar11[0x42] * 255.0;
      iVar15 = piVar11[0x40];
      *(short *)((int)piVar18 + 6) = (short)(int)((float)piVar11[0x42] * 32767.0);
      *(char *)(piVar18 + 2) = (0.0 < fVar24) * (char)(int)fVar24;
      puVar19 = (undefined4 *)FUN_0c1d5b14(piVar18,iVar15,0xffffffff,&uStack_60);
      uVar6 = CONCAT22(sStack_5e,uStack_60);
      iVar15 = (int)sStack_5e >> 0xf;
      if (-1 < (int)puVar19) {
        piVar11[0x41] = uVar6;
        *(byte *)((int)piVar18 + 0xd9) = bVar12 & 0xf;
        *(undefined1 *)((int)piVar18 + 0xda) = 0;
        *(undefined1 *)(piVar18 + 0x36) = 1;
        if (0 < (int)uVar6) {
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(piVar18 + 0x1e,0xc1d6651,uVar6,iVar15);
          uStack_58 = FUN_0c287754();
          goto LAB_0c1d5f96;
        }
      }
      uStack_58 = FUN_0c287754();
      if (-1 < iVar15) {
LAB_0c1d5f96:
        uStack_50 = 1;
        if (iVar15 < (int)(uint)(uVar6 < 100)) {
          return puVar19;
        }
        FUN_0c287554(piVar18[5],&uStack_58,uRam2cd80e94);
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar18 + 6,0xc1d5c41,uVar6,iVar15);
        return puVar19;
      }
LAB_0c1d640a:
      uStack_50 = 1;
      FUN_0c287554(piVar18[5],&uStack_58,uRam2cd80e94);
      return puVar19;
    }
LAB_0c1d64c4:
    puVar19 = (undefined4 *)0xffffff76;
    break;
  case 7:
    piVar11[0x39] = piVar11[0x40];
    piVar11[0x3a] = piVar11[0x41];
    piVar11[0x3b] = piVar11[0x42];
    uStack_78 = piVar11[0x40] + piVar11[0x3a];
    iStack_74 = 0;
    puVar19 = (undefined4 *)FUN_0c280bc0(piVar11 + 2,0xc1d6689,0,0);
    if (-1 < (int)puVar19) {
      bVar12 = *(byte *)((int)piVar11 + 0xff);
      *(undefined1 *)(piVar18 + 0x36) = 1;
      *(byte *)((int)piVar18 + 0xd9) = bVar12 & 0xf;
      *(undefined1 *)((int)piVar18 + 0xda) = 1;
    }
    break;
  case 8:
    bVar12 = *(byte *)(piVar11 + 0x40);
    uVar21 = (uint)bVar12;
    uVar6 = (uVar21 * 0x7fff) / 0xff;
    uStack_58._0_4_ = 0xe;
    uStack_58._4_4_ = uVar6;
    puVar19 = (undefined4 *)FUN_0ca2a76c(*piVar18,&uStack_58,8,uVar21 * -0x40400081);
    if ((int)puVar19 < 0) {
      piVar11 = (int *)FUN_0ca40254();
      iStack_74 = -*piVar11;
      uStack_78 = uVar21;
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
    }
    else {
      *(short *)((int)piVar18 + 6) = (short)uVar6;
      *(byte *)(piVar18 + 2) = bVar12;
    }
    break;
  case 9:
    piVar11[0x40] = piVar18[3];
    goto LAB_0c1d5ce4;
  case 10:
    *(char *)(piVar18 + 4) = (char)piVar11[0x40];
    uVar6 = FUN_0c54c84c(0x2cbca1c4);
    puVar19 = (undefined4 *)(uVar6 & (int)uVar6 >> 0x1f);
    break;
  case 0xb:
    uVar4 = FUN_0c54c948(0x2cbca1c4,(char)piVar18[4]);
    *(undefined1 *)(piVar18 + 4) = uVar4;
    *(undefined1 *)(piVar11 + 0x40) = uVar4;
    goto LAB_0c1d5ce4;
  case 0xc:
    iVar10 = 0x3f05;
    iVar15 = *piVar18;
    puVar22 = (uint *)(piVar11 + 0x40);
    goto LAB_0c1d5eb0;
  case 0xd:
    iVar10 = 0x3f06;
    iVar15 = *piVar18;
    puVar22 = (uint *)(piVar11 + 0x40);
    goto LAB_0c1d5eb0;
  case 0xe:
    cVar1 = (char)piVar11[0x40];
    cVar9 = cVar1;
    if (cVar1 != '\0') {
      cVar9 = '\x01';
    }
    *(char *)((int)piVar18 + 0x11) = cVar1;
    uVar17 = 0x2cbbcec4;
    if (cVar9 != '\0') {
      uVar17 = 0x2cbbcebc;
    }
    iVar15 = FUN_0ca3ffd0();
    if (iVar15 != 0) {
      puVar19 = (undefined4 *)FUN_0ca40044(0x2cbca1e0,uVar17,1);
      if (-1 < (int)puVar19) {
        return puVar19;
      }
      piVar11 = (int *)FUN_0ca40254();
      return (undefined4 *)-*piVar11;
    }
    uVar6 = func_0x0c5975d8(uVar17);
    iVar15 = func_0x0c5975d8();
    uVar21 = iVar15 + 1;
    if ((0x7f < uVar21) || (0xfd < uVar6)) {
      return (undefined4 *)0xfffffff9;
    }
    while( true ) {
      func_0x0c595e30(&puStack_98,0x2cdbc134,0x6e);
      puVar19 = (undefined4 *)FUN_0ca21698(1,0x80001,0);
      if ((int)puVar19 < 0) {
        piVar11 = (int *)FUN_0ca40254();
        iVar15 = *piVar11;
      }
      else {
        iVar15 = FUN_0ca5cb7c(puVar19,&puStack_98,0x6e);
        if (-1 < iVar15) goto LAB_0c54bdf2;
        piVar11 = (int *)FUN_0ca40254();
        iVar15 = *piVar11;
        FUN_0ca2661c(puVar19);
      }
      puVar19 = (undefined4 *)-iVar15;
      if (puVar19 != (undefined4 *)0xfffffffe) break;
      FUN_0ca545cc(1000);
    }
    if (0 < iVar15) {
      return puVar19;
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
    uStack_cf = (undefined1)uVar21;
    uStack_ce = (undefined1)(uVar6 + 1);
    uStack_b4 = 0;
    uStack_b0 = 0;
    aiStack_a4[2] = 0;
    uStack_c0 = uVar21;
    uStack_bc = uVar17;
    iStack_b8 = uVar6 + 1;
    iVar15 = FUN_0ca5d2b0(puVar19,&uStack_b4);
    if (-1 < iVar15) {
      iVar15 = FUN_0ca5ce20(puVar19,&puStack_98,4);
      puVar8 = puStack_98;
      if (3 < iVar15) goto LAB_0c54be92;
      if (-1 < iVar15) {
        puVar8 = (undefined4 *)0xffffffea;
        goto LAB_0c54be92;
      }
    }
    piVar11 = (int *)FUN_0ca40254();
    puVar8 = (undefined4 *)-*piVar11;
LAB_0c54be92:
    FUN_0ca2661c(puVar19);
    return puVar8;
  case 0xf:
    *(undefined1 *)(piVar11 + 0x40) = *(undefined1 *)((int)piVar18 + 0x11);
LAB_0c1d5ce4:
    puVar19 = (undefined4 *)0x0;
    break;
  case 0x10:
    iVar15 = piVar11[0x40];
    sStack_5e = 0;
    sStack_5c = 0;
    func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
    uStack_48 = 0xd;
    puStack_30 = &uStack_60;
    uStack_34 = 6;
    uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
    uStack_60 = (undefined2)iVar15;
    puVar19 = (undefined4 *)FUN_0ca27b7c(*piVar18,0x3f04,&uStack_58);
    if (-1 < (int)puVar19) {
      piVar11[0x41] = sStack_5e * 1000 + (int)sStack_5c;
    }
    break;
  case 0x11:
    iVar10 = piVar11[0x40];
    iVar15 = *piVar18;
    puVar22 = (uint *)(piVar11 + 0x41);
LAB_0c1d5eb0:
    ppuStack_ac = (undefined1 **)&stack0xfffffff8;
    puVar8 = (undefined4 *)FUN_0ca0f2e0(iVar15,&puStack_a8,aiStack_a4);
    puVar14 = puStack_a8;
    puVar19 = puVar8;
    if ((int)puVar8 < 0) goto LAB_0ca27d60;
    if (iVar10 == 0x30c) {
      *(undefined1 *)(aiStack_a4[0] + 4) = 0;
      FUN_0ca0f3b8(puStack_a8);
      return puVar8;
    }
    if (iVar10 == 0x318) {
      *puVar22 = (uint)*(byte *)(aiStack_a4[0] + 4);
      FUN_0ca0f3b8(puStack_a8);
      return puVar8;
    }
    if (iVar10 == 0x30b) {
      *(undefined1 *)(aiStack_a4[0] + 4) = 1;
      FUN_0ca0f3b8(puStack_a8);
      return puVar8;
    }
    if (puStack_a8 == (uint *)0x0) {
      puVar19 = (undefined4 *)FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
LAB_0ca27dd8:
      bVar23 = puVar19 != (undefined4 *)0xffffffe7;
      puVar19 = puVar8;
      if (bVar23) goto LAB_0ca27c4a;
      iVar15 = *(int *)(unaff_r8 + 0x14);
      puVar22 = unaff_r9;
      if (iVar15 != 0) {
LAB_0ca27de8:
        if (*(code **)(iVar15 + 0x14) != (code *)0x0) {
          puVar19 = (undefined4 *)(**(code **)(iVar15 + 0x14))(puVar14,0x50c,aiStack_a4 + 1);
          if (-1 < (int)puVar19) {
            *(undefined2 *)puVar22 = uStack_90;
            FUN_0ca0f3b8(puStack_a8);
            return puVar19;
          }
LAB_0ca27e1c:
          FUN_0ca0f3b8(puStack_a8);
          goto LAB_0ca27d60;
        }
      }
LAB_0ca27dc6:
      FUN_0ca0f3b8(puStack_a8);
LAB_0ca27d5c:
      puVar19 = (undefined4 *)0xffffffe7;
      goto LAB_0ca27d60;
    }
    unaff_r8 = puStack_a8[4];
    if (unaff_r8 == 0) {
      FUN_0ca0f3b8(puStack_a8);
      puVar19 = (undefined4 *)0xfffffff7;
      goto LAB_0ca27d60;
    }
    iVar15 = *(int *)(unaff_r8 + 0x14);
    if (iVar15 == 0) {
      if (iVar10 < 0x315) goto LAB_0ca27cea;
      if ((iVar10 == 0x50f) || (iVar10 == 0x510)) goto LAB_0ca27dc6;
      goto FUN_0ca27d56;
    }
    if (*(code **)(iVar15 + 0x14) != (code *)0x0) {
      puVar19 = (undefined4 *)(**(code **)(iVar15 + 0x14))(puStack_a8,iVar10,puVar22);
      if (iVar10 < 0x315) {
        switch(iVar10) {
        case 0x303:
          if (puVar19 == (undefined4 *)0xffffffe7) goto FUN_0ca27cc6;
          break;
        case 0x30a:
          if ((puVar19 == (undefined4 *)0x0) || (puVar19 == (undefined4 *)0xffffffe7))
          goto FUN_0ca27c9c;
          break;
        case 0x312:
          if (puVar19 == (undefined4 *)0xffffffe7) goto FUN_0ca27c94;
          break;
        case 0x313:
          if (puVar19 == (undefined4 *)0xffffffe7) goto FUN_0ca27c80;
          break;
        case 0x314:
          if (puVar19 == (undefined4 *)0xffffffe7) goto FUN_0ca27c6a;
        }
      }
      else {
        puVar8 = puVar19;
        unaff_r9 = puVar22;
        if (iVar10 == 0x50f) goto LAB_0ca27dd8;
        if ((iVar10 == 0x510) && (puVar19 == (undefined4 *)0xffffffe7)) {
          iVar15 = *(int *)(unaff_r8 + 0x14);
          if (iVar15 != 0) goto LAB_0ca27d82;
          goto LAB_0ca27dc6;
        }
      }
LAB_0ca27c4a:
      goto code_r0x0ca27c4c;
    }
    if (0x314 < iVar10) {
      if (iVar10 == 0x50f) goto LAB_0ca27de8;
      if (iVar10 != 0x510) goto FUN_0ca27d56;
LAB_0ca27d82:
      if (*(code **)(iVar15 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
      puVar19 = (undefined4 *)(**(code **)(iVar15 + 0x14))(puVar14,0x50c,aiStack_a4 + 1);
      if (-1 < (int)puVar19) {
        *puVar22 = (uint)puStack_98;
        puVar22[1] = uStack_94;
        FUN_0ca0f3b8(puStack_a8);
        return puVar19;
      }
      goto LAB_0ca27e1c;
    }
LAB_0ca27cea:
    if (iVar10 < 0x303) {
FUN_0ca27d56:
      FUN_0ca0f3b8(puStack_a8);
      goto LAB_0ca27d5c;
    }
    switch(iVar10) {
    case 0x303:
FUN_0ca27cc6:
      if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 3) goto LAB_0ca27dc6;
      puVar19 = (undefined4 *)FUN_0ca0ffa0(unaff_r8,puVar22,0x100);
      break;
    default:
      goto FUN_0ca27d56;
    case 0x30a:
FUN_0ca27c9c:
      if ((puVar22 == (uint *)0x0) || (*puVar22 == 0)) {
        *puVar14 = *puVar14 & 0xffffffbf;
        FUN_0ca0f3b8(puStack_a8);
      }
      else {
        *puVar14 = *puVar14 | 0x40;
        FUN_0ca0f3b8(puStack_a8);
      }
      return (undefined4 *)0x0;
    case 0x312:
FUN_0ca27c94:
      uVar17 = 1;
      goto code_r0x0ca27c6c;
    case 0x313:
FUN_0ca27c80:
      puVar19 = (undefined4 *)FUN_0ca2afbc(puVar14,puVar22);
      break;
    case 0x314:
FUN_0ca27c6a:
      uVar17 = 0;
code_r0x0ca27c6c:
      puVar19 = (undefined4 *)FUN_0ca2b18c(puVar14,puVar22,uVar17);
    }
code_r0x0ca27c4c:
    FUN_0ca0f3b8(puStack_a8);
    if ((int)puVar19 < 0) {
LAB_0ca27d60:
      piVar11 = (int *)FUN_0ca40254();
      *piVar11 = -(int)puVar19;
      puVar19 = (undefined4 *)0xffffffff;
    }
    return puVar19;
  default:
LAB_0c1d63ee:
    puVar19 = (undefined4 *)0xffffffea;
  }
  return puVar19;
}


