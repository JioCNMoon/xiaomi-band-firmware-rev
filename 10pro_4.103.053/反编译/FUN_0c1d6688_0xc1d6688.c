// FUN_0c1d6688 @ 0xc1d6688  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c1d6688(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  char cVar9;
  int iVar10;
  byte bVar11;
  undefined2 uVar12;
  uint *puVar13;
  char *pcVar14;
  undefined4 unaff_r4;
  undefined4 *puVar15;
  undefined4 unaff_r5;
  int *piVar16;
  undefined4 uVar17;
  int *piVar18;
  uint uVar19;
  uint unaff_r8;
  uint uVar20;
  int *piVar21;
  uint *unaff_r9;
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
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  piVar16 = (int *)*param_1;
  iVar6 = piVar16[0x3b];
  puVar15 = (undefined4 *)*piVar16;
  uVar20 = piVar16[0x39];
  *(short *)(piVar16 + 0x3b) = (short)iVar6 + -1;
  if ((short)iVar6 != 0) {
    if (*(char *)((int)puVar15 + 0x11) == '\0') {
      FUN_0c1d5b14(puVar15,0xffffffff,uVar20,0);
      uStack_30 = FUN_0c287754();
      uStack_28 = CONCAT31(uStack_28._1_3_,1);
      if (99 < uVar20) {
        FUN_0c287554(puVar15[5],&uStack_30,uRam2cd80e94);
        uStack_38 = 0;
        FUN_0c280bc0(puVar15 + 6,0xc1d5c41,uVar20,0);
      }
      bVar11 = *(byte *)(puVar15 + 2);
      uVar19 = (uint)bVar11;
      uVar20 = (uVar19 * 0x7fff) / 0xff;
      uStack_30._0_4_ = (undefined2 *)0xe;
      uStack_30._4_4_ = uVar20;
      param_1 = (undefined4 *)FUN_0ca2a76c(*puVar15,&uStack_30,8,uVar19 * -0x40400081);
      if ((int)param_1 < 0) {
        piVar16 = (int *)FUN_0ca40254();
        uStack_38 = CONCAT44(-*piVar16,uVar19);
        param_1 = (undefined4 *)FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
      }
      else {
        *(short *)((int)puVar15 + 6) = (short)uVar20;
        *(byte *)(puVar15 + 2) = bVar11;
      }
    }
    return param_1;
  }
  puVar7 = (undefined4 *)FUN_0c280a18();
  *(undefined2 *)(puVar15 + 0x36) = 0;
  *(undefined1 *)((int)puVar15 + 0xda) = 0;
  if ((char)piVar16[0x3d] == '\0') {
    return puVar7;
  }
  piVar8 = piVar16 + 0x3e;
  *(undefined1 *)(piVar16 + 0x3d) = 0;
  if (piVar16 == (int *)0x0) goto LAB_0c1d63ee;
  piVar18 = (int *)*piVar16;
  if (*piVar18 < 0) {
    return (undefined4 *)0xffffffed;
  }
  bVar11 = *(byte *)(piVar16 + 0x3f);
  piVar5 = piVar8;
  uStack_24 = unaff_r4;
  uStack_20 = unaff_r5;
  if (bVar11 < 8) {
    if (bVar11 == 5) goto FUN_0c1d5c96;
    if ((char)piVar18[0x36] == '\0') {
LAB_0c1d5cf8:
      FUN_0c280a18(piVar16 + 2);
      piVar5 = (int *)FUN_0c280a18(piVar18 + 6);
      bVar11 = *(byte *)(piVar16 + 0x3f);
      goto LAB_0c1d5d0a;
    }
    uVar20 = *(byte *)((int)piVar16 + 0xff) & 0xf;
    if (uVar20 < *(byte *)((int)piVar18 + 0xd9)) {
      return (undefined4 *)0xfffffff0;
    }
    if (uVar20 != *(byte *)((int)piVar18 + 0xd9)) {
LAB_0c1d5d8e:
      FUN_0c280a18(piVar18 + 0x1e);
      *(undefined1 *)(piVar18 + 0x36) = 0;
      *(undefined1 *)(piVar16 + 0x3d) = 0;
      goto LAB_0c1d5cf8;
    }
    if (-1 < (int)((uint)*(byte *)((int)piVar16 + 0xff) << 0x1b)) {
      if (*(char *)((int)piVar18 + 0xda) != '\0') {
        if (bVar11 != 3) {
          if (bVar11 == 7) goto LAB_0c1d5d8e;
          if (bVar11 != 1) {
            return (undefined4 *)0xfffffff0;
          }
        }
        if (-1 < (int)(~(uint)*(byte *)(piVar16 + 0x40) << 0x18)) {
          return (undefined4 *)0xfffffff0;
        }
      }
      goto LAB_0c1d5d8e;
    }
    if (bVar11 == 1) {
      return (undefined4 *)0xfffffff0;
    }
    func_0x0c595e30(piVar16 + 0x3e,piVar8,0x84);
    *(undefined1 *)(piVar16 + 0x3d) = 1;
    goto LAB_0c1d5ce4;
  }
LAB_0c1d5d0a:
  uStack_28 = uStack_24;
  switch(bVar11) {
  case 1:
    *(int *)piVar16[0x3c] = piVar16[0x40];
    puVar22 = (uint *)piVar16[0x3c];
    ((char *)((int)puVar22 + 2))[0] = '\0';
    ((char *)((int)puVar22 + 2))[1] = '\0';
    iVar6 = *piVar16;
    if (*(char *)(iVar6 + 0x11) == '\0') {
      iVar10 = (int)(char)*puVar22;
      uVar20 = (uint)*(byte *)((int)puVar22 + 1);
      if ((iVar10 < 0) || ((int)uVar20 <= iVar10)) {
        *(char *)puVar22 = -1;
        if (uVar20 != 0) goto LAB_0c1d5e16;
        FUN_0c287754();
      }
      else {
        puVar13 = puVar22 + iVar10;
        pcVar14 = (char *)(iVar10 + 4 + uVar20 * 4 + (int)puVar22);
        do {
          puVar13 = puVar13 + 1;
          if ((*puVar13 != 0) && (*pcVar14 != '\0')) {
            uStack_58 = FUN_0c287754();
            goto LAB_0c1d6444;
          }
          pcVar14 = pcVar14 + 1;
        } while (pcVar14 !=
                 (char *)((int)puVar22 + (short)(ushort)*(byte *)((int)puVar22 + 1) * 5 + 4));
        *(char *)puVar22 = -1;
LAB_0c1d5e16:
        uVar19 = 0;
        iVar10 = 0;
        puVar13 = puVar22 + uVar20;
        do {
          puVar22 = puVar22 + 1;
          bVar23 = CARRY4(*puVar22,uVar19);
          uVar19 = *puVar22 + uVar19;
          iVar10 = iVar10 + (uint)bVar23;
        } while (puVar22 != puVar13);
        iVar6 = *piVar16;
        uStack_58 = FUN_0c287754();
        uStack_50 = 1;
        if (iVar10 < 0) {
LAB_0c1d6444:
          uStack_50 = 1;
          FUN_0c287554(*(undefined4 *)(iVar6 + 0x14),&uStack_58,uRam2cd80e94);
        }
        else if ((int)(uint)(uVar19 < 100) <= iVar10) {
          FUN_0c287554(*(undefined4 *)(iVar6 + 0x14),&uStack_58,uRam2cd80e94);
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(iVar6 + 0x18,0xc1d5c41,uVar19,iVar10);
        }
      }
      uStack_78 = 0;
      iStack_74 = 0;
      puVar15 = (undefined4 *)FUN_0c280bc0(piVar16 + 2,&UNK_0c1d68e1);
      if ((int)puVar15 < 0) {
        return puVar15;
      }
      bVar2 = *(byte *)piVar16[0x3c];
      bVar11 = *(byte *)((int)piVar16 + 0xff);
LAB_0c1d6222:
      *(byte *)((int)piVar18 + 0xd9) = bVar11 & 0xf;
      *(undefined1 *)(piVar18 + 0x36) = 1;
      *(byte *)((int)piVar18 + 0xda) = (byte)~bVar2 >> 7;
      return puVar15;
    }
    goto LAB_0c1d64c4;
  case 2:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar11 = *(byte *)((int)piVar16 + 0xff);
    if (*(char *)((int)piVar18 + 0x11) == '\0') {
      uVar20 = (uint)*(byte *)(piVar16 + 0x42);
      iVar6 = piVar16[0x40];
      if (uVar20 < 0xb) {
        if ((uVar20 == 10) && (uVar20 = (uint)*(byte *)(piVar18 + 4), 9 < uVar20)) {
          uVar4 = 0xff;
          uVar12 = 0x7fff;
        }
        else {
          uVar20 = (uVar20 * 1000) / 9;
          uVar12 = (undefined2)
                   ((uint)((int)((ulonglong)(uVar20 * 0x7fff) * 0x10624dd3 >> 0x20) << 10) >> 0x10);
          uVar4 = (undefined1)
                  ((uint)((int)((ulonglong)(uVar20 * 0xff) * 0x10624dd3 >> 0x20) << 0x12) >> 0x18);
        }
        *(undefined2 *)((int)piVar18 + 6) = uVar12;
        *(undefined1 *)(piVar18 + 2) = uVar4;
        puVar15 = (undefined4 *)FUN_0c1d5b14(piVar18,iVar6,0xffffffff,&uStack_60);
        sVar3 = sStack_5e;
        uVar12 = uStack_60;
        if (-1 < (int)puVar15) {
          iVar6 = CONCAT22(sStack_5e,uStack_60);
          piVar16[0x41] = iVar6;
          *(byte *)((int)piVar18 + 0xd9) = bVar11 & 0xf;
          *(undefined1 *)(piVar18 + 0x36) = 1;
          *(undefined1 *)((int)piVar18 + 0xda) = 0;
          if (0 < iVar6) {
            iVar10 = (int)sStack_5e >> 0xf;
            uStack_78 = 0;
            iStack_74 = 0;
            FUN_0c280bc0(piVar18 + 0x1e,0xc1d6651,iVar6,iVar10);
            uStack_58 = FUN_0c287754();
            goto LAB_0c1d62e2;
          }
        }
        uStack_58 = FUN_0c287754();
        iVar10 = (int)sVar3 >> 0xf;
        if (-1 < iVar10) {
LAB_0c1d62e2:
          uVar20 = CONCAT22(sVar3,uVar12);
          uStack_50 = 1;
          if (iVar10 < (int)(uint)(uVar20 < 100)) {
            return puVar15;
          }
          FUN_0c287554(piVar18[5],&uStack_58,uRam2cd80e94);
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(piVar18 + 6,0xc1d5c41,uVar20,iVar10);
          return puVar15;
        }
        goto LAB_0c1d640a;
      }
      FUN_0c287754(piVar5,iVar6);
      goto LAB_0c1d63ee;
    }
    goto LAB_0c1d64c4;
  case 3:
    func_0x0c595e30(piVar16 + 0x1a,piVar16 + 0x40,0x7c);
    puVar15 = (undefined4 *)*piVar16;
    *(undefined2 *)((int)piVar16 + 0x6a) = 0;
    if (*(char *)((int)puVar15 + 0x11) == '\0') {
      if (*(char *)((int)piVar16 + 0x69) != '\0') {
        puStack_64 = &uStack_58;
        piVar5 = (int *)0x0;
        uVar20 = 0;
        iVar6 = 0;
        piVar21 = piVar16;
        piStack_6c = piVar8;
        piStack_68 = piVar18;
        while( true ) {
          iVar10 = piVar21[0x1c];
          sStack_5e = 0;
          sStack_5c = 0;
          func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
          uStack_60 = (undefined2)iVar10;
          uStack_48 = 0xd;
          uStack_30._0_4_ = &uStack_60;
          uStack_38 = CONCAT44(6,(undefined4)uStack_38);
          uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
          iVar10 = FUN_0ca27b7c(*puVar15,0x3f04,puStack_64);
          piVar18 = piStack_68;
          piVar8 = piStack_6c;
          iVar6 = iVar6 + 1;
          if (iVar10 < 0) break;
          uVar19 = sStack_5e * 1000 + (int)sStack_5c + piVar21[0x1b];
          bVar23 = CARRY4(uVar19,uVar20);
          uVar20 = uVar19 + uVar20;
          piVar5 = (int *)((int)piVar5 + ((int)uVar19 >> 0x1f) + (uint)bVar23);
          if ((int)(uint)*(byte *)((int)piVar16 + 0x69) <= iVar6) {
            if (uVar20 == 0 && piVar5 == (int *)0x0) goto LAB_0c1d63ee;
            iVar6 = *piVar16;
            piStack_68 = piVar5;
            if (-1 < (char)piVar16[0x1a]) goto LAB_0c1d61d0;
            uStack_58 = FUN_0c287754();
            uStack_50 = 1;
            if ((int)piStack_68 < 0) goto LAB_0c1d61de;
            if ((int)(uint)(uVar20 < 100) <= (int)piStack_68) {
              FUN_0c287554(*(undefined4 *)(iVar6 + 0x14),puStack_64,uRam2cd80e94);
              uStack_78 = 0;
              iStack_74 = 0;
              FUN_0c280bc0(iVar6 + 0x18,0xc1d5c41,uVar20,piStack_68);
            }
            goto LAB_0c1d61ec;
          }
          puVar15 = (undefined4 *)*piVar16;
          piVar21 = piVar21 + 3;
        }
        iVar6 = *piVar16;
        if ((char)piVar16[0x1a] < '\0') {
          uStack_58 = FUN_0c287754();
        }
        else {
LAB_0c1d61d0:
          uStack_58 = FUN_0c287754();
        }
LAB_0c1d61de:
        uStack_50 = 1;
        FUN_0c287554(*(undefined4 *)(iVar6 + 0x14),puStack_64,uRam2cd80e94);
LAB_0c1d61ec:
        uStack_78 = 0;
        iStack_74 = 0;
        puVar15 = (undefined4 *)
                  FUN_0c280bc0(piVar16 + 2,0xc1d6785,
                               piVar16[*(short *)((int)piVar16 + 0x6a) * 3 + 0x1b],
                               piVar16[*(short *)((int)piVar16 + 0x6a) * 3 + 0x1b] >> 0x1f);
        if ((int)puVar15 < 0) {
          return puVar15;
        }
        bVar2 = *(byte *)(piVar8 + 2);
        bVar11 = *(byte *)((int)piVar8 + 7);
        goto LAB_0c1d6222;
      }
      goto LAB_0c1d63ee;
    }
    goto LAB_0c1d64c4;
  case 4:
    uVar20 = piVar16[0x40];
    if (*(char *)((int)piVar18 + 0x11) == '\0') {
      FUN_0c1d5b14(piVar18,0xffffffff,uVar20,0);
      uStack_58 = FUN_0c287754();
      uStack_50 = 1;
      if (uVar20 < 100) {
        puStack_64 = &uStack_58;
      }
      else {
        puStack_64 = &uStack_58;
        FUN_0c287554(piVar18[5],puStack_64,uRam2cd80e94);
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar18 + 6,0xc1d5c41,uVar20,0);
      }
      bVar11 = *(byte *)(piVar18 + 2);
      uVar19 = (uint)bVar11;
      uVar20 = (uVar19 * 0x7fff) / 0xff;
      uStack_58._0_4_ = 0xe;
      uStack_58._4_4_ = uVar20;
      puVar15 = (undefined4 *)FUN_0ca2a76c(*piVar18,puStack_64,8,uVar19 * -0x40400081);
      if (-1 < (int)puVar15) {
        *(short *)((int)piVar18 + 6) = (short)uVar20;
        *(byte *)(piVar18 + 2) = bVar11;
        iVar6 = piVar16[0x40];
        *(byte *)((int)piVar18 + 0xd9) = *(byte *)((int)piVar16 + 0xff) & 0xf;
        *(undefined1 *)(piVar18 + 0x36) = 1;
        *(undefined1 *)((int)piVar18 + 0xda) = 0;
        if (iVar6 < 1) {
          return puVar15;
        }
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar18 + 0x1e,0xc1d6651);
        return puVar15;
      }
      piVar16 = (int *)FUN_0ca40254();
      iStack_74 = -*piVar16;
      uStack_78 = uVar19;
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
      return puVar15;
    }
    goto LAB_0c1d64c4;
  case 5:
FUN_0c1d5c96:
    FUN_0c280a18(piVar18 + 0x1e);
    FUN_0c280a18(piVar16 + 2);
    FUN_0c280a18(piVar18 + 6);
    *(undefined2 *)(piVar18 + 0x36) = 0;
    *(undefined1 *)((int)piVar18 + 0xda) = 0;
    *(undefined1 *)(piVar16 + 0x3d) = 0;
    uStack_58 = FUN_0c287754();
    uStack_50 = 0;
    FUN_0c287554(piVar18[5],&uStack_58,uRam2cd80e94);
    uStack_58._0_4_ = 0;
    uStack_58._4_4_ = 0;
    if ((short)piVar18[1] != -1) {
      puVar15 = (undefined4 *)FUN_0ca27b7c(*piVar18,0x3f02);
      *(undefined2 *)(piVar18 + 1) = 0xffff;
      if ((int)puVar15 < 0) {
        return puVar15;
      }
    }
    goto LAB_0c1d5ce4;
  case 6:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar11 = *(byte *)((int)piVar16 + 0xff);
    if (*(char *)((int)piVar18 + 0x11) == '\0') {
      fVar24 = (float)piVar16[0x42] * 255.0;
      iVar6 = piVar16[0x40];
      *(short *)((int)piVar18 + 6) = (short)(int)((float)piVar16[0x42] * 32767.0);
      *(char *)(piVar18 + 2) = (0.0 < fVar24) * (char)(int)fVar24;
      puVar15 = (undefined4 *)FUN_0c1d5b14(piVar18,iVar6,0xffffffff,&uStack_60);
      uVar20 = CONCAT22(sStack_5e,uStack_60);
      iVar6 = (int)sStack_5e >> 0xf;
      if (-1 < (int)puVar15) {
        piVar16[0x41] = uVar20;
        *(byte *)((int)piVar18 + 0xd9) = bVar11 & 0xf;
        *(undefined1 *)((int)piVar18 + 0xda) = 0;
        *(undefined1 *)(piVar18 + 0x36) = 1;
        if (0 < (int)uVar20) {
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(piVar18 + 0x1e,0xc1d6651,uVar20,iVar6);
          uStack_58 = FUN_0c287754();
          goto LAB_0c1d5f96;
        }
      }
      uStack_58 = FUN_0c287754();
      if (-1 < iVar6) {
LAB_0c1d5f96:
        uStack_50 = 1;
        if (iVar6 < (int)(uint)(uVar20 < 100)) {
          return puVar15;
        }
        FUN_0c287554(piVar18[5],&uStack_58,uRam2cd80e94);
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar18 + 6,0xc1d5c41,uVar20,iVar6);
        return puVar15;
      }
LAB_0c1d640a:
      uStack_50 = 1;
      FUN_0c287554(piVar18[5],&uStack_58,uRam2cd80e94);
      return puVar15;
    }
LAB_0c1d64c4:
    puVar15 = (undefined4 *)0xffffff76;
    break;
  case 7:
    piVar16[0x39] = piVar16[0x40];
    piVar16[0x3a] = piVar16[0x41];
    piVar16[0x3b] = piVar16[0x42];
    uStack_78 = piVar16[0x40] + piVar16[0x3a];
    iStack_74 = 0;
    puVar15 = (undefined4 *)FUN_0c280bc0(piVar16 + 2,0xc1d6689,0,0);
    if (-1 < (int)puVar15) {
      bVar11 = *(byte *)((int)piVar16 + 0xff);
      *(undefined1 *)(piVar18 + 0x36) = 1;
      *(byte *)((int)piVar18 + 0xd9) = bVar11 & 0xf;
      *(undefined1 *)((int)piVar18 + 0xda) = 1;
    }
    break;
  case 8:
    bVar11 = *(byte *)(piVar16 + 0x40);
    uVar19 = (uint)bVar11;
    uVar20 = (uVar19 * 0x7fff) / 0xff;
    uStack_58._0_4_ = 0xe;
    uStack_58._4_4_ = uVar20;
    puVar15 = (undefined4 *)FUN_0ca2a76c(*piVar18,&uStack_58,8,uVar19 * -0x40400081);
    if ((int)puVar15 < 0) {
      piVar16 = (int *)FUN_0ca40254();
      iStack_74 = -*piVar16;
      uStack_78 = uVar19;
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
    }
    else {
      *(short *)((int)piVar18 + 6) = (short)uVar20;
      *(byte *)(piVar18 + 2) = bVar11;
    }
    break;
  case 9:
    piVar16[0x40] = piVar18[3];
    goto LAB_0c1d5ce4;
  case 10:
    *(char *)(piVar18 + 4) = (char)piVar16[0x40];
    uVar20 = FUN_0c54c84c(0x2cbca1c4);
    puVar15 = (undefined4 *)(uVar20 & (int)uVar20 >> 0x1f);
    break;
  case 0xb:
    uVar4 = FUN_0c54c948(0x2cbca1c4,(char)piVar18[4]);
    *(undefined1 *)(piVar18 + 4) = uVar4;
    *(undefined1 *)(piVar16 + 0x40) = uVar4;
    goto LAB_0c1d5ce4;
  case 0xc:
    iVar10 = 0x3f05;
    iVar6 = *piVar18;
    puVar22 = (uint *)(piVar16 + 0x40);
    goto LAB_0c1d5eb0;
  case 0xd:
    iVar10 = 0x3f06;
    iVar6 = *piVar18;
    puVar22 = (uint *)(piVar16 + 0x40);
    goto LAB_0c1d5eb0;
  case 0xe:
    cVar1 = (char)piVar16[0x40];
    cVar9 = cVar1;
    if (cVar1 != '\0') {
      cVar9 = '\x01';
    }
    *(char *)((int)piVar18 + 0x11) = cVar1;
    uVar17 = 0x2cbbcec4;
    if (cVar9 != '\0') {
      uVar17 = 0x2cbbcebc;
    }
    iVar6 = FUN_0ca3ffd0();
    if (iVar6 != 0) {
      puVar15 = (undefined4 *)FUN_0ca40044(0x2cbca1e0,uVar17,1);
      if (-1 < (int)puVar15) {
        return puVar15;
      }
      piVar16 = (int *)FUN_0ca40254();
      return (undefined4 *)-*piVar16;
    }
    uVar20 = func_0x0c5975d8(uVar17);
    iVar6 = func_0x0c5975d8();
    uVar19 = iVar6 + 1;
    if ((0x7f < uVar19) || (0xfd < uVar20)) {
      return (undefined4 *)0xfffffff9;
    }
    while( true ) {
      func_0x0c595e30(&puStack_98,0x2cdbc134,0x6e);
      puVar15 = (undefined4 *)FUN_0ca21698(1,0x80001,0);
      if ((int)puVar15 < 0) {
        piVar16 = (int *)FUN_0ca40254();
        iVar6 = *piVar16;
      }
      else {
        iVar6 = FUN_0ca5cb7c(puVar15,&puStack_98,0x6e);
        if (-1 < iVar6) goto LAB_0c54bdf2;
        piVar16 = (int *)FUN_0ca40254();
        iVar6 = *piVar16;
        FUN_0ca2661c(puVar15);
      }
      puVar15 = (undefined4 *)-iVar6;
      if (puVar15 != (undefined4 *)0xfffffffe) break;
      FUN_0ca545cc(1000);
    }
    if (0 < iVar6) {
      return puVar15;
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
    uStack_ce = (undefined1)(uVar20 + 1);
    uStack_b4 = 0;
    uStack_b0 = 0;
    aiStack_a4[2] = 0;
    uStack_c0 = uVar19;
    uStack_bc = uVar17;
    iStack_b8 = uVar20 + 1;
    iVar6 = FUN_0ca5d2b0(puVar15,&uStack_b4);
    if (-1 < iVar6) {
      iVar6 = FUN_0ca5ce20(puVar15,&puStack_98,4);
      puVar7 = puStack_98;
      if (3 < iVar6) goto LAB_0c54be92;
      if (-1 < iVar6) {
        puVar7 = (undefined4 *)0xffffffea;
        goto LAB_0c54be92;
      }
    }
    piVar16 = (int *)FUN_0ca40254();
    puVar7 = (undefined4 *)-*piVar16;
LAB_0c54be92:
    FUN_0ca2661c(puVar15);
    return puVar7;
  case 0xf:
    *(undefined1 *)(piVar16 + 0x40) = *(undefined1 *)((int)piVar18 + 0x11);
LAB_0c1d5ce4:
    puVar15 = (undefined4 *)0x0;
    break;
  case 0x10:
    iVar6 = piVar16[0x40];
    sStack_5e = 0;
    sStack_5c = 0;
    func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
    uStack_48 = 0xd;
    uStack_30._0_4_ = &uStack_60;
    uStack_38 = CONCAT44(6,(undefined4)uStack_38);
    uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
    uStack_60 = (undefined2)iVar6;
    puVar15 = (undefined4 *)FUN_0ca27b7c(*piVar18,0x3f04,&uStack_58);
    if (-1 < (int)puVar15) {
      piVar16[0x41] = sStack_5e * 1000 + (int)sStack_5c;
    }
    break;
  case 0x11:
    iVar10 = piVar16[0x40];
    iVar6 = *piVar18;
    puVar22 = (uint *)(piVar16 + 0x41);
LAB_0c1d5eb0:
    uStack_24 = uStack_20;
    ppuStack_ac = (undefined1 **)&stack0xfffffff8;
    puVar7 = (undefined4 *)FUN_0ca0f2e0(iVar6,&puStack_a8,aiStack_a4);
    puVar13 = puStack_a8;
    puVar15 = puVar7;
    if ((int)puVar7 < 0) goto LAB_0ca27d60;
    if (iVar10 == 0x30c) {
      *(undefined1 *)(aiStack_a4[0] + 4) = 0;
      FUN_0ca0f3b8(puStack_a8);
      return puVar7;
    }
    if (iVar10 == 0x318) {
      *puVar22 = (uint)*(byte *)(aiStack_a4[0] + 4);
      FUN_0ca0f3b8(puStack_a8);
      return puVar7;
    }
    if (iVar10 == 0x30b) {
      *(undefined1 *)(aiStack_a4[0] + 4) = 1;
      FUN_0ca0f3b8(puStack_a8);
      return puVar7;
    }
    if (puStack_a8 == (uint *)0x0) {
      puVar15 = (undefined4 *)FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
LAB_0ca27dd8:
      bVar23 = puVar15 != (undefined4 *)0xffffffe7;
      puVar15 = puVar7;
      if (bVar23) goto LAB_0ca27c4a;
      iVar6 = *(int *)(unaff_r8 + 0x14);
      puVar22 = unaff_r9;
      if (iVar6 != 0) {
LAB_0ca27de8:
        if (*(code **)(iVar6 + 0x14) != (code *)0x0) {
          puVar15 = (undefined4 *)(**(code **)(iVar6 + 0x14))(puVar13,0x50c,aiStack_a4 + 1);
          if (-1 < (int)puVar15) {
            *(undefined2 *)puVar22 = uStack_90;
            FUN_0ca0f3b8(puStack_a8);
            return puVar15;
          }
LAB_0ca27e1c:
          FUN_0ca0f3b8(puStack_a8);
          goto LAB_0ca27d60;
        }
      }
LAB_0ca27dc6:
      FUN_0ca0f3b8(puStack_a8);
LAB_0ca27d5c:
      puVar15 = (undefined4 *)0xffffffe7;
      goto LAB_0ca27d60;
    }
    unaff_r8 = puStack_a8[4];
    if (unaff_r8 == 0) {
      FUN_0ca0f3b8(puStack_a8);
      puVar15 = (undefined4 *)0xfffffff7;
      goto LAB_0ca27d60;
    }
    iVar6 = *(int *)(unaff_r8 + 0x14);
    if (iVar6 == 0) {
      if (iVar10 < 0x315) goto LAB_0ca27cea;
      if ((iVar10 == 0x50f) || (iVar10 == 0x510)) goto LAB_0ca27dc6;
      goto FUN_0ca27d56;
    }
    if (*(code **)(iVar6 + 0x14) != (code *)0x0) {
      puVar15 = (undefined4 *)(**(code **)(iVar6 + 0x14))(puStack_a8,iVar10,puVar22);
      if (iVar10 < 0x315) {
        switch(iVar10) {
        case 0x303:
          if (puVar15 == (undefined4 *)0xffffffe7) goto FUN_0ca27cc6;
          break;
        case 0x30a:
          if ((puVar15 == (undefined4 *)0x0) || (puVar15 == (undefined4 *)0xffffffe7))
          goto FUN_0ca27c9c;
          break;
        case 0x312:
          if (puVar15 == (undefined4 *)0xffffffe7) goto FUN_0ca27c94;
          break;
        case 0x313:
          if (puVar15 == (undefined4 *)0xffffffe7) goto FUN_0ca27c80;
          break;
        case 0x314:
          if (puVar15 == (undefined4 *)0xffffffe7) goto FUN_0ca27c6a;
        }
      }
      else {
        puVar7 = puVar15;
        unaff_r9 = puVar22;
        if (iVar10 == 0x50f) goto LAB_0ca27dd8;
        if ((iVar10 == 0x510) && (puVar15 == (undefined4 *)0xffffffe7)) {
          iVar6 = *(int *)(unaff_r8 + 0x14);
          if (iVar6 != 0) goto LAB_0ca27d82;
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
      if (*(code **)(iVar6 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
      puVar15 = (undefined4 *)(**(code **)(iVar6 + 0x14))(puVar13,0x50c,aiStack_a4 + 1);
      if (-1 < (int)puVar15) {
        *puVar22 = (uint)puStack_98;
        puVar22[1] = uStack_94;
        FUN_0ca0f3b8(puStack_a8);
        return puVar15;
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
      puVar15 = (undefined4 *)FUN_0ca0ffa0(unaff_r8,puVar22,0x100);
      break;
    default:
      goto FUN_0ca27d56;
    case 0x30a:
FUN_0ca27c9c:
      if ((puVar22 == (uint *)0x0) || (*puVar22 == 0)) {
        *puVar13 = *puVar13 & 0xffffffbf;
        FUN_0ca0f3b8(puStack_a8);
      }
      else {
        *puVar13 = *puVar13 | 0x40;
        FUN_0ca0f3b8(puStack_a8);
      }
      return (undefined4 *)0x0;
    case 0x312:
FUN_0ca27c94:
      uVar17 = 1;
      goto code_r0x0ca27c6c;
    case 0x313:
FUN_0ca27c80:
      puVar15 = (undefined4 *)FUN_0ca2afbc(puVar13,puVar22);
      break;
    case 0x314:
FUN_0ca27c6a:
      uVar17 = 0;
code_r0x0ca27c6c:
      puVar15 = (undefined4 *)FUN_0ca2b18c(puVar13,puVar22,uVar17);
    }
code_r0x0ca27c4c:
    FUN_0ca0f3b8(puStack_a8);
    if ((int)puVar15 < 0) {
LAB_0ca27d60:
      piVar16 = (int *)FUN_0ca40254();
      *piVar16 = -(int)puVar15;
      puVar15 = (undefined4 *)0xffffffff;
    }
    return puVar15;
  default:
LAB_0c1d63ee:
    puVar15 = (undefined4 *)0xffffffea;
  }
  return puVar15;
}


