// getrandmax @ 0xc4854a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint getrandmax(int param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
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
  int iStack_b0;
  uint auStack_ac [2];
  undefined4 *puStack_a4;
  uint uStack_a0;
  undefined4 *puStack_9c;
  undefined4 *apuStack_98 [3];
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  uint uStack_7c;
  int aiStack_78 [5];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_b8 = (uint)CONCAT11(*(undefined1 *)(param_1 + 0xc),2);
  puVar2 = (uint *)func_0x0c9c303c(&uStack_b8,_DAT_0c4857a0);
  uStack_d0 = *puVar2;
  uStack_cc = puVar2[1];
  uStack_c8 = puVar2[2];
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  if ((int)(uStack_b8 << 0x1f) < 0) {
    func_0x0c9c1eac(iStack_b0,uStack_b8 & 0xfffffffe);
  }
  if (*(char *)(param_1 + 0xd) == '\x01') {
    uVar8 = _DAT_0c4857bc;
  }
  else {
    uVar8 = _DAT_0c4857a4;
    if (*(char *)(param_1 + 0xd) != '\x02') {
      uVar8 = _DAT_0c4857a8;
    }
  }
  func_0x0c9c303c(&uStack_d0,uVar8);
  aiStack_78[0] = _DAT_0c4857ac + 0x14;
  uStack_b8 = _DAT_0c4857ac;
  uStack_b4 = 0;
  func_0x0c9b2158(aiStack_78,auStack_ac);
  iVar1 = _DAT_0c4857c0;
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  iVar20 = _DAT_0c4857c0 + 0x14;
  aiStack_78[0] = _DAT_0c4857c0 + 0x28;
  uStack_b8 = _DAT_0c4857c0;
  iStack_b0 = iVar20;
  func_0x0c9b2530(auStack_ac);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  puStack_80 = (undefined4 *)0x0;
  uStack_7c = 0x18;
  auStack_ac[0] = _DAT_0c4857b0;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    uVar18 = uStack_cc;
    uVar22 = uStack_c8;
  }
  else {
    uVar18 = uStack_d0 >> 1 & 0x7f;
    uVar22 = (int)&uStack_d0 + 1;
  }
  func_0x0c9b2588(acStack_d8,&iStack_b0);
  if (acStack_d8[0] != '\0') {
    iVar11 = *(int *)(iStack_b0 + -0xc);
    uVar9 = uVar22 + uVar18;
    if ((*(uint *)((int)auStack_ac + iVar11) & 0xb0) != 0x20) {
      uVar9 = uVar22;
    }
    piVar12 = *(int **)((int)apuStack_98 + iVar11);
    if (*(uint *)((int)auStack_64 + iVar11) == 0xffffffff) {
      func_0x0c9b212c(auStack_c4,(int)auStack_ac + iVar11 + -4);
      piVar6 = (int *)func_0x0c9b67e0(auStack_c4,0x20120084);
      uStack_e8 = (**(code **)(*piVar6 + 0x1c))(piVar6,0x20);
      func_0x0c9b60ec(auStack_c4);
      *(uint *)((int)auStack_64 + iVar11) = uStack_e8;
    }
    else {
      uStack_e8 = *(uint *)((int)auStack_64 + iVar11) & 0xff;
    }
    if (piVar12 != (int *)0x0) {
      iVar13 = *(int *)((int)auStack_ac + iVar11 + 8);
      iVar17 = uVar9 - uVar22;
      if ((int)uVar18 < iVar13) {
        if ((iVar17 < 1) ||
           (iVar3 = (**(code **)(*piVar12 + 0x30))(piVar12,uVar22,iVar17), iVar3 == iVar17)) {
          uVar16 = iVar13 - uVar18;
          if ((int)uVar16 < 0xb) {
            auStack_c4[0] = (char)uVar16 * '\x02';
            puVar5 = (undefined4 *)(auStack_c4 + 1);
          }
          else {
            uVar7 = uVar16 + 0x10 & 0xfffffff0;
            puVar5 = (undefined4 *)func_0x0c9c1e5c(uVar7);
            auStack_c4 = (undefined1  [4])(uVar7 | 1);
            uStack_c0 = uVar16;
            puStack_bc = puVar5;
          }
          uVar24 = func_0x0c596e18(puVar5,uStack_e8,uVar16);
          *(undefined1 *)((int)uVar24 + uVar16) = 0;
          bVar23 = (int)auStack_c4 << 0x1f < 0;
          puVar5 = (undefined4 *)((ulonglong)uVar24 >> 0x20);
          if (bVar23) {
            puVar5 = puStack_bc;
          }
          if (!bVar23) {
            puVar5 = (undefined4 *)(auStack_c4 + 1);
          }
          uVar7 = (**(code **)(*piVar12 + 0x30))(piVar12,puVar5,uVar16);
          if (uVar7 == uVar16) {
            if ((int)auStack_c4 << 0x1f < 0) {
              func_0x0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
            }
            goto LAB_0c485718;
          }
          if ((int)auStack_c4 << 0x1f < 0) {
            func_0x0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
          }
        }
      }
      else if ((iVar17 < 1) ||
              (iVar13 = (**(code **)(*piVar12 + 0x30))(piVar12,uVar22,iVar17), iVar13 == iVar17)) {
LAB_0c485718:
        iVar13 = (uVar22 + uVar18) - uVar9;
        if ((iVar13 < 1) ||
           (iVar17 = (**(code **)(*piVar12 + 0x30))(piVar12,uVar9,iVar13), iVar13 == iVar17)) {
          *(undefined4 *)((int)auStack_ac + iVar11 + 8) = 0;
          goto LAB_0c4855f2;
        }
      }
    }
    func_0x0c9b213c((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + -4,
                    *(uint *)((int)auStack_ac + *(int *)(iStack_b0 + -0xc) + 0xc) | 5);
  }
LAB_0c4855f2:
  func_0x0c9b27e8(acStack_d8);
  if ((int)(uStack_7c << 0x1b) < 0) {
    puVar10 = puStack_80;
    if (puStack_80 < apuStack_98[1]) {
      puVar10 = apuStack_98[1];
    }
    uVar18 = (int)puVar10 - (int)apuStack_98[0];
    if (puStack_80 < apuStack_98[1]) {
      puStack_80 = apuStack_98[1];
    }
    if (0xffffffef < uVar18) {
LAB_0c485928:
      func_0x0ca47fd4();
      func_0x0c41f340();
      uRam000000d2 = 0xffffffff;
      uRam000000d6 = 0xffffffff;
      uRam000000da = 0xffffffff;
      uRam000000de = 0xffffffff;
      uRam000000e6 = 0;
      uRam000000ea = 0;
      uRam00000012 = _DAT_0c485968;
      uRam000000ce = 0;
      uRam000000e2 = 0;
      uRam000000f2 = 0;
      uRam000000ee = _DAT_0c48596c;
      return 0x12;
    }
    if (uVar18 < 0xb) {
      auStack_c4[0] = (char)uVar18 * '\x02';
      puVar5 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar22 = uVar18 + 0x10 & 0xfffffff0;
      puVar5 = (undefined4 *)func_0x0c9c1e5c(uVar22);
      auStack_c4 = (undefined1  [4])(uVar22 | 1);
      uStack_c0 = uVar18;
      puStack_bc = puVar5;
    }
    if (apuStack_98[0] != puVar10) {
      if ((uVar18 - 1 < 6) || ((uint)((int)puVar5 - ((int)apuStack_98[0] + 1)) < 3)) {
        puVar15 = (undefined1 *)((int)apuStack_98[0] + -1);
        puVar19 = (undefined4 *)(uVar18 + (int)puVar5);
        puVar10 = puVar5;
        do {
          puVar15 = puVar15 + 1;
          puVar4 = (undefined4 *)((int)puVar10 + 1);
          *(undefined1 *)puVar10 = *puVar15;
          puVar10 = puVar4;
          puVar5 = puVar19;
        } while (puVar4 != puVar19);
      }
      else {
        uVar22 = uVar18 & 0xfffffffc;
        puVar21 = (undefined4 *)((int)puVar5 + uVar22);
        puVar19 = apuStack_98[0];
        puVar4 = puVar5;
        do {
          puVar14 = puVar4 + 1;
          *puVar4 = *puVar19;
          puVar19 = puVar19 + 1;
          puVar4 = puVar14;
        } while (puVar21 != puVar14);
        if (((uVar18 == uVar22) ||
            (*(undefined1 *)(puVar5 + (uVar18 >> 2)) =
                  *(undefined1 *)(apuStack_98[0] + (uVar18 >> 2)),
            puVar10 == (undefined4 *)((int)apuStack_98[0] + uVar22 + 1))) ||
           (*(undefined1 *)((int)puVar21 + 1) = *(undefined1 *)((int)apuStack_98[0] + uVar22 + 1),
           puVar10 == (undefined4 *)((int)apuStack_98[0] + uVar22 + 2))) {
LAB_0c485894:
          puVar5 = (undefined4 *)(uVar18 + (int)puVar5);
        }
        else {
          *(undefined1 *)((int)puVar21 + 2) = *(undefined1 *)((int)apuStack_98[0] + uVar22 + 2);
          puVar5 = (undefined4 *)(uVar18 + (int)puVar5);
        }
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
    uVar18 = (int)puStack_9c - (int)puStack_a4;
    if (0xffffffef < uVar18) goto LAB_0c485928;
    if (uVar18 < 0xb) {
      auStack_c4[0] = (char)uVar18 * '\x02';
      puVar5 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar22 = uVar18 + 0x10 & 0xfffffff0;
      puVar5 = (undefined4 *)func_0x0c9c1e5c(uVar22);
      auStack_c4 = (undefined1  [4])(uVar22 | 1);
      uStack_c0 = uVar18;
      puStack_bc = puVar5;
    }
    if (puStack_a4 != puStack_9c) {
      if ((uVar18 - 1 < 6) || ((uint)((int)puVar5 - ((int)puStack_a4 + 1)) < 3)) {
        puVar15 = (undefined1 *)((int)puStack_a4 + -1);
        puVar19 = (undefined4 *)(uVar18 + (int)puVar5);
        puVar10 = puVar5;
        do {
          puVar15 = puVar15 + 1;
          puVar4 = (undefined4 *)((int)puVar10 + 1);
          *(undefined1 *)puVar10 = *puVar15;
          puVar10 = puVar4;
          puVar5 = puVar19;
        } while (puVar19 != puVar4);
      }
      else {
        uVar22 = uVar18 & 0xfffffffc;
        puVar10 = puVar5;
        puVar19 = puStack_a4;
        do {
          puVar4 = puVar19;
          *puVar10 = *puVar4;
          puVar10 = puVar10 + 1;
          puVar19 = puVar4 + 1;
        } while (puVar4 + 1 != (undefined4 *)((int)puStack_a4 + uVar22));
        puVar10 = (undefined4 *)((int)puVar5 + uVar22);
        if (uVar18 == uVar22) {
          puVar5 = puVar10;
        }
        else {
          *(undefined1 *)(puVar5 + (uVar18 >> 2)) = *(undefined1 *)(puStack_a4 + (uVar18 >> 2));
          if ((puStack_9c == (undefined4 *)((int)puVar4 + 5)) ||
             (*(undefined1 *)((int)puVar10 + 1) = *(undefined1 *)((int)puVar4 + 5),
             puStack_9c == (undefined4 *)((int)puVar4 + 6))) goto LAB_0c485894;
          *(undefined1 *)((int)puVar10 + 2) = *(undefined1 *)((int)puVar4 + 6);
          puVar5 = (undefined4 *)(uVar18 + (int)puVar5);
        }
      }
    }
  }
  *(undefined1 *)puVar5 = 0;
LAB_0c485670:
  uStack_b8 = iVar1;
  aiStack_78[0] = _DAT_0c4857b4;
  auStack_ac[0] = _DAT_0c4857b0;
  iStack_b0 = iVar20;
  if ((int)(uStack_8c << 0x1f) < 0) {
    func_0x0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
  }
  func_0x0c9b240c(auStack_ac);
  func_0x0c9b30c8(&uStack_b8,_DAT_0c4857b8);
  func_0x0c9b2284(aiStack_78);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    func_0x0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = (uint)auStack_c4;
  param_2[1] = uStack_c0;
  param_2[2] = (uint)puStack_bc;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    uVar18 = func_0x0c9c1eac(uStack_c8,uStack_d0 & 0xfffffffe);
    return uVar18;
  }
  return (uint)auStack_c4;
}


