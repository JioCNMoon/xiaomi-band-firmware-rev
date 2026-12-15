// vm_command_oobe_in_progress @ 0xc53d425  (thumb)

/* WARNING: Instruction at (ram,0x0c53d5cc) overlaps instruction at (ram,0x0c53d5ca)
    */

void vm_command_oobe_in_progress(int param_1,int param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  uint *extraout_r2;
  uint *extraout_r2_00;
  uint *puVar13;
  undefined4 uVar14;
  int extraout_r2_01;
  uint *extraout_r3;
  uint *extraout_r3_00;
  int iVar15;
  undefined1 *puVar16;
  uint unaff_r5;
  uint *puVar17;
  int *piVar18;
  uint *puVar19;
  uint *unaff_r7;
  code *pcVar20;
  uint *puVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  uint **ppuVar25;
  uint *unaff_lr;
  undefined8 uVar26;
  undefined8 uVar27;
  byte abStack_794 [904];
  uint *puStack_40c;
  uint *puStack_408;
  uint *puStack_404;
  undefined1 *puStack_400;
  uint *puStack_3fc;
  int *piStack_3f8;
  code *pcStack_3f4;
  uint *puStack_3f0;
  undefined4 uStack_3ec;
  uint *puStack_3e8;
  uint uStack_3e4;
  uint auStack_3e0 [4];
  uint *puStack_3d0;
  undefined1 auStack_3c8 [308];
  uint *puStack_294;
  uint uStack_240;
  uint *puStack_23c;
  undefined4 uStack_238;
  uint *puStack_234;
  uint uStack_230;
  undefined1 auStack_228 [392];
  uint *puStack_a0;
  uint *puStack_9c;
  undefined1 auStack_98 [4];
  uint *puStack_94;
  uint *puStack_90;
  int *piStack_84;
  uint uStack_80;
  int *piStack_7c;
  uint *puStack_78;
  code *pcStack_74;
  int *piStack_70;
  uint *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  uint uStack_50;
  int iStack_4c;
  int aiStack_48 [4];
  int *piStack_38;
  
  puStack_60 = *(uint **)(param_2 + 0xc);
  if (puStack_60 == (uint *)0x0) {
    return;
  }
  piVar18 = *(int **)(param_2 + 4);
  puStack_5c = *(uint **)(param_2 + 0x10);
  pcVar20 = *(code **)(*piVar18 + 8);
  if (puStack_5c != (uint *)0x0) {
    puVar21 = puStack_5c + 1;
    do {
      ExclusiveAccess(puVar21);
      bVar3 = (bool)hasExclusiveAccess(puVar21);
    } while (!bVar3);
    *puVar21 = *puVar21 + 1;
  }
  if (-1 < (int)((uint)(byte)*param_3 << 0x1f)) {
    uStack_58 = *param_3;
    piStack_54 = (int *)param_3[1];
    uStack_50 = param_3[2];
LAB_0c53d46c:
    piStack_38 = (int *)0x0;
    iStack_4c = param_1;
    piVar4 = (int *)func_0x0c9c1e5c(0x1c);
    uVar24 = uStack_50;
    piVar22 = piStack_54;
    uVar12 = uStack_58;
    unaff_r5 = uStack_58 & 1;
    puVar21 = puStack_5c;
    if (piVar4 != (int *)0x0) {
      *piVar4 = 0x2cdbb164;
      piVar4[2] = (int)puStack_5c;
      piVar4[1] = (int)puStack_60;
      puStack_60 = (uint *)0x0;
      puStack_5c = (uint *)0x0;
      if ((uStack_58 & 1) == 0) {
        piVar4[3] = uStack_58;
        piVar4[4] = (int)piStack_54;
        piVar4[5] = uStack_50;
      }
      else {
        if (piStack_54 < (int *)0xb) {
          *(char *)(piVar4 + 3) = (char)((int)piStack_54 << 1);
          iVar5 = (int)piVar4 + 0xd;
        }
        else {
          if ((int *)0xffffffef < piStack_54) goto LAB_0c53d5aa;
          piVar23 = piStack_54 + 4;
          iVar5 = func_0x0c9c1e5c((uint)piVar23 & 0xfffffff0);
          piVar4[3] = (uint)piVar23 & 0xfffffff0 | 1;
          piVar4[4] = (int)piVar22;
          piVar4[5] = iVar5;
        }
        func_0x0c595c58(iVar5,uVar24,(int)piVar22 + 1);
      }
      piVar4[6] = param_1;
      puVar21 = (uint *)0x0;
    }
    piStack_38 = piVar4;
    (*pcVar20)(piVar18,aiStack_48);
    if (piStack_38 == aiStack_48) {
      (**(code **)(aiStack_48[0] + 0x10))();
    }
    else if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 0x14))();
    }
    if ((uVar12 & 1) != 0) {
      func_0x0c9c1eac(uStack_50,uStack_58 & 0xfffffffe);
    }
    if ((puVar21 == (uint *)0x0) || (uVar12 = puVar21[1], puVar21[1] = uVar12 - 1, uVar12 != 0)) {
      return;
    }
    (**(code **)(*puVar21 + 8))(puVar21);
    goto SUB_0c9c1c5c;
  }
  piVar4 = (int *)param_3[1];
  piVar22 = (int *)param_3[2];
  if (piVar4 < (int *)0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)((int)piVar4 << 1));
    uVar12 = (int)&uStack_58 + 1;
LAB_0c53d52e:
    func_0x0c595c58(uVar12,piVar22,(int)piVar4 + 1);
    goto LAB_0c53d46c;
  }
  if (piVar4 < (int *)0xfffffff0) {
    uVar12 = func_0x0c9c1e5c((uint)(piVar4 + 4) & 0xfffffff0);
    uStack_58 = (uint)(piVar4 + 4) & 0xfffffff0 | 1;
    piStack_54 = piVar4;
    uStack_50 = uVar12;
    goto LAB_0c53d52e;
  }
LAB_0c53d5aa:
  uVar26 = func_0x0ca47fd4();
  puVar21 = puStack_60;
  puVar17 = (uint *)((ulonglong)uVar26 >> 0x20);
  iVar5 = (int)uVar26;
  if (piVar4 == (int *)0x0) {
    iVar5 = 0;
  }
  puStack_64 = (uint *)0xc53d5af;
  ppuVar25 = &puStack_3e8;
  piStack_84 = piVar4;
  uStack_80 = unaff_r5;
  piStack_7c = piVar18;
  puStack_78 = (uint *)&puStack_60;
  pcStack_74 = pcVar20;
  piStack_70 = piVar22;
  func_0x0c596e18(auStack_3c8,0,0x188);
  uStack_240 = *(uint *)(iVar5 + 0xc);
  if (uStack_240 == 0) {
    return;
  }
  if (extraout_r2 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    func_0x0c595e30(auStack_3c8,extraout_r2,0x188);
    uVar12 = extraout_r2[0x4c];
    uVar24 = extraout_r2[0x4d];
    puVar6 = (uint *)func_0x0ca57fd4(uVar12 * 0x50);
    func_0x0c595e30(puVar6,uVar24,uVar12 * 0x50);
    uStack_240 = *(uint *)(iVar5 + 0xc);
  }
  piVar18 = *(int **)(iVar5 + 4);
  puStack_23c = *(uint **)(iVar5 + 0x10);
  pcVar20 = *(code **)(*piVar18 + 8);
  if (puStack_23c != (uint *)0x0) {
    puVar13 = puStack_23c + 1;
    do {
      ExclusiveAccess(puVar13);
      bVar3 = (bool)hasExclusiveAccess(puVar13);
    } while (!bVar3);
    *puVar13 = *puVar13 + 1;
  }
  if (-1 < (int)((uint)(byte)*puVar17 << 0x1f)) {
    uStack_238 = *puVar17;
    puStack_234 = (uint *)puVar17[1];
    uStack_230 = puVar17[2];
LAB_0c53d654:
    puStack_294 = puVar6;
    func_0x0c595e30(auStack_228,auStack_3c8,0x188);
    puStack_a0 = extraout_r2;
    puStack_9c = extraout_r3;
    if ((int)((uint)(byte)*puVar21 << 0x1f) < 0) {
      puVar7 = (uint *)puVar21[1];
      puVar19 = (uint *)puVar21[2];
      if (puVar7 < (uint *)0xb) {
        auStack_98[0] = (char)((int)puVar7 << 1);
        puVar21 = (uint *)(auStack_98 + 1);
      }
      else {
        if ((uint *)0xffffffef < puVar7) goto LAB_0c53d8c4;
        puVar21 = (uint *)func_0x0c9c1e5c((uint)(puVar7 + 4) & 0xfffffff0);
        auStack_98 = (undefined1  [4])((uint)(puVar7 + 4) & 0xfffffff0 | 1);
        puStack_94 = puVar7;
        puStack_90 = puVar21;
      }
      func_0x0c595c58(puVar21,puVar19,(byte *)((int)puVar7 + 1));
    }
    else {
      auStack_98 = (undefined1  [4])*puVar21;
      puStack_94 = (uint *)puVar21[1];
      puStack_90 = (uint *)puVar21[2];
    }
    puStack_3d0 = (uint *)0x0;
    puVar7 = (uint *)func_0x0c9c1e5c(0x1c0);
    puVar13 = puStack_234;
    uVar12 = uStack_238;
    puVar6 = puStack_23c;
    puVar17 = auStack_3e0;
    puVar21 = (uint *)(uStack_238 & 1);
    if (puVar7 == (uint *)0x0) {
      puVar19 = (uint *)((byte)auStack_98[0] & 1);
      puVar21 = puStack_23c;
    }
    else {
      puVar7[2] = uStack_240;
      puVar7[3] = (uint)puStack_23c;
      *puVar7 = 0x2cdbb188;
      uStack_240 = 0;
      puStack_23c = (uint *)0x0;
      if ((uStack_238 & 1) == 0) {
        puVar7[4] = uStack_238;
        puVar7[5] = (uint)puStack_234;
        puVar7[6] = uStack_230;
      }
      else {
        if (puStack_234 < (uint *)0xb) {
          *(byte *)(puVar7 + 4) = (byte)((int)puStack_234 << 1);
          pbVar8 = (byte *)((int)puVar7 + 0x11);
          uVar24 = uStack_230;
        }
        else {
          uStack_3e4 = uStack_230;
          puVar19 = puStack_234;
          if ((uint *)0xffffffef < puStack_234) goto LAB_0c53d8c4;
          puVar6 = puStack_234 + 4;
          pbVar8 = (byte *)func_0x0c9c1e5c((uint)puVar6 & 0xfffffff0);
          puVar7[4] = (uint)puVar6 & 0xfffffff0 | 1;
          puVar7[5] = (uint)puVar13;
          puVar7[6] = (uint)pbVar8;
          uVar24 = uStack_3e4;
        }
        func_0x0c595c58(pbVar8,uVar24,(byte *)((int)puVar13 + 1));
      }
      func_0x0c595e30(puVar7 + 8,auStack_228,0x188);
      puVar6 = puStack_94;
      puVar7[0x6a] = (uint)puStack_a0;
      puVar19 = (uint *)((byte)auStack_98[0] & 1);
      puVar7[0x6b] = (uint)puStack_9c;
      if (((byte)auStack_98[0] & 1) == 0) {
        puVar7[0x6c] = (uint)auStack_98;
        puVar7[0x6d] = (uint)puStack_94;
        puVar7[0x6e] = (uint)puStack_90;
        puVar21 = puVar19;
      }
      else {
        if (puStack_94 < (uint *)0xb) {
          *(byte *)(puVar7 + 0x6c) = (byte)((int)puStack_94 << 1);
          pbVar8 = (byte *)((int)puVar7 + 0x1b1);
          puVar21 = puStack_90;
        }
        else {
          puStack_3e8 = puStack_90;
          if ((uint *)0xffffffef < puStack_94) goto LAB_0c53d8c4;
          uStack_3e4 = (uint)(puStack_94 + 4) & 0xfffffff0;
          pbVar8 = (byte *)func_0x0c9c1e5c(uStack_3e4);
          puVar7[0x6c] = uStack_3e4 | 1;
          puVar7[0x6d] = (uint)puVar6;
          puVar7[0x6e] = (uint)pbVar8;
          puVar21 = puStack_3e8;
        }
        func_0x0c595c58(pbVar8,puVar21,(byte *)((int)puVar6 + 1));
        puVar21 = (uint *)0x0;
      }
    }
    puStack_3d0 = puVar7;
    (*pcVar20)(piVar18,puVar17);
    if (puStack_3d0 == puVar17) {
      (**(code **)(auStack_3e0[0] + 0x10))(puVar17);
    }
    else if (puStack_3d0 != (uint *)0x0) {
      (**(code **)(*puStack_3d0 + 0x14))();
    }
    if (puVar19 != (uint *)0x0) {
      func_0x0c9c1eac(puStack_90,(uint)auStack_98 & 0xfffffffe);
    }
    if ((uVar12 & 1) != 0) {
      func_0x0c9c1eac(uStack_230,uStack_238 & 0xfffffffe);
    }
    if ((puVar21 == (uint *)0x0) || (uVar12 = puVar21[1], puVar21[1] = uVar12 - 1, uVar12 != 0)) {
      return;
    }
    (**(code **)(*puVar21 + 8))(puVar21);
    register0x00000054 = (BADSPACEBASE *)&puStack_60;
    unaff_r7 = puStack_78;
    unaff_lr = puStack_64;
    goto SUB_0c9c1c5c;
  }
  puVar13 = (uint *)puVar17[1];
  puVar17 = (uint *)puVar17[2];
  if (puVar13 < (uint *)0xb) {
    uStack_238 = CONCAT31(uStack_238._1_3_,(char)((int)puVar13 << 1));
    uVar12 = (int)&uStack_238 + 1;
LAB_0c53d7ce:
    func_0x0c595c58(uVar12,puVar17,(byte *)((int)puVar13 + 1));
    goto LAB_0c53d654;
  }
  puVar7 = extraout_r2;
  puVar19 = extraout_r3;
  if (puVar13 < (uint *)0xfffffff0) {
    uStack_3e4 = (uint)(puVar13 + 4) & 0xfffffff0;
    puStack_3e8 = puVar13;
    uVar12 = func_0x0c9c1e5c(uStack_3e4);
    puStack_234 = puStack_3e8;
    uStack_238 = uStack_3e4 | 1;
    puVar13 = puStack_3e8;
    uStack_230 = uVar12;
    goto LAB_0c53d7ce;
  }
LAB_0c53d8c4:
  uVar27 = func_0x0ca47fd4();
  puVar13 = extraout_r2_00;
  uVar26 = CONCAT44(puVar21,puVar17);
  if ((int)uVar27 != 0) {
    uStack_3ec = 0xc53d8c9;
    ppuVar25 = (uint **)(abStack_794 + 0x2c);
    puStack_40c = puVar7;
    puStack_408 = puVar17;
    puStack_404 = puVar19;
    puStack_400 = (undefined1 *)&puStack_3e8;
    puStack_3fc = puVar21;
    piStack_3f8 = piVar18;
    pcStack_3f4 = pcVar20;
    puStack_3f0 = puVar6;
    func_0x0c596e18(abStack_794 + 0x4c,0,0x188);
    puVar13 = *(uint **)((int)uVar27 + 0xc);
    puVar7 = extraout_r2_00;
    puVar19 = extraout_r3_00;
    uVar26 = uVar27;
  }
  pbVar8 = (byte *)((ulonglong)uVar26 >> 0x20);
  piVar18 = (int *)uVar26;
  if (puVar13 == (uint *)0x0) {
    return;
  }
  if (puVar7 == (uint *)0x0) {
    uVar9 = 0;
  }
  else {
    func_0x0c595e30(ppuVar25 + 8,puVar7,0x188);
    uVar12 = puVar7[0x4c];
    uVar24 = puVar7[0x4d];
    uVar9 = func_0x0ca57fd4(uVar12 * 0x50);
    func_0x0c595e30(uVar9,uVar24,uVar12 * 0x50);
    puVar13 = (uint *)piVar18[3];
  }
  piVar22 = (int *)piVar18[1];
  iVar15 = piVar18[4];
  iVar5 = *piVar22;
  ppuVar25[0x6a] = puVar13;
  ppuVar25[0x6b] = (uint *)iVar15;
  pcVar20 = *(code **)(iVar5 + 8);
  if (iVar15 != 0) {
    piVar4 = (int *)(iVar15 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar3 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar3);
    *piVar4 = *piVar4 + 1;
  }
  if (-1 < (int)((uint)*pbVar8 << 0x1f)) {
    uVar11 = *(undefined4 *)(pbVar8 + 4);
    uVar14 = *(undefined4 *)(pbVar8 + 8);
    ppuVar25[0x6c] = (uint *)*(undefined4 *)pbVar8;
    ppuVar25[0x6d] = (uint *)uVar11;
    ppuVar25[0x6e] = (uint *)uVar14;
LAB_0c53d960:
    ppuVar25[0x55] = (uint *)uVar9;
    func_0x0c595e30(ppuVar25 + 0x70,ppuVar25 + 8,0x188);
    uVar12 = *puVar19;
    ppuVar25[0xd2] = puVar7;
    if ((int)((uint)(byte)uVar12 << 0x1f) < 0) {
      puVar7 = (uint *)puVar19[1];
      pbVar8 = (byte *)puVar19[2];
      if (puVar7 < (uint *)0xb) {
        *(char *)(ppuVar25 + 0xd3) = (char)((int)puVar7 << 1);
        iVar5 = (int)ppuVar25 + 0x34d;
      }
      else {
        if ((uint *)0xffffffef < puVar7) goto LAB_0c53dbc2;
        iVar5 = func_0x0c9c1e5c((uint)(puVar7 + 4) & 0xfffffff0);
        ppuVar25[0xd3] = (uint *)((uint)(puVar7 + 4) & 0xfffffff0 | 1);
        ppuVar25[0xd4] = puVar7;
        ppuVar25[0xd5] = (uint *)iVar5;
      }
      func_0x0c595c58(iVar5,pbVar8,(byte *)((int)puVar7 + 1));
    }
    else {
      uVar12 = *puVar19;
      uVar24 = puVar19[1];
      ppuVar25[0xd5] = (uint *)puVar19[2];
      ppuVar25[0xd4] = (uint *)uVar24;
      ppuVar25[0xd3] = (uint *)uVar12;
    }
    ppuVar25[6] = (uint *)0x0;
    puVar7 = (uint *)func_0x0c9c1e5c(0x1b8);
    bVar1 = *(byte *)(ppuVar25 + 0x6c);
    piVar18 = (int *)(ppuVar25 + 2);
    puVar21 = ppuVar25[0x6b];
    pbVar8 = (byte *)(bVar1 & 1);
    if (puVar7 == (uint *)0x0) {
      puVar19 = (uint *)(*(byte *)(ppuVar25 + 0xd3) & 1);
    }
    else {
      puVar7[2] = (uint)ppuVar25[0x6a];
      puVar7[3] = (uint)puVar21;
      *puVar7 = 0x2cdbb140;
      ppuVar25[0x6a] = (uint *)0x0;
      ppuVar25[0x6b] = (uint *)0x0;
      if ((bVar1 & 1) == 0) {
        uVar12 = (uint)ppuVar25[0x6d];
        uVar24 = (uint)ppuVar25[0x6e];
        puVar7[4] = (uint)ppuVar25[0x6c];
        puVar7[5] = uVar12;
        puVar7[6] = uVar24;
      }
      else {
        puVar19 = ppuVar25[0x6d];
        uVar9 = ppuVar25[0x6e];
        if (puVar19 < (uint *)0xb) {
          *(byte *)(puVar7 + 4) = (byte)((int)puVar19 << 1);
          pbVar10 = (byte *)((int)puVar7 + 0x11);
        }
        else {
          ppuVar25[1] = (uint *)uVar9;
          if ((uint *)0xffffffef < puVar19) goto LAB_0c53dbc2;
          pbVar10 = (byte *)func_0x0c9c1e5c((uint)(puVar19 + 4) & 0xfffffff0);
          puVar7[4] = (uint)(puVar19 + 4) & 0xfffffff0 | 1;
          puVar7[5] = (uint)puVar19;
          uVar9 = ppuVar25[1];
          puVar7[6] = (uint)pbVar10;
        }
        func_0x0c595c58(pbVar10,uVar9,(byte *)((int)puVar19 + 1));
      }
      func_0x0c595e30(puVar7 + 8,ppuVar25 + 0x70,0x188);
      bVar2 = *(byte *)(ppuVar25 + 0xd3);
      puVar19 = (uint *)(bVar2 & 1);
      puVar7[0x6a] = (uint)ppuVar25[0xd2];
      if ((bVar2 & 1) == 0) {
        uVar24 = (uint)ppuVar25[0xd5];
        uVar12 = (uint)ppuVar25[0xd4];
        puVar7[0x6b] = (uint)ppuVar25[0xd3];
        puVar7[0x6c] = uVar12;
        puVar7[0x6d] = uVar24;
        puVar21 = puVar19;
      }
      else {
        uVar12 = (uint)ppuVar25[0xd4];
        uVar9 = ppuVar25[0xd5];
        if (uVar12 < 0xb) {
          *(byte *)(puVar7 + 0x6b) = (byte)(uVar12 << 1);
          pbVar8 = (byte *)((int)puVar7 + 0x1ad);
        }
        else {
          *ppuVar25 = (uint *)uVar9;
          if (0xffffffef < uVar12) goto LAB_0c53dbc2;
          uVar24 = uVar12 + 0x10 & 0xfffffff0;
          ppuVar25[1] = (uint *)uVar24;
          pbVar8 = (byte *)func_0x0c9c1e5c(uVar24);
          uVar9 = *ppuVar25;
          puVar7[0x6b] = (uint)ppuVar25[1] | 1;
          puVar7[0x6c] = uVar12;
          puVar7[0x6d] = (uint)pbVar8;
        }
        func_0x0c595c58(pbVar8,uVar9,uVar12 + 1);
        puVar21 = (uint *)0x0;
      }
    }
    ppuVar25[6] = puVar7;
    (*pcVar20)(piVar22,piVar18);
    piVar22 = (int *)ppuVar25[6];
    if (piVar22 == piVar18) {
      (**(code **)(*piVar18 + 0x10))(piVar18);
    }
    else if (piVar22 != (int *)0x0) {
      (**(code **)(*piVar22 + 0x14))();
    }
    if (puVar19 != (uint *)0x0) {
      func_0x0c9c1eac(ppuVar25[0xd5],(uint)ppuVar25[0xd3] & 0xfffffffe);
    }
    if ((bVar1 & 1) != 0) {
      func_0x0c9c1eac(ppuVar25[0x6e],(uint)ppuVar25[0x6c] & 0xfffffffe);
    }
    if ((puVar21 == (uint *)0x0) || (uVar12 = puVar21[1], puVar21[1] = uVar12 - 1, uVar12 != 0)) {
      return;
    }
    (**(code **)(*puVar21 + 8))(puVar21);
    unaff_r7 = ppuVar25[0xda];
    unaff_lr = ppuVar25[0xdf];
    register0x00000054 = (BADSPACEBASE *)(ppuVar25 + 0xe0);
SUB_0c9c1c5c:
    puVar17 = puVar21 + 2;
    if (*puVar17 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar21 + 0x10))();
      return;
    }
    *(uint **)((int)register0x00000054 + -4) = unaff_lr;
    *(uint **)((int)register0x00000054 + -8) = unaff_r7;
    uVar12 = *puVar17;
    *puVar17 = uVar12 - 1;
    if (uVar12 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar21 + 0x10))();
      return;
    }
    return;
  }
  piVar18 = *(int **)(pbVar8 + 4);
  uVar11 = *(undefined4 *)(pbVar8 + 8);
  if (piVar18 < (int *)0xb) {
    *(char *)(ppuVar25 + 0x6c) = (char)((int)piVar18 << 1);
    iVar5 = (int)ppuVar25 + 0x1b1;
LAB_0c53dace:
    func_0x0c595c58(iVar5,uVar11,(int)piVar18 + 1);
    goto LAB_0c53d960;
  }
  if (piVar18 < (int *)0xfffffff0) {
    ppuVar25[1] = (uint *)uVar11;
    iVar5 = func_0x0c9c1e5c((uint)(piVar18 + 4) & 0xfffffff0);
    ppuVar25[0x6c] = (uint *)((uint)(piVar18 + 4) & 0xfffffff0 | 1);
    ppuVar25[0x6d] = (uint *)piVar18;
    uVar11 = ppuVar25[1];
    ppuVar25[0x6e] = (uint *)iVar5;
    goto LAB_0c53dace;
  }
LAB_0c53dbc2:
  piVar4 = (int *)func_0x0ca47fd4();
  iVar5 = extraout_r2_01;
  if (piVar4 != (int *)0x0) {
    ppuVar25[-1] = (uint *)0xc53dbc7;
    ppuVar25[-2] = (uint *)pcVar20;
    ppuVar25[-3] = (uint *)piVar22;
    ppuVar25[-4] = (uint *)pbVar8;
    ppuVar25[-5] = (uint *)ppuVar25;
    ppuVar25[-6] = puVar19;
    ppuVar25[-7] = (uint *)piVar18;
    ppuVar25[-8] = puVar7;
    ppuVar25 = ppuVar25 + -0xc;
    puVar7 = *(uint **)(piVar4[2] + 4);
    if (puVar7 == (uint *)0x0) {
      return;
    }
    iVar5 = *piVar4;
  }
  if (iVar5 == 2) {
    pcVar20 = *(code **)(*puVar7 + 0x10);
    *(undefined4 *)((int)ppuVar25 + 4) = 0;
    (*pcVar20)(puVar7,0,(undefined1 *)((int)ppuVar25 + 4));
    bVar1 = *(byte *)((int)ppuVar25 + 4);
    goto joined_r0x0c53dc0a;
  }
  if (iVar5 != 4) {
    if (iVar5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c53dbf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*puVar7 + 8))(puVar7);
      return;
    }
    return;
  }
  iVar5 = piVar4[4];
  pcVar20 = *(code **)(*puVar7 + 0x10);
  iVar15 = piVar4[3];
  uVar12 = func_0x0c5975d8(iVar5);
  if (uVar12 < 0xb) {
    *(char *)((int)ppuVar25 + 4) = (char)(uVar12 << 1);
    puVar16 = (undefined1 *)((int)ppuVar25 + 5);
    if (uVar12 != 0) goto LAB_0c53dc74;
  }
  else {
    uVar24 = uVar12 + 0x10 & 0xfffffff0;
    puVar16 = (undefined1 *)func_0x0c9c1e5c(uVar24);
    *(uint *)((int)ppuVar25 + 4) = uVar24 | 1;
    *(uint *)((int)ppuVar25 + 8) = uVar12;
    *(undefined1 **)((int)ppuVar25 + 0xc) = puVar16;
LAB_0c53dc74:
    puVar16 = (undefined1 *)func_0x0c595c58(puVar16,iVar5,uVar12);
  }
  puVar16[uVar12] = 0;
  (*pcVar20)(puVar7,iVar15,(undefined1 *)((int)ppuVar25 + 4));
  bVar1 = *(byte *)((int)ppuVar25 + 4);
joined_r0x0c53dc0a:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(*(undefined4 *)((int)ppuVar25 + 0xc),*(uint *)((int)ppuVar25 + 4) & 0xfffffffe);
    return;
  }
  return;
}


