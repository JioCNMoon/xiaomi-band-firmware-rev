// FUN_0c604f90 @ 0xc604f90  (thumb)

void FUN_0c604f90(int param_1,int param_2,int param_3,int param_4,byte *param_5)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  byte *pbVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint auStack_c8 [8];
  uint auStack_a8 [8];
  uint auStack_88 [8];
  undefined4 auStack_68 [17];
  
  pbVar12 = param_5 + 4;
  bVar1 = *param_5;
  iVar8 = (int)(char)bVar1;
  iVar5 = FUN_0c603c10(auStack_c8,param_3,param_1,iVar8);
  if (iVar5 != 0) {
    FUN_0c603ba0(auStack_c8,auStack_c8,pbVar12,iVar8);
  }
  uVar13 = 0;
  iVar5 = 0;
  iVar9 = (char)*param_5 + -1;
  iVar16 = 0;
  iVar10 = iVar9 * 4;
LAB_0c604fdc:
  iVar17 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar13);
LAB_0c604fea:
  uVar14 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_c8 + iVar17) *
          (ulonglong)*(uint *)((int)auStack_c8 + (iVar16 - iVar17));
  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar13 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar14,uVar15) ||
                        CARRY4(uVar14 + uVar15,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar10 || iVar17 + iVar9 * -4 < 0 != SBORROW4(iVar17,iVar10)) goto code_r0x0c60500c;
  goto LAB_0c605010;
code_r0x0c60500c:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar16 < iVar17) {
LAB_0c605010:
    *(int *)((int)auStack_68 + iVar16) = (int)lVar3;
    iVar6 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar10 && iVar16 + iVar9 * -4 < 0 == SBORROW4(iVar16,iVar10)) {
      if (iVar16 != iVar9 * 8 && iVar16 + iVar9 * -8 < 0 == SBORROW4(iVar16,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar16) = uVar13;
        (**(code **)(param_5 + 0xb0))(auStack_c8,auStack_68);
        uVar13 = 0;
        iVar5 = 0;
        iVar9 = (char)*param_5 + -1;
        iVar16 = 0;
        iVar10 = iVar9 * 4;
        goto LAB_0c605048;
      }
      iVar17 = iVar16 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar13);
      goto LAB_0c604fea;
    }
    goto LAB_0c604fdc;
  }
  goto LAB_0c604fea;
LAB_0c605048:
  iVar17 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar13);
LAB_0c605056:
  uVar14 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(param_1 + iVar17) *
          (ulonglong)*(uint *)((int)auStack_c8 + (iVar16 - iVar17));
  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar13 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar14,uVar15) ||
                        CARRY4(uVar14 + uVar15,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar10 || iVar17 + iVar9 * -4 < 0 != SBORROW4(iVar17,iVar10)) goto code_r0x0c60507a;
  goto LAB_0c60507e;
code_r0x0c60507a:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar16 < iVar17) {
LAB_0c60507e:
    *(int *)((int)auStack_68 + iVar16) = (int)lVar3;
    iVar6 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar10 && iVar16 + iVar9 * -4 < 0 == SBORROW4(iVar16,iVar10)) {
      if (iVar16 != iVar9 * 8 && iVar16 + iVar9 * -8 < 0 == SBORROW4(iVar16,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar16) = uVar13;
        uVar13 = 0;
        (**(code **)(param_5 + 0xb0))(param_1,auStack_68);
        iVar9 = 0;
        iVar10 = (char)*param_5 + -1;
        iVar5 = 0;
        iVar16 = iVar10 * 4;
        goto LAB_0c6050ae;
      }
      iVar17 = iVar16 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar13);
      goto LAB_0c605056;
    }
    goto LAB_0c605048;
  }
  goto LAB_0c605056;
LAB_0c6050ae:
  iVar17 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar9,uVar13);
LAB_0c6050bc:
  uVar14 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(param_3 + iVar17) *
          (ulonglong)*(uint *)((int)auStack_c8 + (iVar5 - iVar17));
  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar13 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar9 = iVar6 + (uint)(CARRY4(uVar14,uVar15) ||
                        CARRY4(uVar14 + uVar15,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar16 || iVar17 + iVar10 * -4 < 0 != SBORROW4(iVar17,iVar16))
  goto code_r0x0c6050e0;
  goto LAB_0c6050e4;
code_r0x0c6050e0:
  iVar6 = iVar9;
  lVar4 = lVar3;
  if (iVar5 < iVar17) {
LAB_0c6050e4:
    *(int *)((int)auStack_68 + iVar5) = (int)lVar3;
    iVar6 = 0;
    iVar5 = iVar5 + 4;
    if (iVar5 != iVar16 && iVar5 + iVar10 * -4 < 0 == SBORROW4(iVar5,iVar16)) {
      if (iVar5 != iVar10 * 8 && iVar5 + iVar10 * -8 < 0 == SBORROW4(iVar5,iVar10 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar5) = uVar13;
        (**(code **)(param_5 + 0xb0))(param_3,auStack_68);
        iVar5 = FUN_0c603ba0(auStack_c8,param_4,param_2,iVar8);
        if ((iVar5 != 0) || (uVar14 = iVar8 - 1U & 0xff, (int)((iVar8 - 1U) * 0x1000000) < 0))
        goto LAB_0c60515e;
        puVar7 = (uint *)(param_5 + (uVar14 + 2) * 4);
        puVar11 = auStack_c8 + uVar14 + 1;
        goto LAB_0c60513e;
      }
      iVar17 = iVar5 + iVar10 * -4;
      lVar4 = CONCAT44(iVar9,uVar13);
      goto LAB_0c6050bc;
    }
    goto LAB_0c6050ae;
  }
  goto LAB_0c6050bc;
  while ((*puVar11 <= *puVar7 && (-1 < (int)(uVar14 * 0x1000000)))) {
LAB_0c60513e:
    puVar7 = puVar7 + -1;
    puVar11 = puVar11 + -1;
    uVar14 = uVar14 - 1;
    if (*puVar11 < *puVar7) goto LAB_0c60516c;
  }
LAB_0c60515e:
  FUN_0c603c10(auStack_c8,auStack_c8,pbVar12,iVar8);
LAB_0c60516c:
  iVar5 = FUN_0c603c10(param_4,param_4,param_2,iVar8);
  if (iVar5 != 0) {
    FUN_0c603ba0(param_4,param_4,pbVar12,iVar8);
  }
  iVar5 = FUN_0c603c10(auStack_a8,param_3,param_1,iVar8);
  if (iVar5 != 0) {
    FUN_0c603ba0(auStack_a8,auStack_a8,pbVar12,iVar8);
  }
  uVar13 = 0;
  iVar5 = 0;
  iVar9 = (char)*param_5 + -1;
  iVar16 = 0;
  iVar10 = iVar9 * 4;
LAB_0c6051a8:
  iVar17 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar13);
LAB_0c6051b6:
  uVar14 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(param_2 + iVar17) *
          (ulonglong)*(uint *)((int)auStack_a8 + (iVar16 - iVar17));
  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar13 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar14,uVar15) ||
                        CARRY4(uVar14 + uVar15,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar10 || iVar17 + iVar9 * -4 < 0 != SBORROW4(iVar17,iVar10)) goto code_r0x0c6051da;
  goto LAB_0c6051de;
code_r0x0c6051da:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar16 < iVar17) {
LAB_0c6051de:
    *(int *)((int)auStack_68 + iVar16) = (int)lVar3;
    iVar6 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar10 && iVar16 + iVar9 * -4 < 0 == SBORROW4(iVar16,iVar10)) {
      if (iVar16 != iVar9 * 8 && iVar16 + iVar9 * -8 < 0 == SBORROW4(iVar16,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar16) = uVar13;
        (**(code **)(param_5 + 0xb0))(param_2,auStack_68);
        iVar5 = FUN_0c603ba0(auStack_a8,param_1,param_3,iVar8);
        if ((iVar5 != 0) || (uVar14 = iVar8 - 1U & 0xff, (int)((iVar8 - 1U) * 0x1000000) < 0))
        goto LAB_0c60525a;
        puVar7 = (uint *)(param_5 + (uVar14 + 2) * 4);
        puVar11 = auStack_a8 + uVar14 + 1;
        goto LAB_0c605236;
      }
      iVar17 = iVar16 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar13);
      goto LAB_0c6051b6;
    }
    goto LAB_0c6051a8;
  }
  goto LAB_0c6051b6;
LAB_0c605236:
  do {
    puVar7 = puVar7 + -1;
    puVar11 = puVar11 + -1;
    uVar14 = uVar14 - 1;
    if (*puVar11 < *puVar7) goto LAB_0c605268;
  } while ((*puVar11 <= *puVar7) && (-1 < (int)(uVar14 * 0x1000000)));
LAB_0c60525a:
  FUN_0c603c10(auStack_a8,auStack_a8,pbVar12,iVar8);
LAB_0c605268:
  uVar13 = 0;
  iVar5 = 0;
  iVar9 = (char)*param_5 + -1;
  iVar16 = 0;
  iVar10 = iVar9 * 4;
LAB_0c60527a:
  iVar17 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar13);
LAB_0c605288:
  uVar14 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(param_4 + iVar17) * (ulonglong)*(uint *)(param_4 + (iVar16 - iVar17))
  ;
  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar13 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar14,uVar15) ||
                        CARRY4(uVar14 + uVar15,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar10 || iVar17 + iVar9 * -4 < 0 != SBORROW4(iVar17,iVar10)) goto code_r0x0c6052ac;
  goto LAB_0c6052b0;
code_r0x0c6052ac:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar16 < iVar17) {
LAB_0c6052b0:
    *(int *)((int)auStack_68 + iVar16) = (int)lVar3;
    iVar6 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar10 && iVar16 + iVar9 * -4 < 0 == SBORROW4(iVar16,iVar10)) {
      if (iVar16 != iVar9 * 8 && iVar16 + iVar9 * -8 < 0 == SBORROW4(iVar16,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar16) = uVar13;
        (**(code **)(param_5 + 0xb0))(param_3,auStack_68);
        iVar5 = FUN_0c603c10(param_3,param_3,auStack_a8,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(param_3,param_3,pbVar12,iVar8);
        }
        iVar5 = FUN_0c603c10(auStack_88,param_1,param_3,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(auStack_88,auStack_88,pbVar12,iVar8);
        }
        uVar13 = 0;
        iVar5 = 0;
        iVar9 = (char)*param_5 + -1;
        iVar16 = 0;
        iVar10 = iVar9 * 4;
        goto LAB_0c605312;
      }
      iVar17 = iVar16 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar13);
      goto LAB_0c605288;
    }
    goto LAB_0c60527a;
  }
  goto LAB_0c605288;
LAB_0c605312:
  iVar17 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar13);
LAB_0c605320:
  uVar14 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)(param_4 + iVar17) *
          (ulonglong)*(uint *)((int)auStack_88 + (iVar16 - iVar17));
  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar13 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar14,uVar15) ||
                        CARRY4(uVar14 + uVar15,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar10 || iVar17 + iVar9 * -4 < 0 != SBORROW4(iVar17,iVar10)) goto code_r0x0c605344;
  goto LAB_0c605348;
code_r0x0c605344:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar16 < iVar17) {
LAB_0c605348:
    *(int *)((int)auStack_68 + iVar16) = (int)lVar3;
    iVar6 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar10 && iVar16 + iVar9 * -4 < 0 == SBORROW4(iVar16,iVar10)) {
      if (iVar16 != iVar9 * 8 && iVar16 + iVar9 * -8 < 0 == SBORROW4(iVar16,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar16) = uVar13;
        (**(code **)(param_5 + 0xb0))(param_4,auStack_68);
        iVar5 = FUN_0c603c10(param_4,param_4,param_2,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(param_4,param_4,pbVar12,iVar8);
        }
        uVar13 = 0;
        iVar5 = 0;
        iVar9 = (char)*param_5 + -1;
        iVar16 = 0;
        iVar10 = iVar9 * 4;
        goto LAB_0c605394;
      }
      iVar17 = iVar16 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar13);
      goto LAB_0c605320;
    }
    goto LAB_0c605312;
  }
  goto LAB_0c605320;
LAB_0c605394:
  iVar17 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar13);
LAB_0c6053a2:
  uVar14 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_c8 + iVar17) *
          (ulonglong)*(uint *)((int)auStack_c8 + (iVar16 - iVar17));
  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar13 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar14,uVar15) ||
                        CARRY4(uVar14 + uVar15,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar10 || iVar17 + iVar9 * -4 < 0 != SBORROW4(iVar17,iVar10)) goto code_r0x0c6053c6;
  goto LAB_0c6053ca;
code_r0x0c6053c6:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar16 < iVar17) {
LAB_0c6053ca:
    *(int *)((int)auStack_68 + iVar16) = (int)lVar3;
    iVar6 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar10 && iVar16 + iVar9 * -4 < 0 == SBORROW4(iVar16,iVar10)) {
      if (iVar16 != iVar9 * 8 && iVar16 + iVar9 * -8 < 0 == SBORROW4(iVar16,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar16) = uVar13;
        (**(code **)(param_5 + 0xb0))(auStack_88,auStack_68);
        iVar5 = FUN_0c603c10(auStack_88,auStack_88,auStack_a8,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(auStack_88,auStack_88,pbVar12,iVar8);
        }
        iVar5 = FUN_0c603c10(auStack_a8,auStack_88,param_1,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(auStack_a8,auStack_a8,pbVar12,iVar8);
        }
        uVar13 = 0;
        iVar5 = 0;
        iVar9 = (char)*param_5 + -1;
        iVar16 = 0;
        iVar10 = iVar9 * 4;
        goto LAB_0c605430;
      }
      iVar17 = iVar16 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar13);
      goto LAB_0c6053a2;
    }
    goto LAB_0c605394;
  }
  goto LAB_0c6053a2;
LAB_0c605430:
  iVar17 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar13);
LAB_0c60543e:
  uVar14 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_a8 + iVar17) *
          (ulonglong)*(uint *)((int)auStack_c8 + (iVar16 - iVar17));
  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar13 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar14,uVar15) ||
                        CARRY4(uVar14 + uVar15,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar10 || iVar17 + iVar9 * -4 < 0 != SBORROW4(iVar17,iVar10)) goto code_r0x0c605462;
  goto LAB_0c605466;
code_r0x0c605462:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar16 < iVar17) {
LAB_0c605466:
    *(int *)((int)auStack_68 + iVar16) = (int)lVar3;
    iVar6 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar10 && iVar16 + iVar9 * -4 < 0 == SBORROW4(iVar16,iVar10)) {
      if (iVar16 != iVar9 * 8 && iVar16 + iVar9 * -8 < 0 == SBORROW4(iVar16,iVar9 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar16) = uVar13;
        (**(code **)(param_5 + 0xb0))(auStack_a8,auStack_68);
        iVar5 = FUN_0c603c10(param_2,auStack_a8,param_2,iVar8);
        if (iVar5 != 0) {
          FUN_0c603ba0(param_2,param_2,pbVar12,iVar8);
        }
        if (0 < iVar8) {
          func_0x0c4c8db0(param_1,auStack_88,(uint)bVar1 << 2);
        }
        return;
      }
      iVar17 = iVar16 + iVar9 * -4;
      lVar4 = CONCAT44(iVar5,uVar13);
      goto LAB_0c60543e;
    }
    goto LAB_0c605430;
  }
  goto LAB_0c60543e;
}


