// searchers @ 0xc1d6784  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */
/* WARNING: Type propagation algorithm not settling */

uint searchers(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  char cVar8;
  byte bVar9;
  undefined2 uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  undefined4 uVar19;
  int *piVar20;
  int iVar21;
  uint unaff_r8;
  int *piVar22;
  uint *unaff_r9;
  uint *puVar23;
  bool bVar24;
  float fVar25;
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
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_34;
  
  iVar18 = 0;
  piVar17 = (int *)*param_1;
  iVar21 = *piVar17;
  uVar6 = FUN_0c280a18();
  uVar16 = (uint)*(short *)((int)piVar17 + 0x6a);
  do {
    uVar13 = (uint)*(byte *)(iVar21 + 0x10);
    uStack_34 = 0;
    fVar25 = 1000.0;
    if (uVar13 < 10) {
      uVar6 = uVar13 * 0x38e38ea8;
      fVar25 = (float)(longlong)(int)((uVar13 * 1000) / 9);
    }
    fVar25 = ((float)piVar17[uVar16 * 3 + 0x1d] * fVar25) / 1000.0;
    if (fVar25 != 0.0) {
      iVar12 = piVar17[uVar16 * 3 + 0x1c];
      *(char *)(iVar21 + 8) = (0.0 < fVar25 * 255.0) * (char)(int)(fVar25 * 255.0);
      *(short *)(iVar21 + 6) = (short)(int)(fVar25 * 32767.0);
      uVar6 = FUN_0c1d5b14(iVar21,iVar12,0xffffffff,&uStack_34);
      uVar16 = (uint)*(short *)((int)piVar17 + 0x6a);
    }
    sVar3 = (short)uVar16 + 1;
    uVar16 = (uint)sVar3;
    iVar18 = iVar18 + 1;
    *(short *)((int)piVar17 + 0x6a) = sVar3;
    if (uVar16 == *(byte *)((int)piVar17 + 0x69)) {
      uVar16 = (uint)(char)piVar17[0x1a];
      if ((int)uVar16 < 0) break;
      *(short *)((int)piVar17 + 0x6a) = (short)(char)piVar17[0x1a];
    }
    iVar12 = piVar17[uVar16 * 3 + 0x1b] + uStack_34;
    if (0 < iVar12) {
      uStack_40 = 0;
      uStack_3c = 0;
      uVar6 = FUN_0c280bc0(piVar17 + 2,0xc1d6785,iVar12,iVar12 >> 0x1f);
      return uVar6;
    }
    uVar6 = uStack_34;
  } while (iVar18 <= (int)(uint)*(byte *)((int)piVar17 + 0x69));
  *(undefined2 *)(iVar21 + 0xd8) = 0;
  *(undefined1 *)(iVar21 + 0xda) = 0;
  if ((char)piVar17[0x3d] == '\0') {
    return uVar6;
  }
  piVar7 = piVar17 + 0x3e;
  *(undefined1 *)(piVar17 + 0x3d) = 0;
  if (piVar17 == (int *)0x0) goto LAB_0c1d63ee;
  piVar20 = (int *)*piVar17;
  if (*piVar20 < 0) {
    return 0xffffffed;
  }
  bVar9 = *(byte *)(piVar17 + 0x3f);
  piVar5 = piVar7;
  if (bVar9 < 8) {
    if (bVar9 == 5) goto FUN_0c1d5c96;
    if ((char)piVar20[0x36] == '\0') {
LAB_0c1d5cf8:
      FUN_0c280a18(piVar17 + 2);
      piVar5 = (int *)FUN_0c280a18(piVar20 + 6);
      bVar9 = *(byte *)(piVar17 + 0x3f);
      goto LAB_0c1d5d0a;
    }
    uVar6 = *(byte *)((int)piVar17 + 0xff) & 0xf;
    if (uVar6 < *(byte *)((int)piVar20 + 0xd9)) {
      return 0xfffffff0;
    }
    if (uVar6 != *(byte *)((int)piVar20 + 0xd9)) {
LAB_0c1d5d8e:
      FUN_0c280a18(piVar20 + 0x1e);
      *(undefined1 *)(piVar20 + 0x36) = 0;
      *(undefined1 *)(piVar17 + 0x3d) = 0;
      goto LAB_0c1d5cf8;
    }
    if (-1 < (int)((uint)*(byte *)((int)piVar17 + 0xff) << 0x1b)) {
      if (*(char *)((int)piVar20 + 0xda) != '\0') {
        if (bVar9 != 3) {
          if (bVar9 == 7) goto LAB_0c1d5d8e;
          if (bVar9 != 1) {
            return 0xfffffff0;
          }
        }
        if (-1 < (int)(~(uint)*(byte *)(piVar17 + 0x40) << 0x18)) {
          return 0xfffffff0;
        }
      }
      goto LAB_0c1d5d8e;
    }
    if (bVar9 == 1) {
      return 0xfffffff0;
    }
    func_0x0c595e30(piVar17 + 0x3e,piVar7,0x84);
    *(undefined1 *)(piVar17 + 0x3d) = 1;
    goto LAB_0c1d5ce4;
  }
LAB_0c1d5d0a:
  switch(bVar9) {
  case 1:
    *(int *)piVar17[0x3c] = piVar17[0x40];
    puVar23 = (uint *)piVar17[0x3c];
    ((char *)((int)puVar23 + 2))[0] = '\0';
    ((char *)((int)puVar23 + 2))[1] = '\0';
    iVar18 = *piVar17;
    if (*(char *)(iVar18 + 0x11) == '\0') {
      iVar21 = (int)(char)*puVar23;
      uVar6 = (uint)*(byte *)((int)puVar23 + 1);
      if ((iVar21 < 0) || ((int)uVar6 <= iVar21)) {
        *(char *)puVar23 = -1;
        if (uVar6 != 0) goto LAB_0c1d5e16;
        FUN_0c287754();
      }
      else {
        puVar11 = puVar23 + iVar21;
        pcVar14 = (char *)(iVar21 + 4 + uVar6 * 4 + (int)puVar23);
        do {
          puVar11 = puVar11 + 1;
          if ((*puVar11 != 0) && (*pcVar14 != '\0')) {
            uStack_58 = FUN_0c287754();
            goto LAB_0c1d6444;
          }
          pcVar14 = pcVar14 + 1;
        } while (pcVar14 !=
                 (char *)((int)puVar23 + (short)(ushort)*(byte *)((int)puVar23 + 1) * 5 + 4));
        *(char *)puVar23 = -1;
LAB_0c1d5e16:
        uVar16 = 0;
        iVar21 = 0;
        puVar11 = puVar23 + uVar6;
        do {
          puVar23 = puVar23 + 1;
          bVar24 = CARRY4(*puVar23,uVar16);
          uVar16 = *puVar23 + uVar16;
          iVar21 = iVar21 + (uint)bVar24;
        } while (puVar23 != puVar11);
        iVar18 = *piVar17;
        uStack_58 = FUN_0c287754();
        uStack_50 = 1;
        if (iVar21 < 0) {
LAB_0c1d6444:
          uStack_50 = 1;
          FUN_0c287554(*(undefined4 *)(iVar18 + 0x14),&uStack_58,uRam2cd80e94);
        }
        else if ((int)(uint)(uVar16 < 100) <= iVar21) {
          FUN_0c287554(*(undefined4 *)(iVar18 + 0x14),&uStack_58,uRam2cd80e94);
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(iVar18 + 0x18,0xc1d5c41,uVar16,iVar21);
        }
      }
      uStack_78 = 0;
      iStack_74 = 0;
      uVar6 = FUN_0c280bc0(piVar17 + 2,0xc1d68e1);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      bVar2 = *(byte *)piVar17[0x3c];
      bVar9 = *(byte *)((int)piVar17 + 0xff);
LAB_0c1d6222:
      *(byte *)((int)piVar20 + 0xd9) = bVar9 & 0xf;
      *(undefined1 *)(piVar20 + 0x36) = 1;
      *(byte *)((int)piVar20 + 0xda) = (byte)~bVar2 >> 7;
      return uVar6;
    }
    goto LAB_0c1d64c4;
  case 2:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar9 = *(byte *)((int)piVar17 + 0xff);
    if (*(char *)((int)piVar20 + 0x11) == '\0') {
      uVar6 = (uint)*(byte *)(piVar17 + 0x42);
      iVar18 = piVar17[0x40];
      if (uVar6 < 0xb) {
        if ((uVar6 == 10) && (uVar6 = (uint)*(byte *)(piVar20 + 4), 9 < uVar6)) {
          uVar4 = 0xff;
          uVar10 = 0x7fff;
        }
        else {
          uVar6 = (uVar6 * 1000) / 9;
          uVar10 = (undefined2)
                   ((uint)((int)((ulonglong)(uVar6 * 0x7fff) * 0x10624dd3 >> 0x20) << 10) >> 0x10);
          uVar4 = (undefined1)
                  ((uint)((int)((ulonglong)(uVar6 * 0xff) * 0x10624dd3 >> 0x20) << 0x12) >> 0x18);
        }
        *(undefined2 *)((int)piVar20 + 6) = uVar10;
        *(undefined1 *)(piVar20 + 2) = uVar4;
        uVar16 = FUN_0c1d5b14(piVar20,iVar18,0xffffffff,&uStack_60);
        sVar3 = sStack_5e;
        uVar10 = uStack_60;
        if (-1 < (int)uVar16) {
          iVar18 = CONCAT22(sStack_5e,uStack_60);
          piVar17[0x41] = iVar18;
          *(byte *)((int)piVar20 + 0xd9) = bVar9 & 0xf;
          *(undefined1 *)(piVar20 + 0x36) = 1;
          *(undefined1 *)((int)piVar20 + 0xda) = 0;
          if (0 < iVar18) {
            iVar21 = (int)sStack_5e >> 0xf;
            uStack_78 = 0;
            iStack_74 = 0;
            FUN_0c280bc0(piVar20 + 0x1e,0xc1d6651,iVar18,iVar21);
            uStack_58 = FUN_0c287754();
            goto LAB_0c1d62e2;
          }
        }
        uStack_58 = FUN_0c287754();
        iVar21 = (int)sVar3 >> 0xf;
        if (-1 < iVar21) {
LAB_0c1d62e2:
          uVar6 = CONCAT22(sVar3,uVar10);
          uStack_50 = 1;
          if (iVar21 < (int)(uint)(uVar6 < 100)) {
            return uVar16;
          }
          FUN_0c287554(piVar20[5],&uStack_58,uRam2cd80e94);
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(piVar20 + 6,0xc1d5c41,uVar6,iVar21);
          return uVar16;
        }
        goto LAB_0c1d640a;
      }
      FUN_0c287754(piVar5,iVar18);
      goto LAB_0c1d63ee;
    }
    goto LAB_0c1d64c4;
  case 3:
    func_0x0c595e30(piVar17 + 0x1a,piVar17 + 0x40,0x7c);
    puVar15 = (undefined4 *)*piVar17;
    *(undefined2 *)((int)piVar17 + 0x6a) = 0;
    if (*(char *)((int)puVar15 + 0x11) == '\0') {
      if (*(char *)((int)piVar17 + 0x69) != '\0') {
        puStack_64 = &uStack_58;
        piVar5 = (int *)0x0;
        uVar6 = 0;
        iVar18 = 0;
        piVar22 = piVar17;
        piStack_6c = piVar7;
        piStack_68 = piVar20;
        while( true ) {
          iVar21 = piVar22[0x1c];
          sStack_5e = 0;
          sStack_5c = 0;
          func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
          uStack_60 = (undefined2)iVar21;
          uStack_48 = 0xd;
          uStack_34 = 6;
          uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
          iVar21 = FUN_0ca27b7c(*puVar15,0x3f04,puStack_64);
          piVar20 = piStack_68;
          piVar7 = piStack_6c;
          iVar18 = iVar18 + 1;
          if (iVar21 < 0) break;
          uVar16 = sStack_5e * 1000 + (int)sStack_5c + piVar22[0x1b];
          bVar24 = CARRY4(uVar16,uVar6);
          uVar6 = uVar16 + uVar6;
          piVar5 = (int *)((int)piVar5 + ((int)uVar16 >> 0x1f) + (uint)bVar24);
          if ((int)(uint)*(byte *)((int)piVar17 + 0x69) <= iVar18) {
            if (uVar6 == 0 && piVar5 == (int *)0x0) goto LAB_0c1d63ee;
            iVar18 = *piVar17;
            piStack_68 = piVar5;
            if (-1 < (char)piVar17[0x1a]) goto LAB_0c1d61d0;
            uStack_58 = FUN_0c287754();
            uStack_50 = 1;
            if ((int)piStack_68 < 0) goto LAB_0c1d61de;
            if ((int)(uint)(uVar6 < 100) <= (int)piStack_68) {
              FUN_0c287554(*(undefined4 *)(iVar18 + 0x14),puStack_64,uRam2cd80e94);
              uStack_78 = 0;
              iStack_74 = 0;
              FUN_0c280bc0(iVar18 + 0x18,0xc1d5c41,uVar6,piStack_68);
            }
            goto LAB_0c1d61ec;
          }
          puVar15 = (undefined4 *)*piVar17;
          piVar22 = piVar22 + 3;
        }
        iVar18 = *piVar17;
        if ((char)piVar17[0x1a] < '\0') {
          uStack_58 = FUN_0c287754();
        }
        else {
LAB_0c1d61d0:
          uStack_58 = FUN_0c287754();
        }
LAB_0c1d61de:
        uStack_50 = 1;
        FUN_0c287554(*(undefined4 *)(iVar18 + 0x14),puStack_64,uRam2cd80e94);
LAB_0c1d61ec:
        uStack_78 = 0;
        iStack_74 = 0;
        uVar6 = FUN_0c280bc0(piVar17 + 2,0xc1d6785,
                             piVar17[*(short *)((int)piVar17 + 0x6a) * 3 + 0x1b],
                             piVar17[*(short *)((int)piVar17 + 0x6a) * 3 + 0x1b] >> 0x1f);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        bVar2 = *(byte *)(piVar7 + 2);
        bVar9 = *(byte *)((int)piVar7 + 7);
        goto LAB_0c1d6222;
      }
      goto LAB_0c1d63ee;
    }
    goto LAB_0c1d64c4;
  case 4:
    uVar6 = piVar17[0x40];
    if (*(char *)((int)piVar20 + 0x11) == '\0') {
      FUN_0c1d5b14(piVar20,0xffffffff,uVar6,0);
      uStack_58 = FUN_0c287754();
      uStack_50 = 1;
      if (uVar6 < 100) {
        puStack_64 = &uStack_58;
      }
      else {
        puStack_64 = &uStack_58;
        FUN_0c287554(piVar20[5],puStack_64,uRam2cd80e94);
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar20 + 6,0xc1d5c41,uVar6,0);
      }
      bVar9 = *(byte *)(piVar20 + 2);
      uVar13 = (uint)bVar9;
      uVar16 = (uVar13 * 0x7fff) / 0xff;
      uStack_58._0_4_ = 0xe;
      uStack_58._4_4_ = uVar16;
      uVar6 = FUN_0ca2a76c(*piVar20,puStack_64,8,uVar13 * -0x40400081);
      if (-1 < (int)uVar6) {
        *(short *)((int)piVar20 + 6) = (short)uVar16;
        *(byte *)(piVar20 + 2) = bVar9;
        iVar18 = piVar17[0x40];
        *(byte *)((int)piVar20 + 0xd9) = *(byte *)((int)piVar17 + 0xff) & 0xf;
        *(undefined1 *)(piVar20 + 0x36) = 1;
        *(undefined1 *)((int)piVar20 + 0xda) = 0;
        if (iVar18 < 1) {
          return uVar6;
        }
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar20 + 0x1e,0xc1d6651);
        return uVar6;
      }
      piVar17 = (int *)FUN_0ca40254();
      iStack_74 = -*piVar17;
      uStack_78 = uVar13;
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
      return uVar6;
    }
    goto LAB_0c1d64c4;
  case 5:
FUN_0c1d5c96:
    FUN_0c280a18(piVar20 + 0x1e);
    FUN_0c280a18(piVar17 + 2);
    FUN_0c280a18(piVar20 + 6);
    *(undefined2 *)(piVar20 + 0x36) = 0;
    *(undefined1 *)((int)piVar20 + 0xda) = 0;
    *(undefined1 *)(piVar17 + 0x3d) = 0;
    uStack_58 = FUN_0c287754();
    uStack_50 = 0;
    FUN_0c287554(piVar20[5],&uStack_58,uRam2cd80e94);
    uStack_58._0_4_ = 0;
    uStack_58._4_4_ = 0;
    if ((short)piVar20[1] != -1) {
      uVar6 = FUN_0ca27b7c(*piVar20,0x3f02);
      *(undefined2 *)(piVar20 + 1) = 0xffff;
      if ((int)uVar6 < 0) {
        return uVar6;
      }
    }
    goto LAB_0c1d5ce4;
  case 6:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar9 = *(byte *)((int)piVar17 + 0xff);
    if (*(char *)((int)piVar20 + 0x11) == '\0') {
      fVar25 = (float)piVar17[0x42] * 255.0;
      iVar18 = piVar17[0x40];
      *(short *)((int)piVar20 + 6) = (short)(int)((float)piVar17[0x42] * 32767.0);
      *(char *)(piVar20 + 2) = (0.0 < fVar25) * (char)(int)fVar25;
      uVar16 = FUN_0c1d5b14(piVar20,iVar18,0xffffffff,&uStack_60);
      uVar6 = CONCAT22(sStack_5e,uStack_60);
      iVar18 = (int)sStack_5e >> 0xf;
      if (-1 < (int)uVar16) {
        piVar17[0x41] = uVar6;
        *(byte *)((int)piVar20 + 0xd9) = bVar9 & 0xf;
        *(undefined1 *)((int)piVar20 + 0xda) = 0;
        *(undefined1 *)(piVar20 + 0x36) = 1;
        if (0 < (int)uVar6) {
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(piVar20 + 0x1e,0xc1d6651,uVar6,iVar18);
          uStack_58 = FUN_0c287754();
          goto LAB_0c1d5f96;
        }
      }
      uStack_58 = FUN_0c287754();
      if (-1 < iVar18) {
LAB_0c1d5f96:
        uStack_50 = 1;
        if (iVar18 < (int)(uint)(uVar6 < 100)) {
          return uVar16;
        }
        FUN_0c287554(piVar20[5],&uStack_58,uRam2cd80e94);
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar20 + 6,0xc1d5c41,uVar6,iVar18);
        return uVar16;
      }
LAB_0c1d640a:
      uStack_50 = 1;
      FUN_0c287554(piVar20[5],&uStack_58,uRam2cd80e94);
      return uVar16;
    }
LAB_0c1d64c4:
    uVar6 = 0xffffff76;
    break;
  case 7:
    piVar17[0x39] = piVar17[0x40];
    piVar17[0x3a] = piVar17[0x41];
    piVar17[0x3b] = piVar17[0x42];
    uStack_78 = piVar17[0x40] + piVar17[0x3a];
    iStack_74 = 0;
    uVar6 = FUN_0c280bc0(piVar17 + 2,0xc1d6689,0,0);
    if (-1 < (int)uVar6) {
      bVar9 = *(byte *)((int)piVar17 + 0xff);
      *(undefined1 *)(piVar20 + 0x36) = 1;
      *(byte *)((int)piVar20 + 0xd9) = bVar9 & 0xf;
      *(undefined1 *)((int)piVar20 + 0xda) = 1;
    }
    break;
  case 8:
    bVar9 = *(byte *)(piVar17 + 0x40);
    uVar13 = (uint)bVar9;
    uVar16 = (uVar13 * 0x7fff) / 0xff;
    uStack_58._0_4_ = 0xe;
    uStack_58._4_4_ = uVar16;
    uVar6 = FUN_0ca2a76c(*piVar20,&uStack_58,8,uVar13 * -0x40400081);
    if ((int)uVar6 < 0) {
      piVar17 = (int *)FUN_0ca40254();
      iStack_74 = -*piVar17;
      uStack_78 = uVar13;
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
    }
    else {
      *(short *)((int)piVar20 + 6) = (short)uVar16;
      *(byte *)(piVar20 + 2) = bVar9;
    }
    break;
  case 9:
    piVar17[0x40] = piVar20[3];
    goto LAB_0c1d5ce4;
  case 10:
    *(char *)(piVar20 + 4) = (char)piVar17[0x40];
    uVar6 = FUN_0c54c84c(0x2cbca1c4);
    uVar6 = uVar6 & (int)uVar6 >> 0x1f;
    break;
  case 0xb:
    uVar4 = FUN_0c54c948(0x2cbca1c4,(char)piVar20[4]);
    *(undefined1 *)(piVar20 + 4) = uVar4;
    *(undefined1 *)(piVar17 + 0x40) = uVar4;
    goto LAB_0c1d5ce4;
  case 0xc:
    iVar21 = 0x3f05;
    iVar18 = *piVar20;
    puVar23 = (uint *)(piVar17 + 0x40);
    goto LAB_0c1d5eb0;
  case 0xd:
    iVar21 = 0x3f06;
    iVar18 = *piVar20;
    puVar23 = (uint *)(piVar17 + 0x40);
    goto LAB_0c1d5eb0;
  case 0xe:
    cVar1 = (char)piVar17[0x40];
    cVar8 = cVar1;
    if (cVar1 != '\0') {
      cVar8 = '\x01';
    }
    *(char *)((int)piVar20 + 0x11) = cVar1;
    uVar19 = 0x2cbbcec4;
    if (cVar8 != '\0') {
      uVar19 = 0x2cbbcebc;
    }
    iVar18 = FUN_0ca3ffd0();
    if (iVar18 != 0) {
      uVar6 = FUN_0ca40044(0x2cbca1e0,uVar19,1);
      if (-1 < (int)uVar6) {
        return uVar6;
      }
      piVar17 = (int *)FUN_0ca40254();
      return -*piVar17;
    }
    uVar6 = func_0x0c5975d8(uVar19);
    iVar18 = func_0x0c5975d8();
    uVar16 = iVar18 + 1;
    if ((0x7f < uVar16) || (0xfd < uVar6)) {
      return 0xfffffff9;
    }
    while( true ) {
      func_0x0c595e30(aiStack_a4 + 3,0x2cdbc134,0x6e);
      uVar13 = FUN_0ca21698(1,0x80001,0);
      if ((int)uVar13 < 0) {
        piVar17 = (int *)FUN_0ca40254();
        iVar18 = *piVar17;
      }
      else {
        iVar18 = FUN_0ca5cb7c(uVar13,aiStack_a4 + 3,0x6e);
        if (-1 < iVar18) goto LAB_0c54bdf2;
        piVar17 = (int *)FUN_0ca40254();
        iVar18 = *piVar17;
        FUN_0ca2661c(uVar13);
      }
      uVar13 = -iVar18;
      if (uVar13 != 0xfffffffe) break;
      FUN_0ca545cc(1000);
    }
    if (0 < iVar18) {
      return uVar13;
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
    uStack_cf = (undefined1)uVar16;
    uStack_ce = (undefined1)(uVar6 + 1);
    uStack_b4 = 0;
    uStack_b0 = 0;
    aiStack_a4[2] = 0;
    uStack_c0 = uVar16;
    uStack_bc = uVar19;
    iStack_b8 = uVar6 + 1;
    iVar18 = FUN_0ca5d2b0(uVar13,&uStack_b4);
    if (-1 < iVar18) {
      iVar18 = FUN_0ca5ce20(uVar13,aiStack_a4 + 3,4);
      uVar6 = aiStack_a4[3];
      if (3 < iVar18) goto LAB_0c54be92;
      if (-1 < iVar18) {
        uVar6 = 0xffffffea;
        goto LAB_0c54be92;
      }
    }
    piVar17 = (int *)FUN_0ca40254();
    uVar6 = -*piVar17;
LAB_0c54be92:
    FUN_0ca2661c(uVar13);
    return uVar6;
  case 0xf:
    *(undefined1 *)(piVar17 + 0x40) = *(undefined1 *)((int)piVar20 + 0x11);
LAB_0c1d5ce4:
    uVar6 = 0;
    break;
  case 0x10:
    iVar18 = piVar17[0x40];
    sStack_5e = 0;
    sStack_5c = 0;
    func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
    uStack_48 = 0xd;
    uStack_34 = 6;
    uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
    uStack_60 = (undefined2)iVar18;
    uVar6 = FUN_0ca27b7c(*piVar20,0x3f04,&uStack_58);
    if (-1 < (int)uVar6) {
      piVar17[0x41] = sStack_5e * 1000 + (int)sStack_5c;
    }
    break;
  case 0x11:
    iVar21 = piVar17[0x40];
    iVar18 = *piVar20;
    puVar23 = (uint *)(piVar17 + 0x41);
LAB_0c1d5eb0:
    ppuStack_ac = (undefined1 **)&stack0xfffffff8;
    uVar16 = FUN_0ca0f2e0(iVar18,&puStack_a8,aiStack_a4);
    puVar11 = puStack_a8;
    uVar6 = uVar16;
    if ((int)uVar16 < 0) goto LAB_0ca27d60;
    if (iVar21 == 0x30c) {
      *(undefined1 *)(aiStack_a4[0] + 4) = 0;
      FUN_0ca0f3b8(puStack_a8);
      return uVar16;
    }
    if (iVar21 == 0x318) {
      *puVar23 = (uint)*(byte *)(aiStack_a4[0] + 4);
      FUN_0ca0f3b8(puStack_a8);
      return uVar16;
    }
    if (iVar21 == 0x30b) {
      *(undefined1 *)(aiStack_a4[0] + 4) = 1;
      FUN_0ca0f3b8(puStack_a8);
      return uVar16;
    }
    if (puStack_a8 == (uint *)0x0) {
      uVar6 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
LAB_0ca27dd8:
      bVar24 = uVar6 != 0xffffffe7;
      uVar6 = uVar16;
      if (bVar24) goto LAB_0ca27c4a;
      iVar18 = *(int *)(unaff_r8 + 0x14);
      puVar23 = unaff_r9;
      if (iVar18 != 0) {
LAB_0ca27de8:
        if (*(code **)(iVar18 + 0x14) != (code *)0x0) {
          uVar6 = (**(code **)(iVar18 + 0x14))(puVar11,0x50c,aiStack_a4 + 1);
          if (-1 < (int)uVar6) {
            *(undefined2 *)puVar23 = uStack_90;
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
    iVar18 = *(int *)(unaff_r8 + 0x14);
    if (iVar18 == 0) {
      if (iVar21 < 0x315) goto LAB_0ca27cea;
      if ((iVar21 == 0x50f) || (iVar21 == 0x510)) goto LAB_0ca27dc6;
      goto FUN_0ca27d56;
    }
    if (*(code **)(iVar18 + 0x14) != (code *)0x0) {
      uVar6 = (**(code **)(iVar18 + 0x14))(puStack_a8,iVar21,puVar23);
      if (iVar21 < 0x315) {
        switch(iVar21) {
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
        uVar16 = uVar6;
        unaff_r9 = puVar23;
        if (iVar21 == 0x50f) goto LAB_0ca27dd8;
        if ((iVar21 == 0x510) && (uVar6 == 0xffffffe7)) {
          iVar18 = *(int *)(unaff_r8 + 0x14);
          if (iVar18 != 0) goto LAB_0ca27d82;
          goto LAB_0ca27dc6;
        }
      }
LAB_0ca27c4a:
      goto code_r0x0ca27c4c;
    }
    if (0x314 < iVar21) {
      if (iVar21 == 0x50f) goto LAB_0ca27de8;
      if (iVar21 != 0x510) goto FUN_0ca27d56;
LAB_0ca27d82:
      if (*(code **)(iVar18 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
      uVar6 = (**(code **)(iVar18 + 0x14))(puVar11,0x50c,aiStack_a4 + 1);
      if (-1 < (int)uVar6) {
        *puVar23 = aiStack_a4[3];
        puVar23[1] = uStack_94;
        FUN_0ca0f3b8(puStack_a8);
        return uVar6;
      }
      goto LAB_0ca27e1c;
    }
LAB_0ca27cea:
    if (iVar21 < 0x303) {
FUN_0ca27d56:
      FUN_0ca0f3b8(puStack_a8);
      goto LAB_0ca27d5c;
    }
    switch(iVar21) {
    case 0x303:
FUN_0ca27cc6:
      if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 3) goto LAB_0ca27dc6;
      uVar6 = FUN_0ca0ffa0(unaff_r8,puVar23,0x100);
      break;
    default:
      goto FUN_0ca27d56;
    case 0x30a:
FUN_0ca27c9c:
      if ((puVar23 == (uint *)0x0) || (*puVar23 == 0)) {
        *puVar11 = *puVar11 & 0xffffffbf;
        FUN_0ca0f3b8(puStack_a8);
      }
      else {
        *puVar11 = *puVar11 | 0x40;
        FUN_0ca0f3b8(puStack_a8);
      }
      return 0;
    case 0x312:
FUN_0ca27c94:
      uVar19 = 1;
      goto code_r0x0ca27c6c;
    case 0x313:
FUN_0ca27c80:
      uVar6 = FUN_0ca2afbc(puVar11,puVar23);
      break;
    case 0x314:
FUN_0ca27c6a:
      uVar19 = 0;
code_r0x0ca27c6c:
      uVar6 = FUN_0ca2b18c(puVar11,puVar23,uVar19);
    }
code_r0x0ca27c4c:
    FUN_0ca0f3b8(puStack_a8);
    if ((int)uVar6 < 0) {
LAB_0ca27d60:
      piVar17 = (int *)FUN_0ca40254();
      *piVar17 = -uVar6;
      uVar6 = 0xffffffff;
    }
    return uVar6;
  default:
LAB_0c1d63ee:
    uVar6 = 0xffffffea;
  }
  return uVar6;
}


