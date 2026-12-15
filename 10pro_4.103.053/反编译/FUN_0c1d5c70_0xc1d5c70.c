// FUN_0c1d5c70 @ 0xc1d5c70  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0c1d5c70(int param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  byte bVar10;
  undefined2 uVar11;
  uint *puVar12;
  uint *puVar13;
  int iVar14;
  char *pcVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 uVar18;
  int *piVar19;
  uint unaff_r8;
  uint uVar20;
  uint *unaff_r9;
  int *piVar21;
  bool bVar22;
  float fVar23;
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
  int iStack_6c;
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
  
  if (param_2 == (int *)0x0) goto LAB_0c1d63ee;
  piVar19 = (int *)*param_2;
  if (*piVar19 < 0) {
    return 0xffffffed;
  }
  bVar10 = *(byte *)(param_1 + 4);
  iVar5 = param_1;
  if (bVar10 < 8) {
    if (bVar10 == 5) goto FUN_0c1d5c96;
    if ((char)piVar19[0x36] == '\0') {
LAB_0c1d5cf8:
      FUN_0c280a18(param_2 + 2);
      iVar5 = FUN_0c280a18(piVar19 + 6);
      bVar10 = *(byte *)(param_1 + 4);
      goto LAB_0c1d5d0a;
    }
    uVar20 = *(byte *)(param_1 + 7) & 0xf;
    if (uVar20 < *(byte *)((int)piVar19 + 0xd9)) {
      return 0xfffffff0;
    }
    if (uVar20 != *(byte *)((int)piVar19 + 0xd9)) {
LAB_0c1d5d8e:
      FUN_0c280a18(piVar19 + 0x1e);
      *(undefined1 *)(piVar19 + 0x36) = 0;
      *(undefined1 *)(param_2 + 0x3d) = 0;
      goto LAB_0c1d5cf8;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 7) << 0x1b)) {
      if (*(char *)((int)piVar19 + 0xda) != '\0') {
        if (bVar10 != 3) {
          if (bVar10 == 7) goto LAB_0c1d5d8e;
          if (bVar10 != 1) {
            return 0xfffffff0;
          }
        }
        if (-1 < (int)(~(uint)*(byte *)(param_1 + 8) << 0x18)) {
          return 0xfffffff0;
        }
      }
      goto LAB_0c1d5d8e;
    }
    if (bVar10 == 1) {
      return 0xfffffff0;
    }
    func_0x0c595e30(param_2 + 0x3e,param_1,0x84);
    *(undefined1 *)(param_2 + 0x3d) = 1;
    goto LAB_0c1d5ce4;
  }
LAB_0c1d5d0a:
  switch(bVar10) {
  case 1:
    *(undefined4 *)param_2[0x3c] = *(undefined4 *)(param_1 + 8);
    puVar13 = (uint *)param_2[0x3c];
    ((char *)((int)puVar13 + 2))[0] = '\0';
    ((char *)((int)puVar13 + 2))[1] = '\0';
    iVar5 = *param_2;
    if (*(char *)(iVar5 + 0x11) == '\0') {
      iVar9 = (int)(char)*puVar13;
      uVar20 = (uint)*(byte *)((int)puVar13 + 1);
      if ((iVar9 < 0) || ((int)uVar20 <= iVar9)) {
        *(char *)puVar13 = -1;
        if (uVar20 != 0) goto code_r0x0c1d5e16;
        FUN_0c287754();
      }
      else {
        puVar12 = puVar13 + iVar9;
        pcVar15 = (char *)(iVar9 + 4 + uVar20 * 4 + (int)puVar13);
        do {
          puVar12 = puVar12 + 1;
          if ((*puVar12 != 0) && (*pcVar15 != '\0')) {
            uStack_58 = FUN_0c287754();
            goto code_r0x0c1d6444;
          }
          pcVar15 = pcVar15 + 1;
        } while (pcVar15 !=
                 (char *)((int)puVar13 + (short)(ushort)*(byte *)((int)puVar13 + 1) * 5 + 4));
        *(char *)puVar13 = -1;
code_r0x0c1d5e16:
        uVar7 = 0;
        iVar9 = 0;
        puVar12 = puVar13 + uVar20;
        do {
          puVar13 = puVar13 + 1;
          bVar22 = CARRY4(*puVar13,uVar7);
          uVar7 = *puVar13 + uVar7;
          iVar9 = iVar9 + (uint)bVar22;
        } while (puVar13 != puVar12);
        iVar5 = *param_2;
        uStack_58 = FUN_0c287754();
        uStack_50 = 1;
        if (iVar9 < 0) {
code_r0x0c1d6444:
          uStack_50 = 1;
          FUN_0c287554(*(undefined4 *)(iVar5 + 0x14),&uStack_58,uRam2cd80e94);
        }
        else if ((int)(uint)(uVar7 < 100) <= iVar9) {
          FUN_0c287554(*(undefined4 *)(iVar5 + 0x14),&uStack_58,uRam2cd80e94);
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(iVar5 + 0x18,0xc1d5c41,uVar7,iVar9);
        }
      }
      uStack_78 = 0;
      iStack_74 = 0;
      uVar20 = FUN_0c280bc0(param_2 + 2,&UNK_0c1d68e1);
      if ((int)uVar20 < 0) {
        return uVar20;
      }
      bVar2 = *(byte *)param_2[0x3c];
      bVar10 = *(byte *)(param_1 + 7);
code_r0x0c1d6222:
      *(byte *)((int)piVar19 + 0xd9) = bVar10 & 0xf;
      *(undefined1 *)(piVar19 + 0x36) = 1;
      *(byte *)((int)piVar19 + 0xda) = (byte)~bVar2 >> 7;
      return uVar20;
    }
    goto code_r0x0c1d64c4;
  case 2:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar10 = *(byte *)(param_1 + 7);
    if (*(char *)((int)piVar19 + 0x11) == '\0') {
      uVar20 = (uint)*(byte *)(param_1 + 0x10);
      uVar18 = *(undefined4 *)(param_1 + 8);
      if (uVar20 < 0xb) {
        if ((uVar20 == 10) && (uVar20 = (uint)*(byte *)(piVar19 + 4), 9 < uVar20)) {
          uVar4 = 0xff;
          uVar11 = 0x7fff;
        }
        else {
          uVar20 = (uVar20 * 1000) / 9;
          uVar11 = (undefined2)
                   ((uint)((int)((ulonglong)(uVar20 * 0x7fff) * 0x10624dd3 >> 0x20) << 10) >> 0x10);
          uVar4 = (undefined1)
                  ((uint)((int)((ulonglong)(uVar20 * 0xff) * 0x10624dd3 >> 0x20) << 0x12) >> 0x18);
        }
        *(undefined2 *)((int)piVar19 + 6) = uVar11;
        *(undefined1 *)(piVar19 + 2) = uVar4;
        uVar7 = FUN_0c1d5b14(piVar19,uVar18,0xffffffff,&uStack_60);
        sVar3 = sStack_5e;
        uVar11 = uStack_60;
        if (-1 < (int)uVar7) {
          iVar5 = CONCAT22(sStack_5e,uStack_60);
          *(int *)(param_1 + 0xc) = iVar5;
          *(byte *)((int)piVar19 + 0xd9) = bVar10 & 0xf;
          *(undefined1 *)(piVar19 + 0x36) = 1;
          *(undefined1 *)((int)piVar19 + 0xda) = 0;
          if (0 < iVar5) {
            iVar9 = (int)sStack_5e >> 0xf;
            uStack_78 = 0;
            iStack_74 = 0;
            FUN_0c280bc0(piVar19 + 0x1e,&UNK_0c1d6651,iVar5,iVar9);
            uStack_58 = FUN_0c287754();
            goto code_r0x0c1d62e2;
          }
        }
        uStack_58 = FUN_0c287754();
        iVar9 = (int)sVar3 >> 0xf;
        if (-1 < iVar9) {
code_r0x0c1d62e2:
          uVar20 = CONCAT22(sVar3,uVar11);
          uStack_50 = 1;
          if (iVar9 < (int)(uint)(uVar20 < 100)) {
            return uVar7;
          }
          FUN_0c287554(piVar19[5],&uStack_58,uRam2cd80e94);
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(piVar19 + 6,0xc1d5c41,uVar20,iVar9);
          return uVar7;
        }
        goto code_r0x0c1d640a;
      }
      FUN_0c287754(iVar5,uVar18);
      goto LAB_0c1d63ee;
    }
    goto code_r0x0c1d64c4;
  case 3:
    func_0x0c595e30(param_2 + 0x1a,param_1 + 8,0x7c);
    puVar16 = (undefined4 *)*param_2;
    *(undefined2 *)((int)param_2 + 0x6a) = 0;
    if (*(char *)((int)puVar16 + 0x11) == '\0') {
      if (*(char *)((int)param_2 + 0x69) != '\0') {
        puStack_64 = &uStack_58;
        piVar17 = (int *)0x0;
        uVar20 = 0;
        iVar5 = 0;
        piVar21 = param_2;
        iStack_6c = param_1;
        piStack_68 = piVar19;
        while( true ) {
          iVar9 = piVar21[0x1c];
          sStack_5e = 0;
          sStack_5c = 0;
          func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
          uStack_60 = (undefined2)iVar9;
          uStack_48 = 0xd;
          puStack_30 = &uStack_60;
          uStack_34 = 6;
          uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
          iVar14 = FUN_0ca27b7c(*puVar16,0x3f04,puStack_64);
          piVar19 = piStack_68;
          iVar9 = iStack_6c;
          iVar5 = iVar5 + 1;
          if (iVar14 < 0) break;
          uVar7 = sStack_5e * 1000 + (int)sStack_5c + piVar21[0x1b];
          bVar22 = CARRY4(uVar7,uVar20);
          uVar20 = uVar7 + uVar20;
          piVar17 = (int *)((int)piVar17 + ((int)uVar7 >> 0x1f) + (uint)bVar22);
          if ((int)(uint)*(byte *)((int)param_2 + 0x69) <= iVar5) {
            if (uVar20 == 0 && piVar17 == (int *)0x0) goto LAB_0c1d63ee;
            iVar5 = *param_2;
            piStack_68 = piVar17;
            if (-1 < (char)param_2[0x1a]) goto code_r0x0c1d61d0;
            uStack_58 = FUN_0c287754();
            uStack_50 = 1;
            if ((int)piStack_68 < 0) goto code_r0x0c1d61de;
            if ((int)(uint)(uVar20 < 100) <= (int)piStack_68) {
              FUN_0c287554(*(undefined4 *)(iVar5 + 0x14),puStack_64,uRam2cd80e94);
              uStack_78 = 0;
              iStack_74 = 0;
              FUN_0c280bc0(iVar5 + 0x18,0xc1d5c41,uVar20,piStack_68);
            }
            goto code_r0x0c1d61ec;
          }
          puVar16 = (undefined4 *)*param_2;
          piVar21 = piVar21 + 3;
        }
        iVar5 = *param_2;
        if ((char)param_2[0x1a] < '\0') {
          uStack_58 = FUN_0c287754();
        }
        else {
code_r0x0c1d61d0:
          uStack_58 = FUN_0c287754();
        }
code_r0x0c1d61de:
        uStack_50 = 1;
        FUN_0c287554(*(undefined4 *)(iVar5 + 0x14),puStack_64,uRam2cd80e94);
code_r0x0c1d61ec:
        uStack_78 = 0;
        iStack_74 = 0;
        uVar20 = FUN_0c280bc0(param_2 + 2,&UNK_0c1d6785,
                              param_2[*(short *)((int)param_2 + 0x6a) * 3 + 0x1b],
                              param_2[*(short *)((int)param_2 + 0x6a) * 3 + 0x1b] >> 0x1f);
        if ((int)uVar20 < 0) {
          return uVar20;
        }
        bVar2 = *(byte *)(iVar9 + 8);
        bVar10 = *(byte *)(iVar9 + 7);
        goto code_r0x0c1d6222;
      }
      goto LAB_0c1d63ee;
    }
    goto code_r0x0c1d64c4;
  case 4:
    uVar20 = *(uint *)(param_1 + 8);
    if (*(char *)((int)piVar19 + 0x11) == '\0') {
      FUN_0c1d5b14(piVar19,0xffffffff,uVar20,0);
      uStack_58 = FUN_0c287754();
      uStack_50 = 1;
      if (uVar20 < 100) {
        puStack_64 = &uStack_58;
      }
      else {
        puStack_64 = &uStack_58;
        FUN_0c287554(piVar19[5],puStack_64,uRam2cd80e94);
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar19 + 6,0xc1d5c41,uVar20,0);
      }
      bVar10 = *(byte *)(piVar19 + 2);
      uVar6 = (uint)bVar10;
      uVar7 = (uVar6 * 0x7fff) / 0xff;
      uStack_58._0_4_ = 0xe;
      uStack_58._4_4_ = uVar7;
      uVar20 = FUN_0ca2a76c(*piVar19,puStack_64,8,uVar6 * -0x40400081);
      if (-1 < (int)uVar20) {
        *(short *)((int)piVar19 + 6) = (short)uVar7;
        *(byte *)(piVar19 + 2) = bVar10;
        iVar5 = *(int *)(param_1 + 8);
        *(byte *)((int)piVar19 + 0xd9) = *(byte *)(param_1 + 7) & 0xf;
        *(undefined1 *)(piVar19 + 0x36) = 1;
        *(undefined1 *)((int)piVar19 + 0xda) = 0;
        if (iVar5 < 1) {
          return uVar20;
        }
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar19 + 0x1e,&UNK_0c1d6651);
        return uVar20;
      }
      piVar19 = (int *)FUN_0ca40254();
      iStack_74 = -*piVar19;
      uStack_78 = uVar6;
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
      return uVar20;
    }
    goto code_r0x0c1d64c4;
  case 5:
FUN_0c1d5c96:
    FUN_0c280a18(piVar19 + 0x1e);
    FUN_0c280a18(param_2 + 2);
    FUN_0c280a18(piVar19 + 6);
    *(undefined2 *)(piVar19 + 0x36) = 0;
    *(undefined1 *)((int)piVar19 + 0xda) = 0;
    *(undefined1 *)(param_2 + 0x3d) = 0;
    uStack_58 = FUN_0c287754();
    uStack_50 = 0;
    FUN_0c287554(piVar19[5],&uStack_58,uRam2cd80e94);
    uStack_58._0_4_ = 0;
    uStack_58._4_4_ = 0;
    if ((short)piVar19[1] != -1) {
      uVar20 = FUN_0ca27b7c(*piVar19,0x3f02);
      *(undefined2 *)(piVar19 + 1) = 0xffff;
      if ((int)uVar20 < 0) {
        return uVar20;
      }
    }
    goto LAB_0c1d5ce4;
  case 6:
    uStack_60 = 0;
    sStack_5e = 0;
    bVar10 = *(byte *)(param_1 + 7);
    if (*(char *)((int)piVar19 + 0x11) == '\0') {
      fVar23 = *(float *)(param_1 + 0x10) * 255.0;
      uVar18 = *(undefined4 *)(param_1 + 8);
      *(short *)((int)piVar19 + 6) = (short)(int)(*(float *)(param_1 + 0x10) * 32767.0);
      *(char *)(piVar19 + 2) = (0.0 < fVar23) * (char)(int)fVar23;
      uVar7 = FUN_0c1d5b14(piVar19,uVar18,0xffffffff,&uStack_60);
      uVar20 = CONCAT22(sStack_5e,uStack_60);
      iVar5 = (int)sStack_5e >> 0xf;
      if (-1 < (int)uVar7) {
        *(uint *)(param_1 + 0xc) = uVar20;
        *(byte *)((int)piVar19 + 0xd9) = bVar10 & 0xf;
        *(undefined1 *)((int)piVar19 + 0xda) = 0;
        *(undefined1 *)(piVar19 + 0x36) = 1;
        if (0 < (int)uVar20) {
          uStack_78 = 0;
          iStack_74 = 0;
          FUN_0c280bc0(piVar19 + 0x1e,&UNK_0c1d6651,uVar20,iVar5);
          uStack_58 = FUN_0c287754();
          goto code_r0x0c1d5f96;
        }
      }
      uStack_58 = FUN_0c287754();
      if (-1 < iVar5) {
code_r0x0c1d5f96:
        uStack_50 = 1;
        if (iVar5 < (int)(uint)(uVar20 < 100)) {
          return uVar7;
        }
        FUN_0c287554(piVar19[5],&uStack_58,uRam2cd80e94);
        uStack_78 = 0;
        iStack_74 = 0;
        FUN_0c280bc0(piVar19 + 6,0xc1d5c41,uVar20,iVar5);
        return uVar7;
      }
code_r0x0c1d640a:
      uStack_50 = 1;
      FUN_0c287554(piVar19[5],&uStack_58,uRam2cd80e94);
      return uVar7;
    }
code_r0x0c1d64c4:
    uVar20 = 0xffffff76;
    break;
  case 7:
    iVar5 = *(int *)(param_1 + 8);
    iVar9 = *(int *)(param_1 + 0xc);
    iVar14 = *(int *)(param_1 + 0x10);
    param_2[0x39] = iVar5;
    param_2[0x3a] = iVar9;
    param_2[0x3b] = iVar14;
    uStack_78 = iVar5 + param_2[0x3a];
    iStack_74 = 0;
    uVar20 = FUN_0c280bc0(param_2 + 2,&UNK_0c1d6689,0,0);
    if (-1 < (int)uVar20) {
      bVar10 = *(byte *)(param_1 + 7);
      *(undefined1 *)(piVar19 + 0x36) = 1;
      *(byte *)((int)piVar19 + 0xd9) = bVar10 & 0xf;
      *(undefined1 *)((int)piVar19 + 0xda) = 1;
    }
    break;
  case 8:
    bVar10 = *(byte *)(param_1 + 8);
    uVar6 = (uint)bVar10;
    uVar7 = (uVar6 * 0x7fff) / 0xff;
    uStack_58._0_4_ = 0xe;
    uStack_58._4_4_ = uVar7;
    uVar20 = FUN_0ca2a76c(*piVar19,&uStack_58,8,uVar6 * -0x40400081);
    if ((int)uVar20 < 0) {
      piVar19 = (int *)FUN_0ca40254();
      iStack_74 = -*piVar19;
      uStack_78 = uVar6;
      FUN_0c9ef2d8(0x1103,0,0x3947df48,0x2cd77dc0);
    }
    else {
      *(short *)((int)piVar19 + 6) = (short)uVar7;
      *(byte *)(piVar19 + 2) = bVar10;
    }
    break;
  case 9:
    *(int *)(param_1 + 8) = piVar19[3];
    goto LAB_0c1d5ce4;
  case 10:
    *(undefined1 *)(piVar19 + 4) = *(undefined1 *)(param_1 + 8);
    uVar20 = FUN_0c54c84c(0x2cbca1c4);
    uVar20 = uVar20 & (int)uVar20 >> 0x1f;
    break;
  case 0xb:
    uVar4 = FUN_0c54c948(0x2cbca1c4,(char)piVar19[4]);
    *(undefined1 *)(piVar19 + 4) = uVar4;
    *(undefined1 *)(param_1 + 8) = uVar4;
    goto LAB_0c1d5ce4;
  case 0xc:
    iVar9 = 0x3f05;
    iVar5 = *piVar19;
    puVar13 = (uint *)(param_1 + 8);
    goto code_r0x0c1d5eb0;
  case 0xd:
    iVar9 = 0x3f06;
    iVar5 = *piVar19;
    puVar13 = (uint *)(param_1 + 8);
    goto code_r0x0c1d5eb0;
  case 0xe:
    cVar1 = *(char *)(param_1 + 8);
    cVar8 = cVar1;
    if (cVar1 != '\0') {
      cVar8 = '\x01';
    }
    *(char *)((int)piVar19 + 0x11) = cVar1;
    uVar18 = 0x2cbbcec4;
    if (cVar8 != '\0') {
      uVar18 = 0x2cbbcebc;
    }
    iVar5 = FUN_0ca3ffd0();
    if (iVar5 != 0) {
      uVar20 = FUN_0ca40044(0x2cbca1e0,uVar18,1);
      if (-1 < (int)uVar20) {
        return uVar20;
      }
      piVar19 = (int *)FUN_0ca40254();
      return -*piVar19;
    }
    uVar20 = func_0x0c5975d8(uVar18);
    iVar5 = func_0x0c5975d8();
    uVar7 = iVar5 + 1;
    if ((0x7f < uVar7) || (0xfd < uVar20)) {
      return 0xfffffff9;
    }
    while( true ) {
      func_0x0c595e30(aiStack_a4 + 3,0x2cdbc134,0x6e);
      uVar6 = FUN_0ca21698(1,0x80001,0);
      if ((int)uVar6 < 0) {
        piVar19 = (int *)FUN_0ca40254();
        iVar5 = *piVar19;
      }
      else {
        iVar5 = FUN_0ca5cb7c(uVar6,aiStack_a4 + 3,0x6e);
        if (-1 < iVar5) goto LAB_0c54bdf2;
        piVar19 = (int *)FUN_0ca40254();
        iVar5 = *piVar19;
        FUN_0ca2661c(uVar6);
      }
      uVar6 = -iVar5;
      if (uVar6 != 0xfffffffe) break;
      FUN_0ca545cc(1000);
    }
    if (0 < iVar5) {
      return uVar6;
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
    uStack_cf = (undefined1)uVar7;
    uStack_ce = (undefined1)(uVar20 + 1);
    uStack_b4 = 0;
    uStack_b0 = 0;
    aiStack_a4[2] = 0;
    uStack_c0 = uVar7;
    uStack_bc = uVar18;
    iStack_b8 = uVar20 + 1;
    iVar5 = FUN_0ca5d2b0(uVar6,&uStack_b4);
    if (-1 < iVar5) {
      iVar5 = FUN_0ca5ce20(uVar6,aiStack_a4 + 3,4);
      uVar20 = aiStack_a4[3];
      if (3 < iVar5) goto LAB_0c54be92;
      if (-1 < iVar5) {
        uVar20 = 0xffffffea;
        goto LAB_0c54be92;
      }
    }
    piVar19 = (int *)FUN_0ca40254();
    uVar20 = -*piVar19;
LAB_0c54be92:
    FUN_0ca2661c(uVar6);
    return uVar20;
  case 0xf:
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)((int)piVar19 + 0x11);
LAB_0c1d5ce4:
    uVar20 = 0;
    break;
  case 0x10:
    uVar18 = *(undefined4 *)(param_1 + 8);
    sStack_5e = 0;
    sStack_5c = 0;
    func_0x0c596e18((int)&uStack_58 + 2,0,0x22);
    uStack_48 = 0xd;
    puStack_30 = &uStack_60;
    uStack_34 = 6;
    uStack_58._0_4_ = CONCAT22(uStack_58._2_2_,1);
    uStack_60 = (undefined2)uVar18;
    uVar20 = FUN_0ca27b7c(*piVar19,0x3f04,&uStack_58);
    if (-1 < (int)uVar20) {
      *(int *)(param_1 + 0xc) = sStack_5e * 1000 + (int)sStack_5c;
    }
    break;
  case 0x11:
    iVar9 = *(int *)(param_1 + 8);
    iVar5 = *piVar19;
    puVar13 = (uint *)(param_1 + 0xc);
code_r0x0c1d5eb0:
    ppuStack_ac = (undefined1 **)&stack0xfffffff8;
    uVar7 = FUN_0ca0f2e0(iVar5,&puStack_a8,aiStack_a4);
    puVar12 = puStack_a8;
    uVar20 = uVar7;
    if ((int)uVar7 < 0) goto LAB_0ca27d60;
    if (iVar9 == 0x30c) {
      *(undefined1 *)(aiStack_a4[0] + 4) = 0;
      FUN_0ca0f3b8(puStack_a8);
      return uVar7;
    }
    if (iVar9 == 0x318) {
      *puVar13 = (uint)*(byte *)(aiStack_a4[0] + 4);
      FUN_0ca0f3b8(puStack_a8);
      return uVar7;
    }
    if (iVar9 == 0x30b) {
      *(undefined1 *)(aiStack_a4[0] + 4) = 1;
      FUN_0ca0f3b8(puStack_a8);
      return uVar7;
    }
    if (puStack_a8 == (uint *)0x0) {
      uVar20 = FUN_0ca3dfe4(0x2ccf9ee0,0x34,0);
LAB_0ca27dd8:
      bVar22 = uVar20 != 0xffffffe7;
      uVar20 = uVar7;
      if (bVar22) goto LAB_0ca27c4a;
      iVar5 = *(int *)(unaff_r8 + 0x14);
      puVar13 = unaff_r9;
      if (iVar5 != 0) {
LAB_0ca27de8:
        if (*(code **)(iVar5 + 0x14) != (code *)0x0) {
          uVar20 = (**(code **)(iVar5 + 0x14))(puVar12,0x50c,aiStack_a4 + 1);
          if (-1 < (int)uVar20) {
            *(undefined2 *)puVar13 = uStack_90;
            FUN_0ca0f3b8(puStack_a8);
            return uVar20;
          }
LAB_0ca27e1c:
          FUN_0ca0f3b8(puStack_a8);
          goto LAB_0ca27d60;
        }
      }
LAB_0ca27dc6:
      FUN_0ca0f3b8(puStack_a8);
LAB_0ca27d5c:
      uVar20 = 0xffffffe7;
      goto LAB_0ca27d60;
    }
    unaff_r8 = puStack_a8[4];
    if (unaff_r8 == 0) {
      FUN_0ca0f3b8(puStack_a8);
      uVar20 = 0xfffffff7;
      goto LAB_0ca27d60;
    }
    iVar5 = *(int *)(unaff_r8 + 0x14);
    if (iVar5 == 0) {
      if (iVar9 < 0x315) goto LAB_0ca27cea;
      if ((iVar9 == 0x50f) || (iVar9 == 0x510)) goto LAB_0ca27dc6;
      goto FUN_0ca27d56;
    }
    if (*(code **)(iVar5 + 0x14) != (code *)0x0) {
      uVar20 = (**(code **)(iVar5 + 0x14))(puStack_a8,iVar9,puVar13);
      if (iVar9 < 0x315) {
        switch(iVar9) {
        case 0x303:
          if (uVar20 == 0xffffffe7) goto FUN_0ca27cc6;
          break;
        case 0x30a:
          if ((uVar20 == 0) || (uVar20 == 0xffffffe7)) goto FUN_0ca27c9c;
          break;
        case 0x312:
          if (uVar20 == 0xffffffe7) goto FUN_0ca27c94;
          break;
        case 0x313:
          if (uVar20 == 0xffffffe7) goto FUN_0ca27c80;
          break;
        case 0x314:
          if (uVar20 == 0xffffffe7) goto FUN_0ca27c6a;
        }
      }
      else {
        uVar7 = uVar20;
        unaff_r9 = puVar13;
        if (iVar9 == 0x50f) goto LAB_0ca27dd8;
        if ((iVar9 == 0x510) && (uVar20 == 0xffffffe7)) {
          iVar5 = *(int *)(unaff_r8 + 0x14);
          if (iVar5 != 0) goto LAB_0ca27d82;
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
      if (*(code **)(iVar5 + 0x14) == (code *)0x0) goto LAB_0ca27dc6;
      uVar20 = (**(code **)(iVar5 + 0x14))(puVar12,0x50c,aiStack_a4 + 1);
      if (-1 < (int)uVar20) {
        *puVar13 = aiStack_a4[3];
        puVar13[1] = uStack_94;
        FUN_0ca0f3b8(puStack_a8);
        return uVar20;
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
      uVar20 = FUN_0ca0ffa0(unaff_r8,puVar13,0x100);
      break;
    default:
      goto FUN_0ca27d56;
    case 0x30a:
FUN_0ca27c9c:
      if ((puVar13 == (uint *)0x0) || (*puVar13 == 0)) {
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
      uVar18 = 1;
      goto code_r0x0ca27c6c;
    case 0x313:
FUN_0ca27c80:
      uVar20 = FUN_0ca2afbc(puVar12,puVar13);
      break;
    case 0x314:
FUN_0ca27c6a:
      uVar18 = 0;
code_r0x0ca27c6c:
      uVar20 = FUN_0ca2b18c(puVar12,puVar13,uVar18);
    }
code_r0x0ca27c4c:
    FUN_0ca0f3b8(puStack_a8);
    if ((int)uVar20 < 0) {
LAB_0ca27d60:
      piVar19 = (int *)FUN_0ca40254();
      *piVar19 = -uVar20;
      uVar20 = 0xffffffff;
    }
    return uVar20;
  default:
LAB_0c1d63ee:
    uVar20 = 0xffffffea;
  }
  return uVar20;
}


