// FUN_0c401244 @ 0xc401244  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c401244(uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  byte bVar20;
  byte bVar21;
  int iVar22;
  uint *puVar23;
  byte *pbVar24;
  byte *pbVar25;
  undefined8 uVar26;
  byte abStack_170 [124];
  int iStack_f4;
  undefined4 uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  int iStack_dc;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  byte abStack_ac [16];
  uint uStack_9c;
  uint uStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  uint uStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined8 *puStack_74;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  int aiStack_60 [4];
  int *piStack_50;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  puVar23 = &uStack_78;
  iVar22 = *(int *)(param_1 + 0xac);
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_6c + 1;
    if (uVar2 != 0) goto LAB_0c401362;
  }
  else {
    puStack_74 = (undefined8 *)(uVar2 + 0x10 & 0xfffffff0);
    iVar4 = FUN_0c9c1e5c(puStack_74);
    uStack_6c = (uint)puStack_74 | 1;
    uStack_68 = uVar2;
    iStack_64 = iVar4;
LAB_0c401362:
    iVar4 = func_0x0c595e30(iVar4,param_2,uVar2);
  }
  *(undefined1 *)(iVar4 + uVar2) = 0;
  iVar4 = iStack_64;
  uVar2 = uStack_68;
  uVar12 = *(uint *)(param_1 + 4);
  puVar15 = (undefined8 *)(uStack_6c & 1);
  uVar19 = uVar12 + 0x4c;
  puStack_74 = puVar15;
  iStack_44 = iVar22;
  if ((uStack_6c & 1) == 0) {
    uStack_40 = uStack_6c;
    uStack_3c = uStack_68;
    iStack_38 = iStack_64;
    goto LAB_0c40129a;
  }
  if (uStack_68 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uStack_68 << 1));
    iVar22 = (int)&uStack_40 + 1;
  }
  else {
    if (0xffffffef < uStack_68) {
      uVar3 = 0xc4013b5;
      uVar26 = FUN_0ca47fd4();
      uVar17 = (uint)((ulonglong)uVar26 >> 0x20);
      iVar22 = (int)uVar26;
      uVar13 = uVar12;
      uVar9 = uVar19;
      if (iVar22 == 0) {
LAB_0c401426:
        uVar17 = param_3;
        *puVar15 = uVar26;
        *(uint *)(puVar15 + 1) = uVar13;
        pbVar24 = (byte *)puVar23;
LAB_0c40142a:
        bVar1 = pbVar24[0x14];
        uVar12 = bVar1 & 1;
        if ((bVar1 & 1) == 0) {
          *(undefined4 *)(pbVar24 + 0x54) = *(undefined4 *)(pbVar24 + 0x1c);
          *(undefined4 *)(pbVar24 + 0x50) = *(undefined4 *)(pbVar24 + 0x18);
          *(undefined4 *)(pbVar24 + 0x4c) = *(undefined4 *)(pbVar24 + 0x14);
          goto LAB_0c401442;
        }
        uVar2 = *(uint *)(pbVar24 + 0x18);
        param_5 = *(int *)(pbVar24 + 0x1c);
        if (uVar2 < 0xb) {
          pbVar24[0x4c] = (char)(uVar2 << 1);
          puVar7 = pbVar24 + 0x4d;
        }
        else {
          pbVar25 = pbVar24;
          if (0xffffffef < uVar2) goto LAB_0c4015fa;
          uVar12 = uVar2 + 0x10 & 0xfffffff0;
          puVar7 = (undefined1 *)FUN_0c9c1e5c(uVar12);
          *(uint *)(pbVar24 + 0x4c) = uVar12 | 1;
          *(uint *)(pbVar24 + 0x50) = uVar2;
          *(undefined1 **)(pbVar24 + 0x54) = puVar7;
        }
        func_0x0c595c58(puVar7,param_5,uVar2 + 1);
LAB_0c401442:
        *(undefined4 *)(pbVar24 + 0x30) = 0;
        puVar5 = (undefined4 *)FUN_0c9c1e5c(0x20);
        if (puVar5 == (undefined4 *)0x0) {
          bVar20 = pbVar24[0x4c] & 1;
          bVar18 = pbVar24[0x40] & 1;
        }
        else {
          bVar18 = 0;
          bVar20 = 0;
          *puVar5 = 0x2cdab1c0;
          puVar5[1] = *(undefined4 *)(pbVar24 + 0x3c);
          uVar3 = *(undefined4 *)(pbVar24 + 0x40);
          uVar11 = *(undefined4 *)(pbVar24 + 0x44);
          uVar14 = *(undefined4 *)(pbVar24 + 0x48);
          *(undefined4 *)(pbVar24 + 0x40) = 0;
          *(undefined4 *)(pbVar24 + 0x44) = 0;
          *(undefined4 *)(pbVar24 + 0x48) = 0;
          puVar5[2] = uVar3;
          puVar5[3] = uVar11;
          puVar5[4] = uVar14;
          uVar3 = *(undefined4 *)(pbVar24 + 0x50);
          uVar11 = *(undefined4 *)(pbVar24 + 0x54);
          puVar5[5] = *(undefined4 *)(pbVar24 + 0x4c);
          puVar5[6] = uVar3;
          puVar5[7] = uVar11;
          *(undefined4 *)(pbVar24 + 0x4c) = 0;
          *(undefined4 *)(pbVar24 + 0x50) = 0;
          *(undefined4 *)(pbVar24 + 0x54) = 0;
        }
        *(undefined4 **)(pbVar24 + 0x30) = puVar5;
        FUN_0c401b64(*(undefined4 *)(pbVar24 + 4),pbVar24 + 0x20);
        piVar6 = *(int **)(pbVar24 + 0x30);
        if ((byte *)piVar6 == pbVar24 + 0x20) {
          (**(code **)(*(int *)(pbVar24 + 0x20) + 0x10))();
        }
        else if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x14))();
        }
        if (bVar20 != 0) {
          FUN_0c9c1eac(*(undefined4 *)(pbVar24 + 0x54),*(uint *)(pbVar24 + 0x4c) & 0xfffffffe);
        }
        if (bVar18 != 0) {
          FUN_0c9c1eac(*(undefined4 *)(pbVar24 + 0x48),*(uint *)(pbVar24 + 0x40) & 0xfffffffe);
        }
        if ((bVar1 & 1) != 0) {
          FUN_0c9c1eac(*(undefined4 *)(pbVar24 + 0x1c),*(uint *)(pbVar24 + 0x14) & 0xfffffffe);
        }
        if (param_1 == 0) {
          return 0;
        }
        FUN_0c9c1eac(*(undefined4 *)(pbVar24 + 0x10),*(uint *)(pbVar24 + 8) & 0xfffffffe);
        return 0;
      }
      iStack_80 = iVar4;
      iStack_84 = param_5;
      uStack_9c = uVar2;
      pbVar25 = abStack_170 + 0x78;
      pbVar24 = abStack_170 + 0x78;
      puVar23 = (uint *)(abStack_170 + 0x78);
      uStack_98 = param_1;
      iStack_94 = param_4;
      puStack_90 = (undefined1 *)&uStack_78;
      uStack_8c = param_3;
      uStack_88 = uVar19;
      uStack_7c = uVar3;
      uVar2 = func_0x0c5975d8(uVar17);
      if (uVar2 < 0xb) {
        uStack_f0 = CONCAT31(uStack_f0._1_3_,(char)(uVar2 << 1));
        uVar9 = (int)&uStack_f0 + 1;
        if (uVar2 != 0) goto LAB_0c4015b2;
      }
      else {
        uVar19 = uVar2 + 0x10 & 0xfffffff0;
        uVar9 = FUN_0c9c1e5c(uVar19);
        uStack_f0 = uVar19 | 1;
        uStack_ec = uVar2;
        uStack_e8 = uVar9;
LAB_0c4015b2:
        uVar9 = func_0x0c595e30(uVar9,uVar17,uVar2);
      }
      *(undefined1 *)(uVar9 + uVar2) = 0;
      uVar2 = func_0x0c5975d8(uVar12);
      if (uVar2 < 0xb) {
        uStack_e4 = CONCAT31(uStack_e4._1_3_,(char)(uVar2 << 1));
        iVar8 = (int)&uStack_e4 + 1;
        if (uVar2 != 0) goto LAB_0c40158a;
      }
      else {
        uVar17 = uVar2 + 0x10 & 0xfffffff0;
        iVar8 = FUN_0c9c1e5c(uVar17);
        uStack_e4 = uVar17 | 1;
        uStack_e0 = uVar2;
        iStack_dc = iVar8;
LAB_0c40158a:
        iVar8 = func_0x0c595e30(iVar8,uVar12,uVar2);
      }
      uVar9 = uStack_e8;
      uVar10 = uStack_ec;
      uVar26 = CONCAT44(uStack_ec,uStack_f0);
      uVar13 = 0;
      param_1 = uStack_f0 & 1;
      iStack_f4 = *(int *)(iVar22 + 4) + 0x4c;
      uStack_bc = *(undefined4 *)(iVar22 + 0xac);
      *(undefined1 *)(iVar8 + uVar2) = 0;
      if ((uStack_f0 & 1) == 0) {
        puVar15 = (undefined8 *)&uStack_b8;
        uVar13 = uStack_e8;
        param_3 = uVar17;
        uVar9 = uVar19;
        goto LAB_0c401426;
      }
      if (uStack_ec < 0xb) {
        uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)(uStack_ec << 1));
        iVar22 = (int)&uStack_b8 + 1;
LAB_0c401566:
        uVar13 = uVar10 + 1;
        func_0x0c595c58(iVar22,uVar9,uVar13);
        goto LAB_0c40142a;
      }
      uVar2 = uStack_ec;
      if (uStack_ec < 0xfffffff0) {
        uVar2 = uStack_ec + 0x10 & 0xfffffff0;
        iVar22 = FUN_0c9c1e5c(uVar2);
        uStack_b8 = uVar2 | 1;
        uStack_b4 = uVar10;
        iStack_b0 = iVar22;
        goto LAB_0c401566;
      }
LAB_0c4015fa:
      uVar11 = 0xc4015ff;
      uVar26 = FUN_0ca47fd4();
      uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      uVar10 = (uint)uVar26;
      uVar19 = uVar10;
      puVar7 = pbVar25;
      if (uVar10 != 0) {
        *(undefined4 *)(pbVar25 + -4) = uVar11;
        *(int *)(pbVar25 + -8) = iVar4;
        *(int *)(pbVar25 + -0xc) = param_5;
        *(uint *)(pbVar25 + -0x10) = uVar9;
        *(uint *)(pbVar25 + -0x14) = uVar17;
        *(byte **)(pbVar25 + -0x18) = pbVar25;
        *(uint *)(pbVar25 + -0x1c) = uVar12;
        *(uint *)(pbVar25 + -0x20) = param_1;
        *(uint *)(pbVar25 + -0x24) = uVar2;
        puVar7 = pbVar25 + -0x80;
        uVar2 = func_0x0c5975d8(uVar3);
        if (uVar2 < 0xb) {
          pbVar25[-0x78] = (char)(uVar2 << 1);
          puVar16 = pbVar25 + -0x77;
          if (uVar2 != 0) goto LAB_0c4017fe;
        }
        else {
          uVar12 = uVar2 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar12);
          *(uint *)(pbVar25 + -0x78) = uVar12 | 1;
          *(uint *)(pbVar25 + -0x74) = uVar2;
          *(undefined1 **)(pbVar25 + -0x70) = puVar16;
LAB_0c4017fe:
          puVar16 = (undefined1 *)func_0x0c595e30(puVar16,uVar3,uVar2);
        }
        puVar16[uVar2] = 0;
        uVar19 = uVar13;
        param_1 = uVar10;
        uVar12 = uVar13;
      }
      uVar2 = func_0x0c5975d8(uVar19);
      if (uVar2 < 0xb) {
        puVar7[0x14] = (char)(uVar2 << 1);
        puVar16 = puVar7 + 0x15;
        if (uVar2 != 0) goto LAB_0c4017d6;
      }
      else {
        uVar19 = uVar2 + 0x10 & 0xfffffff0;
        puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar19);
        *(uint *)(puVar7 + 0x14) = uVar19 | 1;
        *(uint *)(puVar7 + 0x18) = uVar2;
        *(undefined1 **)(puVar7 + 0x1c) = puVar16;
LAB_0c4017d6:
        puVar16 = (undefined1 *)func_0x0c595e30(puVar16,uVar12,uVar2);
      }
      uVar3 = *(undefined4 *)(param_1 + 0xac);
      bVar1 = puVar7[8];
      *(int *)(puVar7 + 4) = *(int *)(param_1 + 4) + 0x4c;
      *(undefined4 *)(puVar7 + 0x3c) = uVar3;
      puVar16[uVar2] = 0;
      if ((bVar1 & 1) == 0) {
        *(undefined4 *)(puVar7 + 0x40) = *(undefined4 *)(puVar7 + 8);
        *(undefined4 *)(puVar7 + 0x44) = *(undefined4 *)(puVar7 + 0xc);
        *(undefined4 *)(puVar7 + 0x48) = *(undefined4 *)(puVar7 + 0x10);
      }
      else {
        uVar2 = *(uint *)(puVar7 + 0xc);
        uVar3 = *(undefined4 *)(puVar7 + 0x10);
        if (uVar2 < 0xb) {
          puVar7[0x40] = (char)(uVar2 << 1);
          puVar16 = puVar7 + 0x41;
        }
        else {
          if (0xffffffef < uVar2) goto LAB_0c401846;
          uVar12 = uVar2 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar12);
          *(uint *)(puVar7 + 0x40) = uVar12 | 1;
          *(uint *)(puVar7 + 0x44) = uVar2;
          *(undefined1 **)(puVar7 + 0x48) = puVar16;
        }
        func_0x0c595c58(puVar16,uVar3,uVar2 + 1);
      }
      bVar18 = puVar7[0x14];
      if ((bVar18 & 1) == 0) {
        *(undefined4 *)(puVar7 + 0x54) = *(undefined4 *)(puVar7 + 0x1c);
        *(undefined4 *)(puVar7 + 0x50) = *(undefined4 *)(puVar7 + 0x18);
        *(undefined4 *)(puVar7 + 0x4c) = *(undefined4 *)(puVar7 + 0x14);
      }
      else {
        uVar2 = *(uint *)(puVar7 + 0x18);
        uVar3 = *(undefined4 *)(puVar7 + 0x1c);
        if (uVar2 < 0xb) {
          puVar7[0x4c] = (char)(uVar2 << 1);
          puVar16 = puVar7 + 0x4d;
        }
        else {
          if (0xffffffef < uVar2) {
LAB_0c401846:
            uVar3 = FUN_0ca47fd4();
            *(undefined1 **)(puVar7 + -0x84) = puVar7;
            return uVar3;
          }
          uVar12 = uVar2 + 0x10 & 0xfffffff0;
          puVar16 = (undefined1 *)FUN_0c9c1e5c(uVar12);
          *(uint *)(puVar7 + 0x4c) = uVar12 | 1;
          *(uint *)(puVar7 + 0x50) = uVar2;
          *(undefined1 **)(puVar7 + 0x54) = puVar16;
        }
        func_0x0c595c58(puVar16,uVar3,uVar2 + 1);
      }
      *(undefined4 *)(puVar7 + 0x30) = 0;
      puVar5 = (undefined4 *)FUN_0c9c1e5c(0x20);
      if (puVar5 == (undefined4 *)0x0) {
        bVar21 = puVar7[0x4c] & 1;
        bVar20 = puVar7[0x40] & 1;
      }
      else {
        bVar20 = 0;
        bVar21 = 0;
        *puVar5 = 0x2cdab0a0;
        puVar5[1] = *(undefined4 *)(puVar7 + 0x3c);
        uVar3 = *(undefined4 *)(puVar7 + 0x40);
        uVar11 = *(undefined4 *)(puVar7 + 0x44);
        uVar14 = *(undefined4 *)(puVar7 + 0x48);
        *(undefined4 *)(puVar7 + 0x40) = 0;
        *(undefined4 *)(puVar7 + 0x44) = 0;
        *(undefined4 *)(puVar7 + 0x48) = 0;
        puVar5[2] = uVar3;
        puVar5[3] = uVar11;
        puVar5[4] = uVar14;
        uVar3 = *(undefined4 *)(puVar7 + 0x50);
        uVar11 = *(undefined4 *)(puVar7 + 0x54);
        puVar5[5] = *(undefined4 *)(puVar7 + 0x4c);
        puVar5[6] = uVar3;
        puVar5[7] = uVar11;
        *(undefined4 *)(puVar7 + 0x4c) = 0;
        *(undefined4 *)(puVar7 + 0x50) = 0;
        *(undefined4 *)(puVar7 + 0x54) = 0;
      }
      *(undefined4 **)(puVar7 + 0x30) = puVar5;
      FUN_0c401b64(*(undefined4 *)(puVar7 + 4),puVar7 + 0x20);
      piVar6 = *(int **)(puVar7 + 0x30);
      if (piVar6 == (int *)(puVar7 + 0x20)) {
        (**(code **)(*(int *)(puVar7 + 0x20) + 0x10))();
      }
      else if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x14))();
      }
      if (bVar21 != 0) {
        FUN_0c9c1eac(*(undefined4 *)(puVar7 + 0x54),*(uint *)(puVar7 + 0x4c) & 0xfffffffe);
      }
      if (bVar20 != 0) {
        FUN_0c9c1eac(*(undefined4 *)(puVar7 + 0x48),*(uint *)(puVar7 + 0x40) & 0xfffffffe);
      }
      if ((bVar18 & 1) != 0) {
        FUN_0c9c1eac(*(undefined4 *)(puVar7 + 0x1c),*(uint *)(puVar7 + 0x14) & 0xfffffffe);
      }
      if ((bVar1 & 1) == 0) {
        return 0;
      }
      FUN_0c9c1eac(*(undefined4 *)(puVar7 + 0x10),*(uint *)(puVar7 + 8) & 0xfffffffe);
      return 0;
    }
    uStack_78 = uStack_68 + 0x10 & 0xfffffff0;
    iVar22 = FUN_0c9c1e5c(uStack_78);
    uStack_40 = uStack_78 | 1;
    uStack_3c = uVar2;
    iStack_38 = iVar22;
  }
  func_0x0c595c58(iVar22,iVar4,uVar2 + 1);
LAB_0c40129a:
  piStack_50 = (int *)0x0;
  iStack_2c = param_5;
  uStack_34 = param_3;
  iStack_30 = param_4;
  piStack_50 = (int *)FUN_0c9c1e5c(0x20);
  uVar2 = uStack_40;
  if (piStack_50 == (int *)0x0) {
    uVar12 = uStack_40 & 1;
  }
  else {
    uVar12 = 0;
    *piStack_50 = 0x2cdab3b8;
    piStack_50[1] = iStack_44;
    uStack_40 = 0;
    piStack_50[2] = uVar2;
    piStack_50[3] = uStack_3c;
    piStack_50[4] = iStack_38;
    uStack_3c = 0;
    iStack_38 = 0;
    piStack_50[5] = param_3;
    piStack_50[6] = param_4;
    piStack_50[7] = param_5;
  }
  FUN_0c401b64(uVar19,aiStack_60);
  if (piStack_50 == aiStack_60) {
    (**(code **)(aiStack_60[0] + 0x10))();
  }
  else if (piStack_50 != (int *)0x0) {
    (**(code **)(*piStack_50 + 0x14))();
  }
  if (uVar12 != 0) {
    FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
  }
  uVar3 = FUN_0c41beb4(*(undefined4 *)(param_1 + 4));
  if (puStack_74 != (undefined8 *)0x0) {
    uVar3 = FUN_0c9c1e9c(iStack_64,uStack_6c & 0xfffffffe);
    return uVar3;
  }
  return uVar3;
}


