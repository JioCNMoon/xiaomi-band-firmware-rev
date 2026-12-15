// sc7061_voltage @ 0xc927d51  (thumb)

void sc7061_voltage(uint *param_1,uint *param_2,uint *param_3,byte *param_4)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  int iStack_c4;
  ushort uStack_c0;
  uint auStack_a8 [8];
  uint auStack_88 [8];
  undefined4 auStack_68 [17];
  
  bVar1 = *param_4;
  uVar16 = (uint)(char)bVar1;
  if ((int)uVar16 < 1) {
    return;
  }
  uVar12 = (uint)bVar1;
  uVar17 = uVar12 - 1 & 0xff;
  if (uVar17 < 3) {
    uVar13 = 0;
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    uVar13 = 0;
    puVar15 = param_3;
    do {
      puVar11 = puVar15 + 2;
      uVar9 = uVar9 | *puVar15;
      uVar13 = uVar13 | puVar15[1];
      puVar15 = puVar11;
    } while (puVar11 != param_3 + (uint)(bVar1 >> 1) * 2);
    uVar13 = uVar13 | uVar9;
    if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c927dde;
    uVar9 = uVar16 & 0xfffffffe;
  }
  uVar13 = uVar13 | param_3[uVar9];
  bVar3 = (char)uVar9 + 1;
  if ((int)(char)bVar3 < (int)uVar16) {
    bVar4 = (char)uVar9 + 2;
    uVar13 = uVar13 | param_3[bVar3];
    if ((int)(char)bVar4 < (int)uVar16) {
      uVar13 = uVar13 | param_3[bVar4];
    }
  }
LAB_0c927dde:
  if (uVar13 == 0) {
    return;
  }
  iVar14 = uVar16 - 1;
  uVar18 = 0;
  iVar10 = 0;
  iVar19 = 0;
LAB_0c927df8:
  iVar21 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar18);
LAB_0c927e06:
  uVar9 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_2 + iVar21) *
          (ulonglong)*(uint *)((int)param_2 + (iVar19 - iVar21));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar18 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar9,uVar13) ||
                         CARRY4(uVar9 + uVar13,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar21 = iVar21 + 4;
  if (iVar21 <= iVar14 * 4) goto code_r0x0c927e2a;
  goto LAB_0c927e2e;
code_r0x0c927e2a:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar19 < iVar21) {
LAB_0c927e2e:
    *(int *)((int)auStack_68 + iVar19) = (int)lVar6;
    iVar8 = 0;
    iVar19 = iVar19 + 4;
    if (iVar14 * 4 < iVar19) {
      if (iVar14 * 8 < iVar19) {
        *(undefined4 *)((int)auStack_68 + iVar19) = uVar18;
        (**(code **)(param_4 + 0xb0))(auStack_a8,auStack_68);
        uVar18 = 0;
        iVar10 = 0;
        iVar14 = (char)*param_4 + -1;
        iVar19 = 0;
        goto LAB_0c927e6a;
      }
      iVar21 = iVar19 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar18);
      goto LAB_0c927e06;
    }
    goto LAB_0c927df8;
  }
  goto LAB_0c927e06;
LAB_0c927e6a:
  iVar21 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar18);
LAB_0c927e78:
  uVar9 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_1 + iVar21) *
          (ulonglong)*(uint *)((int)auStack_a8 + (iVar19 - iVar21));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar18 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar9,uVar13) ||
                         CARRY4(uVar9 + uVar13,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar21 = iVar21 + 4;
  if (iVar21 <= iVar14 * 4) goto code_r0x0c927e9c;
  goto LAB_0c927ea0;
code_r0x0c927e9c:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar19 < iVar21) {
LAB_0c927ea0:
    *(int *)((int)auStack_68 + iVar19) = (int)lVar6;
    iVar8 = 0;
    iVar19 = iVar19 + 4;
    if (iVar14 * 4 < iVar19) {
      if (iVar14 * 8 < iVar19) {
        *(undefined4 *)((int)auStack_68 + iVar19) = uVar18;
        (**(code **)(param_4 + 0xb0))(auStack_88,auStack_68);
        uVar18 = 0;
        iVar10 = 0;
        iVar14 = (char)*param_4 + -1;
        iVar19 = 0;
        goto LAB_0c927ed6;
      }
      iVar21 = iVar19 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar18);
      goto LAB_0c927e78;
    }
    goto LAB_0c927e6a;
  }
  goto LAB_0c927e78;
LAB_0c927ed6:
  iVar21 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar18);
LAB_0c927ee4:
  uVar9 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_a8 + iVar21) *
          (ulonglong)*(uint *)((int)auStack_a8 + (iVar19 - iVar21));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar18 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar9,uVar13) ||
                         CARRY4(uVar9 + uVar13,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar21 = iVar21 + 4;
  if (iVar21 <= iVar14 * 4) goto code_r0x0c927f08;
  goto LAB_0c927f0c;
code_r0x0c927f08:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar19 < iVar21) {
LAB_0c927f0c:
    *(int *)((int)auStack_68 + iVar19) = (int)lVar6;
    iVar8 = 0;
    iVar19 = iVar19 + 4;
    if (iVar14 * 4 < iVar19) {
      if (iVar14 * 8 < iVar19) {
        *(undefined4 *)((int)auStack_68 + iVar19) = uVar18;
        (**(code **)(param_4 + 0xb0))(auStack_a8,auStack_68);
        uVar18 = 0;
        iVar10 = 0;
        iVar14 = (char)*param_4 + -1;
        iVar19 = 0;
        goto LAB_0c927f42;
      }
      iVar21 = iVar19 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar18);
      goto LAB_0c927ee4;
    }
    goto LAB_0c927ed6;
  }
  goto LAB_0c927ee4;
LAB_0c927f42:
  iVar21 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar18);
LAB_0c927f50:
  uVar9 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_2 + iVar21) *
          (ulonglong)*(uint *)((int)param_3 + (iVar19 - iVar21));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar18 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar9,uVar13) ||
                         CARRY4(uVar9 + uVar13,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar21 = iVar21 + 4;
  if (iVar21 <= iVar14 * 4) goto code_r0x0c927f74;
  goto LAB_0c927f78;
code_r0x0c927f74:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar19 < iVar21) {
LAB_0c927f78:
    *(int *)((int)auStack_68 + iVar19) = (int)lVar6;
    iVar8 = 0;
    iVar19 = iVar19 + 4;
    if (iVar14 * 4 < iVar19) {
      if (iVar14 * 8 < iVar19) {
        *(undefined4 *)((int)auStack_68 + iVar19) = uVar18;
        uVar18 = 0;
        (**(code **)(param_4 + 0xb0))(param_2,auStack_68);
        iVar14 = 0;
        iVar19 = (char)*param_4 + -1;
        iVar10 = 0;
        goto LAB_0c927fae;
      }
      iVar21 = iVar19 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar18);
      goto LAB_0c927f50;
    }
    goto LAB_0c927f42;
  }
  goto LAB_0c927f50;
LAB_0c927fae:
  iVar21 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar14,uVar18);
LAB_0c927fbc:
  uVar9 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_3 + iVar21) *
          (ulonglong)*(uint *)((int)param_3 + (iVar10 - iVar21));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar18 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar14 = iVar8 + (uint)(CARRY4(uVar9,uVar13) ||
                         CARRY4(uVar9 + uVar13,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar21 = iVar21 + 4;
  if (iVar21 <= iVar19 * 4) goto code_r0x0c927fde;
  goto LAB_0c927fe2;
code_r0x0c927fde:
  iVar8 = iVar14;
  lVar7 = lVar6;
  if (iVar10 < iVar21) {
LAB_0c927fe2:
    *(int *)((int)auStack_68 + iVar10) = (int)lVar6;
    iVar8 = 0;
    iVar10 = iVar10 + 4;
    if (iVar19 * 4 < iVar10) {
      if (iVar19 * 8 < iVar10) {
        *(undefined4 *)((int)auStack_68 + iVar10) = uVar18;
        (**(code **)(param_4 + 0xb0))(param_3,auStack_68);
        pbVar20 = param_4 + 4;
        iVar10 = func_0x0c925f70(param_1,param_1,param_3,uVar16);
        uStack_c0 = (ushort)bVar1;
        if (iVar10 != 0) goto LAB_0c9281cc;
        puVar15 = (uint *)(param_4 + (uVar17 + 2) * 4);
        puVar11 = param_1 + uVar12;
        uVar9 = uVar17;
        goto LAB_0c92804a;
      }
      iVar21 = iVar10 + iVar19 * -4;
      lVar7 = CONCAT44(iVar14,uVar18);
      goto LAB_0c927fbc;
    }
    goto LAB_0c927fae;
  }
  goto LAB_0c927fbc;
  while ((*puVar11 <= *puVar15 && (-1 < (int)(uVar9 * 0x1000000)))) {
LAB_0c92804a:
    puVar15 = puVar15 + -1;
    puVar11 = puVar11 + -1;
    uVar9 = uVar9 - 1;
    if (*puVar11 < *puVar15) {
      iVar10 = func_0x0c925f70(param_3,param_3,param_3,uVar16);
      goto joined_r0x0c92806e;
    }
  }
LAB_0c9281cc:
  func_0x0c925fe0(param_1,param_1,pbVar20,uVar16);
  iVar10 = func_0x0c925f70(param_3,param_3,param_3,uVar16);
joined_r0x0c92806e:
  if (iVar10 == 0) {
    iStack_c4 = (int)(short)uStack_c0;
    puVar15 = (uint *)(param_4 + (uVar17 + 2) * 4);
    puVar11 = param_3 + iStack_c4;
    uVar9 = uVar17;
    do {
      puVar15 = puVar15 + -1;
      puVar11 = puVar11 + -1;
      uVar9 = uVar9 - 1;
      if (*puVar11 < *puVar15) goto LAB_0c92807e;
    } while ((*puVar11 <= *puVar15) && (-1 < (int)(uVar9 * 0x1000000)));
  }
  func_0x0c925fe0(param_3,param_3,pbVar20,uVar16);
LAB_0c92807e:
  iStack_c4 = (int)(short)uStack_c0;
  iVar10 = func_0x0c925fe0(param_3,param_1,param_3,uVar16);
  if (iVar10 != 0) {
    func_0x0c925f70(param_3,param_3,pbVar20,uVar16);
  }
  uVar18 = 0;
  iVar10 = 0;
  iVar14 = (char)*param_4 + -1;
  iVar19 = 0;
LAB_0c9280a2:
  iVar21 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar18);
LAB_0c9280b0:
  uVar9 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_1 + iVar21) *
          (ulonglong)*(uint *)((int)param_3 + (iVar19 - iVar21));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar18 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar9,uVar13) ||
                         CARRY4(uVar9 + uVar13,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar21 = iVar21 + 4;
  if (iVar21 <= iVar14 * 4) goto code_r0x0c9280d4;
  goto LAB_0c9280d8;
code_r0x0c9280d4:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar19 < iVar21) {
LAB_0c9280d8:
    *(int *)((int)auStack_68 + iVar19) = (int)lVar6;
    iVar8 = 0;
    iVar19 = iVar19 + 4;
    if (iVar14 * 4 < iVar19) {
      if (iVar14 * 8 < iVar19) {
        *(undefined4 *)((int)auStack_68 + iVar19) = uVar18;
        (**(code **)(param_4 + 0xb0))(param_1,auStack_68);
        iVar10 = func_0x0c925f70(param_3,param_1,param_1,uVar16);
        if (iVar10 != 0) goto LAB_0c92822e;
        puVar15 = (uint *)(param_4 + (uVar17 + 2) * 4);
        puVar11 = param_3 + iStack_c4;
        uVar9 = uVar17;
        goto LAB_0c928130;
      }
      iVar21 = iVar19 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar18);
      goto LAB_0c9280b0;
    }
    goto LAB_0c9280a2;
  }
  goto LAB_0c9280b0;
  while ((*puVar11 <= *puVar15 && (-1 < (int)(uVar9 * 0x1000000)))) {
LAB_0c928130:
    puVar15 = puVar15 + -1;
    puVar11 = puVar11 + -1;
    uVar9 = uVar9 - 1;
    if (*puVar11 < *puVar15) goto LAB_0c92823a;
  }
LAB_0c92822e:
  func_0x0c925fe0(param_3,param_3,pbVar20,uVar16);
LAB_0c92823a:
  iVar10 = func_0x0c925f70(param_1,param_1,param_3,uVar16);
  if (iVar10 == 0) {
    puVar15 = (uint *)(param_4 + (uVar17 + 2) * 4);
    puVar11 = param_1 + iStack_c4;
    uVar9 = uVar17;
    do {
      puVar15 = puVar15 + -1;
      puVar11 = puVar11 + -1;
      uVar9 = uVar9 - 1;
      if (*puVar11 < *puVar15) goto LAB_0c928296;
    } while ((*puVar11 <= *puVar15) && (-1 < (int)(uVar9 * 0x1000000)));
  }
  func_0x0c925fe0(param_1,param_1,pbVar20,uVar16);
LAB_0c928296:
  puVar15 = param_1 + uVar16;
  if ((*param_1 & 1) == 0) {
    if (param_1 < puVar15) {
      uVar9 = 0;
      do {
        puVar15 = puVar15 + -1;
        uVar13 = *puVar15;
        *puVar15 = uVar9 | uVar13 >> 1;
        uVar9 = uVar13 << 0x1f;
      } while (param_1 < puVar15);
    }
  }
  else {
    iVar10 = func_0x0c925f70(param_1,param_1,pbVar20,uVar16);
    if (param_1 < puVar15) {
      uVar9 = 0;
      do {
        puVar15 = puVar15 + -1;
        uVar13 = *puVar15;
        *puVar15 = uVar9 | uVar13 >> 1;
        uVar9 = uVar13 << 0x1f;
      } while (param_1 < puVar15);
    }
    param_1[uVar16 - 1] = param_1[uVar16 - 1] | iVar10 << 0x1f;
  }
  uVar18 = 0;
  iVar10 = 0;
  iVar14 = (char)*param_4 + -1;
  iVar19 = 0;
LAB_0c9282e8:
  iVar21 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar18);
LAB_0c9282f6:
  uVar9 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_1 + iVar21) *
          (ulonglong)*(uint *)((int)param_1 + (iVar19 - iVar21));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar18 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar9,uVar13) ||
                         CARRY4(uVar9 + uVar13,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar21 = iVar21 + 4;
  if (iVar21 <= iVar14 * 4) goto code_r0x0c92831a;
  goto LAB_0c92831e;
code_r0x0c92831a:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar19 < iVar21) {
LAB_0c92831e:
    *(int *)((int)auStack_68 + iVar19) = (int)lVar6;
    iVar8 = 0;
    iVar19 = iVar19 + 4;
    if (iVar14 * 4 < iVar19) {
      if (iVar14 * 8 < iVar19) {
        *(undefined4 *)((int)auStack_68 + iVar19) = uVar18;
        (**(code **)(param_4 + 0xb0))(param_3,auStack_68);
        iVar10 = func_0x0c925fe0(param_3,param_3,auStack_88,uVar16);
        if (iVar10 != 0) {
          func_0x0c925f70(param_3,param_3,pbVar20,uVar16);
        }
        iVar10 = func_0x0c925fe0(param_3,param_3,auStack_88,uVar16);
        if (iVar10 != 0) {
          func_0x0c925f70(param_3,param_3,pbVar20,uVar16);
        }
        iVar10 = func_0x0c925fe0(auStack_88,auStack_88,param_3,uVar16);
        if (iVar10 != 0) {
          func_0x0c925f70(auStack_88,auStack_88,pbVar20,uVar16);
        }
        uVar18 = 0;
        iVar10 = 0;
        iVar14 = (char)*param_4 + -1;
        iVar19 = 0;
        goto LAB_0c928394;
      }
      iVar21 = iVar19 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar18);
      goto LAB_0c9282f6;
    }
    goto LAB_0c9282e8;
  }
  goto LAB_0c9282f6;
LAB_0c928394:
  iVar21 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar18);
LAB_0c9283a2:
  uVar9 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_1 + iVar21) *
          (ulonglong)*(uint *)((int)auStack_88 + (iVar19 - iVar21));
  uVar13 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar18 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar9,uVar13) ||
                         CARRY4(uVar9 + uVar13,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar21 = iVar21 + 4;
  if (iVar21 <= iVar14 * 4) goto code_r0x0c9283c6;
  goto LAB_0c9283ca;
code_r0x0c9283c6:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar21 <= iVar19) goto LAB_0c9283a2;
LAB_0c9283ca:
  *(int *)((int)auStack_68 + iVar19) = (int)lVar6;
  iVar8 = 0;
  iVar19 = iVar19 + 4;
  if (iVar19 <= iVar14 * 4) goto LAB_0c928394;
  if (iVar19 <= iVar14 * 8) {
    iVar21 = iVar19 + iVar14 * -4;
    lVar7 = CONCAT44(iVar10,uVar18);
    goto LAB_0c9283a2;
  }
  *(undefined4 *)((int)auStack_68 + iVar19) = uVar18;
  (**(code **)(param_4 + 0xb0))(param_1,auStack_68);
  iVar10 = func_0x0c925fe0(auStack_a8,param_1,auStack_a8,uVar16);
  if (iVar10 != 0) {
    func_0x0c925f70(auStack_a8,auStack_a8,pbVar20,uVar16);
  }
  if ((uVar17 < 7) || (param_1 == param_3 + 1)) {
    param_1 = param_1 + -1;
    puVar15 = param_3;
    do {
      puVar11 = puVar15 + 1;
      param_1 = param_1 + 1;
      *param_1 = *puVar15;
      puVar15 = puVar11;
    } while (param_3 + uVar16 != puVar11);
    if (6 < uVar17) goto LAB_0c928188;
  }
  else {
    puVar15 = param_3;
    puVar11 = param_1;
    do {
      uVar17 = puVar15[1];
      *puVar11 = *puVar15;
      puVar11[1] = uVar17;
      puVar11 = puVar11 + 2;
      puVar15 = puVar15 + 2;
    } while (param_1 + (uint)(bVar1 >> 1) * 2 != puVar11);
    if (uVar12 != (uVar16 & 0xfe)) {
      sVar5 = (short)(uVar16 & 0xfe);
      param_1[sVar5] = param_3[sVar5];
    }
LAB_0c928188:
    if (param_3 != param_2 + 1) {
      puVar15 = param_2;
      puVar11 = param_3;
      do {
        uVar17 = puVar15[1];
        *puVar11 = *puVar15;
        puVar11[1] = uVar17;
        puVar11 = puVar11 + 2;
        puVar15 = puVar15 + 2;
      } while (param_3 + (uint)(bVar1 >> 1) * 2 != puVar11);
      if (uVar12 != (uVar16 & 0xfe)) {
        sVar5 = (short)(uVar16 & 0xfe);
        param_3[sVar5] = param_2[sVar5];
      }
      goto LAB_0c9281ae;
    }
  }
  param_3 = param_3 + -1;
  puVar15 = param_2;
  do {
    puVar11 = puVar15 + 1;
    param_3 = param_3 + 1;
    *param_3 = *puVar15;
    puVar15 = puVar11;
  } while (param_2 + uVar16 != puVar11);
LAB_0c9281ae:
  func_0x0c595e30(param_2,auStack_a8,iStack_c4 << 2);
  return;
}


