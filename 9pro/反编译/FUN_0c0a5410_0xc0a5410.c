// FUN_0c0a5410 @ 0xc0a5410  (thumb)

int FUN_0c0a5410(int param_1)

{
  undefined2 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  ushort uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined4 auStack_70 [3];
  undefined2 auStack_64 [24];
  
  iVar18 = param_1 + 8;
  iVar6 = func_0x0c484b22(iVar18,0);
  iVar19 = param_1 + 0x2c;
  iVar7 = func_0x0c484b22(iVar19,0);
  iVar16 = param_1 + 0x38;
  iVar8 = func_0x0c484b22(iVar16,0);
  iVar21 = param_1 + 0x20;
  iVar9 = func_0x0c484b22(iVar21,0);
  iVar22 = param_1 + 0x14;
  iVar10 = func_0x0c484b22(iVar22,0);
  iVar11 = func_0x0c484b22(param_1 + 0x44,0);
  iVar12 = func_0x0c484b22(param_1 + 0x50,0);
  iVar13 = func_0x0c484b22(param_1 + 0x5c,0);
  if (iVar7 == 0) {
    if (iVar6 == 0) {
      return -0x4080;
    }
    if (((iVar8 != 0) || (iVar9 == 0)) || (iVar10 == 0)) {
      if (iVar8 != 0 || iVar9 != 0) {
        return -0x4080;
      }
      if (iVar10 != 0) {
        iVar10 = 1;
      }
      if (iVar10 == 0) {
        return -0x4080;
      }
      iVar10 = 0;
      if (iVar6 != 0) goto LAB_0c0a5520;
      goto LAB_0c0a551c;
    }
    puVar3 = auStack_70;
    puVar4 = (undefined4 *)0x2c62adbc;
    do {
      puVar17 = puVar4;
      puVar15 = puVar3;
      uVar14 = puVar17[1];
      *puVar15 = *puVar17;
      puVar15[1] = uVar14;
      puVar3 = puVar15 + 2;
      puVar4 = puVar17 + 2;
    } while (puVar17 + 2 != (undefined4 *)0x2c62adec);
    uVar1 = *(undefined2 *)(puVar17 + 3);
    puVar15[2] = uRam2c62adec;
    *(undefined2 *)(puVar15 + 3) = uVar1;
    if (((*(int *)(param_1 + 0x34) != 0) || (*(int *)(param_1 + 0x40) != 0)) ||
       ((((iVar10 = func_0x0c484b22(iVar18), iVar10 < 1 ||
          ((iVar10 = func_0x0c484b22(iVar21,1), iVar10 < 1 ||
           (iVar10 = func_0x0c484a9e(iVar21,iVar18), -1 < iVar10)))) ||
         (iVar10 = func_0x0c484b22(iVar22,1), iVar10 < 1)) ||
        (iVar10 = func_0x0c484a9e(iVar22,iVar18), -1 < iVar10)))) {
      iVar10 = -4;
      goto LAB_0c0a5556;
    }
    func_0x0c484654(auStack_7c);
    func_0x0c484654(auStack_88);
    iVar10 = func_0x0c484d6a(auStack_88,iVar21,iVar22);
    if ((iVar10 == 0) && (iVar10 = func_0x0c484d3c(auStack_88,auStack_88,1), iVar10 == 0)) {
      uVar5 = func_0x0c48489e(auStack_88);
      if (uVar5 != 0) {
        iVar10 = func_0x0c484a22(auStack_88,uVar5);
        if (iVar10 != 0) goto LAB_0c0a55e0;
        uVar23 = (uint)((**(uint **)(param_1 + 0x10) & 7) == 1);
        do {
          func_0x0c4847dc(auStack_7c,*(undefined1 *)((int)auStack_70 + uVar23));
          iVar10 = func_0x0c485898(iVar19,auStack_7c,iVar18);
          if (iVar10 != 0) goto LAB_0c0a55e0;
          iVar10 = func_0x0c484b22(iVar19,1);
          if (iVar10 == 0) {
            iVar10 = func_0x0c4853fe(auStack_7c,auStack_7c,auStack_88,iVar18,iVar16);
            if (iVar10 != 0) goto LAB_0c0a55e0;
            uVar20 = 1;
            do {
              iVar10 = func_0x0c484b22(auStack_7c,1);
              if (iVar10 == 0) break;
              iVar10 = func_0x0c484d0e(auStack_7c,auStack_7c,1);
              if ((iVar10 != 0) || (iVar10 = func_0x0c485898(iVar19,auStack_7c,iVar18), iVar10 != 0)
                 ) goto LAB_0c0a55e0;
              iVar10 = func_0x0c484b22(iVar19,1);
              if ((iVar10 == 1) && (iVar10 = func_0x0c484a9e(iVar19,iVar18), iVar10 == -1)) {
                iVar10 = func_0x0c484ffc(iVar16,0,iVar18,iVar19);
                goto LAB_0c0a55e0;
              }
              iVar10 = func_0x0c484d3c(auStack_7c,auStack_7c,1);
              if (((iVar10 != 0) || (iVar10 = func_0x0c484d6a(auStack_7c,auStack_7c), iVar10 != 0))
                 || (iVar10 = func_0x0c485398(auStack_7c,auStack_7c,iVar18), iVar10 != 0))
              goto LAB_0c0a55e0;
              uVar20 = uVar20 + 1;
            } while (uVar20 <= uVar5);
            iVar10 = func_0x0c484b22(auStack_7c,1);
            if (iVar10 != 0) break;
          }
          uVar23 = uVar23 + 1 & 0xffff;
        } while (uVar23 != 0x36);
      }
      iVar10 = -4;
    }
LAB_0c0a55e0:
    func_0x0c484664(auStack_7c);
    func_0x0c484664(auStack_88);
    if (iVar10 != 0) goto LAB_0c0a5556;
  }
  else {
    if (((iVar8 == 0) || (iVar9 == 0)) || (iVar10 == 0)) {
      if ((iVar6 == 0) && (iVar7 == 0)) {
        return -0x4080;
      }
      if ((iVar8 == 0) || (iVar9 != 0)) {
        iVar10 = 0;
        goto LAB_0c0a54d4;
      }
      if (iVar10 == 0) goto LAB_0c0a54d4;
      iVar10 = 1;
      if (iVar6 == 0) {
        bVar2 = true;
        goto LAB_0c0a54ec;
      }
LAB_0c0a588a:
      iVar6 = func_0x0c484b22(iVar21,0);
      if ((((iVar6 != 0) || (iVar6 = func_0x0c484b22(iVar19,1), iVar6 < 1)) ||
          (iVar6 = func_0x0c484b22(iVar16,1), iVar6 < 1)) ||
         (iVar6 = func_0x0c484b22(iVar22,0), iVar6 == 0)) {
        iVar6 = -4;
LAB_0c0a589e:
        return iVar6 + -0x4080;
      }
      func_0x0c484654(auStack_7c);
      func_0x0c484654(auStack_70);
      iVar6 = func_0x0c484d3c(auStack_7c,iVar19,1);
      if (((iVar6 == 0) && (iVar6 = func_0x0c484d3c(auStack_70,iVar16,1), iVar6 == 0)) &&
         ((iVar6 = func_0x0c485898(iVar21,auStack_7c,auStack_70), iVar6 == 0 &&
          ((iVar6 = func_0x0c484d6a(auStack_7c,auStack_7c,auStack_70), iVar6 == 0 &&
           (iVar6 = func_0x0c484ffc(auStack_7c,0,auStack_7c,iVar21), iVar6 == 0)))))) {
        iVar6 = func_0x0c485a2c(iVar21,iVar22,auStack_7c);
      }
      func_0x0c484664(auStack_7c);
      func_0x0c484664(auStack_70);
      if (iVar6 != 0) goto LAB_0c0a589e;
    }
    else {
      iVar10 = 1;
LAB_0c0a54d4:
      if (iVar6 != 0) {
        if (iVar10 == 0) {
          return -0x4080;
        }
        goto LAB_0c0a55f4;
      }
      if (iVar10 == 0) {
        return -0x4080;
      }
      if ((iVar7 != 0) && (iVar8 != 0)) {
        bVar2 = false;
LAB_0c0a54ec:
        iVar6 = func_0x0c484d6a(iVar18,iVar19,iVar16);
        if (iVar6 != 0) {
          return iVar6 + -0x4080;
        }
        uVar14 = func_0x0c4848e6(iVar18);
        *(undefined4 *)(param_1 + 4) = uVar14;
        if (bVar2) goto LAB_0c0a588a;
      }
    }
LAB_0c0a551c:
    if (iVar10 == 0) goto LAB_0c0a5520;
  }
LAB_0c0a55f4:
  if (((iVar11 == 0) || (iVar12 == 0)) || (iVar13 == 0)) {
    func_0x0c484654(auStack_70);
    iVar10 = func_0x0c484d3c(auStack_70,iVar19,1);
    if (((iVar10 == 0) && (iVar10 = func_0x0c485398(param_1 + 0x44,iVar21,auStack_70), iVar10 == 0))
       && ((iVar10 = func_0x0c484d3c(auStack_70,iVar16,1), iVar10 == 0 &&
           (iVar10 = func_0x0c485398(param_1 + 0x50,iVar21,auStack_70), iVar10 == 0)))) {
      iVar10 = func_0x0c485a2c(param_1 + 0x5c,iVar16,iVar19);
    }
    func_0x0c484664(auStack_70);
    if (iVar10 != 0) {
LAB_0c0a5556:
      return iVar10 + -0x4080;
    }
  }
  iVar10 = 1;
LAB_0c0a5520:
  iVar10 = func_0x0c4521d4(param_1,iVar10);
  return iVar10;
}


