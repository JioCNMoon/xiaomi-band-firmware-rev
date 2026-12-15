// FUN_0c928688 @ 0xc928688  (thumb)

undefined4 FUN_0c928688(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  short sVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  uint auStackY_1168 [1000];
  byte *pbStack_1b8;
  int iStack_1b0;
  undefined4 *puStack_1a8;
  uint *puStack_1a0;
  uint uStack_19c;
  uint *puStack_198;
  uint *puStack_194;
  uint *apuStack_190 [2];
  uint auStack_188 [8];
  uint auStack_168 [8];
  undefined1 auStack_148 [32];
  uint auStack_128 [16];
  uint auStack_e8 [8];
  undefined1 auStack_c8 [32];
  uint auStack_a8 [8];
  undefined1 auStack_88 [32];
  undefined4 auStack_68 [17];
  
  func_0x0c596e18(auStack_168,0,0x20);
  apuStack_190[0] = auStack_168;
  iVar6 = (int)(char)param_4[1];
  bVar1 = *param_4;
  apuStack_190[1] = (uint *)auStack_148;
  if (iVar6 != 0) {
    func_0x0c595e30(auStack_168,param_2,iVar6);
    func_0x0c595e30(auStack_128,param_1,iVar6 << 1);
  }
  uVar14 = (uint)*(short *)(param_4 + 2);
  iVar11 = uVar14 + 0x1f;
  if (iVar11 < 0) {
    iVar11 = uVar14 + 0x3e;
  }
  iVar12 = (iVar11 << 0x13) >> 0x18;
  iVar11 = FUN_0c925f70(auStack_168,auStack_168,param_4 + 0x24,iVar12);
  if (iVar11 == 0) {
    if ((int)(uVar14 + iVar12 * -0x20) < 0 == SBORROW4(uVar14,iVar12 * 0x20)) {
      uVar14 = 0;
    }
    else {
      uVar14 = (uint)((1 << (uVar14 & 0x1f) & auStack_168[(int)uVar14 >> 5]) != 0);
    }
  }
  else {
    uVar14 = 1;
  }
  FUN_0c925f70(auStack_148,auStack_168,param_4 + 0x24,iVar12);
  if (iRam2011ab38 == 0) {
    uStack_19c = (uint)(char)*param_4;
    puStack_198 = apuStack_190[uVar14 ^ 1];
    iStack_1b0 = uStack_19c * 4;
    sVar17 = *(short *)(param_4 + 2);
    if ((int)uStack_19c < 1) goto LAB_0c928c5a;
    iVar11 = (uint)*param_4 << 2;
    func_0x0c595e30(auStack_c8,auStack_128,iVar11);
    func_0x0c595e30(auStack_88,auStack_128 + uStack_19c,iVar11);
LAB_0c928bfa:
    func_0x0c596e18(auStack_68,0,iVar11);
    auStack_68[0] = 1;
  }
  else {
    puVar15 = apuStack_190[uVar14];
    iVar11 = FUN_0c9264f4(puVar15,param_4 + 4,(int)(char)bVar1);
    if (iVar11 == 0) {
      return 0;
    }
    puStack_198 = apuStack_190[uVar14 ^ 1];
    sVar17 = *(short *)(param_4 + 2);
    uStack_19c = (uint)(char)*param_4;
    iStack_1b0 = uStack_19c * 4;
    if ((int)uStack_19c < 1) {
      if (puVar15 != (uint *)0x0) goto LAB_0c9287c2;
LAB_0c928c5a:
      auStack_68[0] = 1;
      goto LAB_0c9287c2;
    }
    iVar11 = (uint)*param_4 << 2;
    func_0x0c595e30(auStack_c8,auStack_128,iVar11);
    func_0x0c595e30(auStack_88,auStack_128 + uStack_19c,iVar11);
    if (puVar15 == (uint *)0x0) goto LAB_0c928bfa;
    func_0x0c595e30(auStack_68,puVar15,iVar11);
  }
  func_0x0c595c58(auStack_e8,auStack_c8,iVar11);
  func_0x0c595c58(auStack_a8,auStack_88,iVar11);
LAB_0c9287c2:
  puStack_194 = auStack_a8;
  puStack_1a0 = auStack_128;
  pbStack_1b8 = param_4 + 4;
  puStack_1a8 = auStack_68;
  FUN_0c926de4(auStack_c8,auStack_88,puStack_1a8,param_4);
  (**(code **)(param_4 + 0xa4))(auStack_c8,auStack_88,puStack_1a8,param_4);
  uVar14 = (uint)(short)(sVar17 + -1);
  FUN_0c926de4(auStack_e8,puStack_194,puStack_1a8,param_4);
  if (0 < (int)uVar14) {
    do {
      bVar23 = (1 << (uVar14 & 0x1f) & puStack_198[(int)uVar14 >> 5]) != 0;
      uVar19 = (uint)bVar23;
      uVar20 = (uint)!bVar23;
      puVar18 = auStack_e8 + uVar19 * 8;
      puVar15 = auStack_e8 + uVar20 * 8;
      FUN_0c927360(puVar18,puStack_194 + uVar19 * 8,puVar15,puStack_194 + uVar20 * 8,param_4);
      sVar17 = (short)uVar14 + -1;
      FUN_0c926fbc(puVar15,puStack_194 + uVar20 * 8,puVar18,puStack_194 + uVar19 * 8,param_4);
      uVar14 = (uint)sVar17;
    } while (sVar17 != 0);
  }
  uVar14 = *puStack_198 & 1;
  puVar15 = auStack_e8 + uVar14 * 8;
  puVar18 = puStack_194 + uVar14 * 8;
  puVar10 = auStack_e8 + (uVar14 ^ 1) * 8;
  FUN_0c927360(puVar15,puVar18,puVar10,puStack_194 + (uVar14 ^ 1) * 8,param_4);
  iVar11 = FUN_0c925fe0(auStack_188,auStack_c8,auStack_e8,uStack_19c);
  if (iVar11 != 0) {
    FUN_0c925f70(auStack_188,auStack_188,pbStack_1b8,uStack_19c);
  }
  uVar7 = 0;
  iVar21 = 0;
  iVar11 = (char)*param_4 + -1;
  iVar16 = 0;
  iVar12 = iVar11 * 4;
LAB_0c9288b8:
  iVar22 = 0;
  iVar13 = 0;
  lVar5 = CONCAT44(iVar21,uVar7);
LAB_0c9288c6:
  uVar20 = (uint)((ulonglong)lVar5 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_188 + iVar22) *
          (ulonglong)*(uint *)((int)puVar18 + (iVar16 - iVar22));
  uVar19 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar4 = lVar2 + lVar5;
  uVar7 = (undefined4)((ulonglong)lVar4 >> 0x20);
  iVar21 = iVar13 + (uint)(CARRY4(uVar20,uVar19) ||
                          CARRY4(uVar20 + uVar19,(uint)CARRY4((uint)lVar5,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar12 || iVar22 + iVar11 * -4 < 0 != SBORROW4(iVar22,iVar12))
  goto code_r0x0c9288ea;
  goto LAB_0c9288ee;
code_r0x0c9288ea:
  iVar13 = iVar21;
  lVar5 = lVar4;
  if (iVar16 < iVar22) {
LAB_0c9288ee:
    *(int *)((int)puStack_1a8 + iVar16) = (int)lVar4;
    iVar13 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar12 && iVar16 + iVar11 * -4 < 0 == SBORROW4(iVar16,iVar12)) {
      if (iVar16 != iVar11 * 8 && iVar16 + iVar11 * -8 < 0 == SBORROW4(iVar16,iVar11 * 8)) {
        *(undefined4 *)((int)puStack_1a8 + iVar16) = uVar7;
        (**(code **)(param_4 + 0xb0))(auStack_188);
        uVar7 = 0;
        iVar21 = 0;
        iVar11 = (char)*param_4 + -1;
        iVar16 = 0;
        iVar12 = iVar11 * 4;
        goto LAB_0c928928;
      }
      iVar22 = iVar16 + iVar11 * -4;
      lVar5 = CONCAT44(iVar21,uVar7);
      goto LAB_0c9288c6;
    }
    goto LAB_0c9288b8;
  }
  goto LAB_0c9288c6;
LAB_0c928928:
  iVar22 = 0;
  iVar13 = 0;
  lVar5 = CONCAT44(iVar21,uVar7);
LAB_0c928936:
  uVar19 = (uint)((ulonglong)lVar5 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_188 + iVar22) *
          (ulonglong)*(uint *)((int)puStack_1a0 + (iVar16 - iVar22));
  uVar20 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar4 = lVar2 + lVar5;
  uVar7 = (undefined4)((ulonglong)lVar4 >> 0x20);
  iVar21 = iVar13 + (uint)(CARRY4(uVar19,uVar20) ||
                          CARRY4(uVar19 + uVar20,(uint)CARRY4((uint)lVar5,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar12 || iVar22 + iVar11 * -4 < 0 != SBORROW4(iVar22,iVar12))
  goto code_r0x0c92895a;
  goto LAB_0c92895e;
code_r0x0c92895a:
  iVar13 = iVar21;
  lVar5 = lVar4;
  if (iVar22 <= iVar16) goto LAB_0c928936;
LAB_0c92895e:
  *(int *)((int)puStack_1a8 + iVar16) = (int)lVar4;
  iVar13 = 0;
  iVar16 = iVar16 + 4;
  if (iVar16 == iVar12 || iVar16 + iVar11 * -4 < 0 != SBORROW4(iVar16,iVar12)) goto LAB_0c928928;
  if (iVar16 == iVar11 * 8 || iVar16 + iVar11 * -8 < 0 != SBORROW4(iVar16,iVar11 * 8)) {
    iVar22 = iVar16 + iVar11 * -4;
    lVar5 = CONCAT44(iVar21,uVar7);
    goto LAB_0c928936;
  }
  *(undefined4 *)((int)puStack_1a8 + iVar16) = uVar7;
  (**(code **)(param_4 + 0xb0))(auStack_188);
  if ((int)uStack_19c < 1) goto LAB_0c928a0a;
  if ((uStack_19c & 0xff) - 1 < 3) {
    uVar20 = 0;
    uVar19 = uVar20;
    goto LAB_0c9289ca;
  }
  uVar20 = 0;
  uVar19 = 0;
  puVar8 = auStack_188;
  do {
    puVar9 = puVar8 + 2;
    uVar20 = uVar20 | *puVar8;
    uVar19 = uVar19 | puVar8[1];
    puVar8 = puVar9;
  } while (puVar9 != auStack_188 + (uStack_19c & 0xfe));
  uVar19 = uVar19 | uVar20;
  if ((int)(uStack_19c << 0x1f) < 0) {
    uVar20 = uStack_19c & 0xfffffffe;
LAB_0c9289ca:
    uVar19 = uVar19 | auStack_188[uVar20];
    bVar1 = (char)uVar20 + 1;
    if ((int)(char)bVar1 < (int)uStack_19c) {
      bVar3 = (char)uVar20 + 2;
      uVar19 = uVar19 | auStack_188[bVar1];
      if ((int)(char)bVar3 < (int)uStack_19c) {
        uVar19 = uVar19 | auStack_188[bVar3];
      }
    }
  }
  if (uVar19 == 0) {
    func_0x0c596e18(auStack_188,0,(uStack_19c & 0xff) << 2);
  }
  else {
    FUN_0c9266f8(auStack_188,auStack_188,pbStack_1b8,uStack_19c);
  }
LAB_0c928a0a:
  uVar7 = 0;
  iVar11 = (char)*param_4 + -1;
  iVar16 = 0;
  iVar21 = 0;
  iVar12 = iVar11 * 4;
LAB_0c928a24:
  iVar22 = 0;
  iVar13 = 0;
  lVar5 = CONCAT44(iVar16,uVar7);
LAB_0c928a32:
  uVar20 = (uint)((ulonglong)lVar5 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_188 + iVar22) *
          (ulonglong)*(uint *)(iStack_1b0 + (int)puStack_1a0 + (iVar21 - iVar22));
  uVar19 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar4 = lVar2 + lVar5;
  uVar7 = (undefined4)((ulonglong)lVar4 >> 0x20);
  iVar16 = iVar13 + (uint)(CARRY4(uVar20,uVar19) ||
                          CARRY4(uVar20 + uVar19,(uint)CARRY4((uint)lVar5,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar12 || iVar22 + iVar11 * -4 < 0 != SBORROW4(iVar22,iVar12))
  goto code_r0x0c928a56;
  goto LAB_0c928a5a;
code_r0x0c928a56:
  iVar13 = iVar16;
  lVar5 = lVar4;
  if (iVar21 < iVar22) {
LAB_0c928a5a:
    *(int *)((int)puStack_1a8 + iVar21) = (int)lVar4;
    iVar13 = 0;
    iVar21 = iVar21 + 4;
    if (iVar21 != iVar12 && iVar21 + iVar11 * -4 < 0 == SBORROW4(iVar21,iVar12)) {
      if (iVar21 != iVar11 * 8 && iVar21 + iVar11 * -8 < 0 == SBORROW4(iVar21,iVar11 * 8)) {
        *(undefined4 *)((int)puStack_1a8 + iVar21) = uVar7;
        uVar7 = 0;
        (**(code **)(param_4 + 0xb0))(auStack_188,puStack_1a8);
        iVar11 = 0;
        iVar12 = (char)*param_4 + -1;
        iVar16 = 0;
        iVar21 = iVar12 * 4;
        goto LAB_0c928a92;
      }
      iVar22 = iVar21 + iVar11 * -4;
      lVar5 = CONCAT44(iVar16,uVar7);
      goto LAB_0c928a32;
    }
    goto LAB_0c928a24;
  }
  goto LAB_0c928a32;
LAB_0c928a92:
  iVar22 = 0;
  iVar13 = 0;
  lVar5 = CONCAT44(iVar11,uVar7);
LAB_0c928aa0:
  uVar19 = (uint)((ulonglong)lVar5 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_188 + iVar22) *
          (ulonglong)*(uint *)((int)puVar15 + (iVar16 - iVar22));
  uVar20 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar4 = lVar2 + lVar5;
  uVar7 = (undefined4)((ulonglong)lVar4 >> 0x20);
  iVar11 = iVar13 + (uint)(CARRY4(uVar19,uVar20) ||
                          CARRY4(uVar19 + uVar20,(uint)CARRY4((uint)lVar5,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar21 || iVar22 + iVar12 * -4 < 0 != SBORROW4(iVar22,iVar21))
  goto code_r0x0c928ac4;
  goto LAB_0c928ac8;
code_r0x0c928ac4:
  iVar13 = iVar11;
  lVar5 = lVar4;
  if (iVar16 < iVar22) {
LAB_0c928ac8:
    *(int *)((int)puStack_1a8 + iVar16) = (int)lVar4;
    iVar13 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar21 && iVar16 + iVar12 * -4 < 0 == SBORROW4(iVar16,iVar21)) {
      if (iVar16 != iVar12 * 8 && iVar16 + iVar12 * -8 < 0 == SBORROW4(iVar16,iVar12 * 8)) {
        *(undefined4 *)((int)puStack_1a8 + iVar16) = uVar7;
        (**(code **)(param_4 + 0xb0))(auStack_188);
        FUN_0c926fbc(puVar10,puStack_194 + (uVar14 ^ 1) * 8,puVar15,puVar18,param_4);
        FUN_0c926de4(auStack_e8,puStack_194,auStack_188,param_4);
        if (0 < (int)uStack_19c) {
          iVar11 = (uStack_19c & 0xff) << 2;
          func_0x0c595e30(puStack_1a0,auStack_e8,iVar11);
          func_0x0c595e30(iStack_1b0 + (int)puStack_1a0,puStack_194,iVar11);
        }
        if (iVar6 != 0) {
          func_0x0c595e30(param_3,puStack_1a0,iVar6);
        }
        if ('\0' < (char)(*param_4 << 1)) {
          uVar19 = 0;
          puVar15 = puStack_1a0 + (byte)(*param_4 << 1);
          uVar14 = 0;
          do {
            uVar20 = *puStack_1a0;
            puVar18 = puStack_1a0 + 1;
            puStack_1a0 = puStack_1a0 + 2;
            uVar19 = uVar19 | uVar20;
            uVar14 = uVar14 | *puVar18;
          } while (puVar15 != puStack_1a0);
          if (uVar14 == 0 && uVar19 == 0) {
            return 0;
          }
          return 1;
        }
        return 0;
      }
      iVar22 = iVar16 + iVar12 * -4;
      lVar5 = CONCAT44(iVar11,uVar7);
      goto LAB_0c928aa0;
    }
    goto LAB_0c928a92;
  }
  goto LAB_0c928aa0;
}


