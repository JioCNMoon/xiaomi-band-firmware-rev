// getrandmax @ 0xc4854a0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint getrandmax(int param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  uint uStack_e8;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [3];
  undefined4 *puStack_a4;
  uint uStack_a0;
  undefined4 *puStack_9c;
  undefined4 *apuStack_98 [3];
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  uint uStack_7c;
  undefined4 auStack_78 [5];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_b8 = (uint)CONCAT11(*(undefined1 *)(param_1 + 0xc),2);
  puVar1 = (uint *)FUN_0c9c303c(&uStack_b8,0x2cc760fc);
  uStack_d0 = *puVar1;
  uStack_cc = puVar1[1];
  uStack_c8 = puVar1[2];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  if ((int)(uStack_b8 << 0x1f) < 0) {
    FUN_0c9c1eac(aiStack_b0[0],uStack_b8 & 0xfffffffe);
  }
  if (*(char *)(param_1 + 0xd) == '\x01') {
    uVar8 = 0x2cc1d4c8;
  }
  else {
    uVar8 = 0x2cc1d4d4;
    if (*(char *)(param_1 + 0xd) != '\x02') {
      uVar8 = 0x2cd0f1e4;
    }
  }
  FUN_0c9c303c(&uStack_d0,uVar8);
  auStack_78[0] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  FUN_0c9b2158(auStack_78,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  auStack_78[0] = 0x2cda9df4;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  puStack_80 = (undefined4 *)0x0;
  uStack_7c = 0x18;
  aiStack_b0[1] = 0x2cda430c;
  uVar17 = uStack_cc;
  uVar20 = uStack_c8;
  if (-1 < (int)(uStack_d0 << 0x1f)) {
    uVar17 = uStack_d0 >> 1 & 0x7f;
    uVar20 = (int)&uStack_d0 + 1;
  }
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] != '\0') {
    iVar10 = *(int *)(aiStack_b0[0] + -0xc);
    uVar9 = uVar20 + uVar17;
    if ((*(uint *)((int)aiStack_b0 + iVar10 + 4U) & 0xb0) != 0x20) {
      uVar9 = uVar20;
    }
    piVar11 = *(int **)((int)apuStack_98 + iVar10);
    if (*(uint *)((int)auStack_64 + iVar10) == 0xffffffff) {
      FUN_0c9b212c(auStack_c4,(int)aiStack_b0 + iVar10);
      piVar6 = (int *)FUN_0c9b67e0(auStack_c4,0x20120084);
      uStack_e8 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      FUN_0c9b60ec(auStack_c4);
      *(uint *)((int)auStack_64 + iVar10) = uStack_e8;
    }
    else {
      uStack_e8 = *(uint *)((int)auStack_64 + iVar10) & 0xff;
    }
    if (piVar11 != (int *)0x0) {
      iVar12 = *(int *)((int)&puStack_a4 + iVar10);
      iVar16 = uVar9 - uVar20;
      if ((int)uVar17 < iVar12) {
        if ((iVar16 < 1) ||
           (iVar2 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar20,iVar16), iVar2 == iVar16)) {
          uVar15 = iVar12 - uVar17;
          if ((int)uVar15 < 0xb) {
            auStack_c4[0] = (char)uVar15 * '\x02';
            puVar4 = (undefined4 *)(auStack_c4 + 1);
          }
          else {
            uVar7 = uVar15 + 0x10 & 0xfffffff0;
            puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar7);
            auStack_c4 = (undefined1  [4])(uVar7 | 1);
            uStack_c0 = uVar15;
            puStack_bc = puVar4;
          }
          uVar22 = func_0x0c596e18(puVar4,uStack_e8,uVar15);
          *(undefined1 *)((int)uVar22 + uVar15) = 0;
          bVar21 = (int)auStack_c4 << 0x1f < 0;
          puVar4 = (undefined4 *)((ulonglong)uVar22 >> 0x20);
          if (bVar21) {
            puVar4 = puStack_bc;
          }
          if (!bVar21) {
            puVar4 = (undefined4 *)(auStack_c4 + 1);
          }
          uVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,puVar4,uVar15);
          if (uVar7 == uVar15) {
            if ((int)(((uint)auStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
            }
            goto LAB_0c485718;
          }
          if ((int)(((uint)auStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
          }
        }
      }
      else if ((iVar16 < 1) ||
              (iVar12 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar20,iVar16), iVar12 == iVar16)) {
LAB_0c485718:
        iVar12 = (uVar20 + uVar17) - uVar9;
        if ((iVar12 < 1) ||
           (iVar16 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar9,iVar12), iVar12 == iVar16)) {
          *(undefined4 *)((int)&puStack_a4 + iVar10) = 0;
          goto LAB_0c4855f2;
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)&uStack_a0 + *(int *)(aiStack_b0[0] + -0xc)) | 5);
  }
LAB_0c4855f2:
  FUN_0c9b27e8(acStack_d8);
  if ((int)(uStack_7c << 0x1b) < 0) {
    puVar5 = puStack_80;
    if (puStack_80 < apuStack_98[1]) {
      puVar5 = apuStack_98[1];
    }
    uVar17 = (int)puVar5 - (int)apuStack_98[0];
    if (puStack_80 < apuStack_98[1]) {
      puStack_80 = apuStack_98[1];
    }
    if (0xffffffef < uVar17) {
LAB_0c485928:
      FUN_0ca47fd4();
      FUN_0c41f340();
      uRam000000d2 = 0xffffffff;
      uRam000000d6 = 0xffffffff;
      uRam000000da = 0xffffffff;
      uRam000000de = 0xffffffff;
      uRam000000e6 = 0;
      uRam000000ea = 0;
      uRam00000012 = 0x2cdb0148;
      uRam000000ce = 0;
      uRam000000e2 = 0;
      uRam000000f2 = 0;
      uRam000000ee = 0x2ccef414;
      return 0x12;
    }
    if (uVar17 < 0xb) {
      auStack_c4[0] = (char)uVar17 * '\x02';
      puVar4 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar20 = uVar17 + 0x10 & 0xfffffff0;
      puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar20);
      auStack_c4 = (undefined1  [4])(uVar20 | 1);
      uStack_c0 = uVar17;
      puStack_bc = puVar4;
    }
    puVar18 = puVar4;
    if (apuStack_98[0] != puVar5) {
      if ((uVar17 - 1 < 6) || ((uint)((int)puVar4 - ((int)apuStack_98[0] + 1)) < 3)) {
        puVar14 = (undefined1 *)((int)apuStack_98[0] + -1);
        puVar5 = puVar4;
        do {
          puVar14 = puVar14 + 1;
          puVar3 = (undefined4 *)((int)puVar5 + 1);
          *(undefined1 *)puVar5 = *puVar14;
          puVar5 = puVar3;
          puVar18 = (undefined4 *)(uVar17 + (int)puVar4);
        } while (puVar3 != (undefined4 *)(uVar17 + (int)puVar4));
      }
      else {
        uVar20 = uVar17 & 0xfffffffc;
        puVar19 = (undefined4 *)((int)puVar4 + uVar20);
        puVar18 = apuStack_98[0];
        puVar3 = puVar4;
        do {
          puVar13 = puVar3 + 1;
          *puVar3 = *puVar18;
          puVar18 = puVar18 + 1;
          puVar3 = puVar13;
        } while (puVar19 != puVar13);
        if (uVar17 != uVar20) {
          *(undefined1 *)(puVar4 + (uVar17 >> 2)) = *(undefined1 *)(apuStack_98[0] + (uVar17 >> 2));
          if ((puVar5 != (undefined4 *)((int)apuStack_98[0] + uVar20 + 1)) &&
             (*(undefined1 *)((int)puVar19 + 1) = *(undefined1 *)((int)apuStack_98[0] + uVar20 + 1),
             puVar5 != (undefined4 *)((int)apuStack_98[0] + uVar20 + 2))) {
            *(undefined1 *)((int)puVar19 + 2) = *(undefined1 *)((int)apuStack_98[0] + uVar20 + 2);
            puVar18 = (undefined4 *)(uVar17 + (int)puVar4);
            goto LAB_0c485656;
          }
        }
LAB_0c485894:
        puVar18 = (undefined4 *)(uVar17 + (int)puVar4);
      }
    }
  }
  else {
    if ((uStack_7c & 8) == 0) {
      auStack_c4 = (undefined1  [4])0x0;
      uStack_c0 = 0;
      puStack_bc = (undefined4 *)0x0;
      goto LAB_0c485670;
    }
    uVar17 = (int)puStack_9c - (int)puStack_a4;
    if (0xffffffef < uVar17) goto LAB_0c485928;
    if (uVar17 < 0xb) {
      auStack_c4[0] = (char)uVar17 * '\x02';
      puVar4 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar20 = uVar17 + 0x10 & 0xfffffff0;
      puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar20);
      auStack_c4 = (undefined1  [4])(uVar20 | 1);
      uStack_c0 = uVar17;
      puStack_bc = puVar4;
    }
    puVar18 = puVar4;
    if (puStack_a4 != puStack_9c) {
      if ((uVar17 - 1 < 6) || ((uint)((int)puVar4 - ((int)puStack_a4 + 1)) < 3)) {
        puVar14 = (undefined1 *)((int)puStack_a4 + -1);
        puVar18 = (undefined4 *)(uVar17 + (int)puVar4);
        do {
          puVar14 = puVar14 + 1;
          puVar5 = (undefined4 *)((int)puVar4 + 1);
          *(undefined1 *)puVar4 = *puVar14;
          puVar4 = puVar5;
        } while (puVar18 != puVar5);
      }
      else {
        uVar20 = uVar17 & 0xfffffffc;
        puVar5 = puStack_a4;
        do {
          puVar3 = puVar5;
          *puVar18 = *puVar3;
          puVar18 = puVar18 + 1;
          puVar5 = puVar3 + 1;
        } while (puVar3 + 1 != (undefined4 *)((int)puStack_a4 + uVar20));
        puVar18 = (undefined4 *)((int)puVar4 + uVar20);
        if (uVar17 != uVar20) {
          *(undefined1 *)(puVar4 + (uVar17 >> 2)) = *(undefined1 *)(puStack_a4 + (uVar17 >> 2));
          if ((puStack_9c == (undefined4 *)((int)puVar3 + 5)) ||
             (*(undefined1 *)((int)puVar18 + 1) = *(undefined1 *)((int)puVar3 + 5),
             puStack_9c == (undefined4 *)((int)puVar3 + 6))) goto LAB_0c485894;
          *(undefined1 *)((int)puVar18 + 2) = *(undefined1 *)((int)puVar3 + 6);
          puVar18 = (undefined4 *)(uVar17 + (int)puVar4);
        }
      }
    }
  }
LAB_0c485656:
  *(undefined1 *)puVar18 = 0;
LAB_0c485670:
  uStack_b8 = 0x2cda9dcc;
  auStack_78[0] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  aiStack_b0[1] = 0x2cda430c;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(auStack_78);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = (uint)auStack_c4;
  param_2[1] = uStack_c0;
  param_2[2] = (uint)puStack_bc;
  if (-1 < (int)(uStack_d0 << 0x1f)) {
    return (uint)auStack_c4;
  }
  uVar17 = FUN_0c9c1eac(uStack_c8,uStack_d0 & 0xfffffffe);
  return uVar17;
}


