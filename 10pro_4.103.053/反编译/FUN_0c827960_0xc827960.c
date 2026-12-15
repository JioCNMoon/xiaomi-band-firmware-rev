// FUN_0c827960 @ 0xc827960  (thumb)

void FUN_0c827960(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  
  iVar7 = *(int *)(param_1 + 0x40);
  if (iVar7 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    return;
  }
  iVar9 = param_1 + 0x44;
  if (param_2 < 0) {
    if (*(int *)(param_1 + 0x50) + -1 <= *(int *)(iVar7 + 8)) {
      return;
    }
LAB_0c8279a8:
    if (*(char *)(param_1 + 0x59) != '\0') {
      uVar10 = *(uint *)(param_1 + 0x5c);
      uVar2 = (int)(param_2 * uVar10) / *(int *)(param_1 + 0x3c);
      uVar14 = uVar2;
      if (((int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) < (int)uVar10) ||
         (uVar14 = uVar10, 0 < (int)uVar2)) {
        FUN_0c82749c(param_1,uVar14);
      }
      else {
        FUN_0c82749c(param_1,-uVar10);
      }
      goto LAB_0c827ad2;
    }
    uVar14 = (param_2 * 100) / *(int *)(param_1 + 0x3c);
    if (99 < (int)((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f))) {
      if ((int)uVar14 < 1) {
        uVar14 = 0xffffff9c;
      }
      else {
        uVar14 = 100;
      }
    }
    puVar1 = (undefined4 *)func_0x0c597308(iVar9);
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c827ad2;
  }
  else {
    if (param_2 != 0) {
      if (*(int *)(iVar7 + 8) < 0) {
        return;
      }
      if ((*(char *)(param_1 + 0x58) == '\0') && (*(int *)(iVar7 + 8) == 0)) {
        return;
      }
      goto LAB_0c8279a8;
    }
    if (*(char *)(param_1 + 0x59) != '\0') {
      iVar7 = 0;
      if (*(int *)(param_1 + 0x5c) < 1) {
        iVar7 = -*(int *)(param_1 + 0x5c);
      }
      iVar9 = *(int *)(param_1 + 0x68);
      puVar12 = *(undefined4 **)(param_1 + 0x40);
      func_0x0c596248(*(undefined4 *)(param_1 + 0x34),iVar9,iVar9);
      func_0x0c597290(*(undefined4 *)(param_1 + 0x34),8,-*(int *)(param_1 + 100),0);
      func_0x0c5974f0(*(undefined4 *)(param_1 + 0x34));
      iVar4 = func_0x0c5967c8(*(undefined4 *)(param_1 + 0x34));
      iVar4 = iVar4 + iVar9 / 2;
      iVar11 = func_0x0c597850(*(undefined4 *)(param_1 + 0x34));
      iVar11 = iVar9 / 2 + iVar11;
      iVar7 = iVar7 + iVar11;
      FUN_0c8273a8(param_1,puVar12,iVar4,iVar11,iVar7);
      puVar1 = puVar12;
      iVar9 = iVar7;
      while (puVar1 = (undefined4 *)func_0x0c596278(param_1 + 0x44,puVar1),
            puVar1 != (undefined4 *)0x0) {
        iVar3 = *(int *)(param_1 + 0x5c);
        iVar9 = iVar9 - iVar3;
        iVar8 = iVar9 - iVar11;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        iVar6 = iVar8 - iVar3 * (*(uint *)(param_1 + 0x60) >> 1);
        if (iVar6 < 1) {
          uVar14 = 0xff;
        }
        else if ((iVar3 < 1) || (iVar3 <= iVar6)) {
          uVar14 = 0;
        }
        else {
          uVar14 = ((iVar3 - iVar6) * 0xff) / iVar3 & 0xff;
        }
        iVar3 = *(int *)(param_1 + 0x70);
        *(undefined2 *)(puVar1 + 3) = 0;
        iVar3 = iVar3 / 2;
        func_0x0c596248(*puVar1,*(undefined4 *)(param_1 + 0x70));
        func_0x0c595e38(*puVar1,iVar4 - iVar3,iVar9 - iVar3);
        func_0x0c596838(*puVar1,0);
        func_0x0c596708(*puVar1,uVar14,0);
        iVar6 = *(int *)(param_1 + 0x70);
        iVar3 = iVar6;
        if (0 < *(int *)(param_1 + 0x5c)) {
          iVar3 = iVar6 - (*(int *)(param_1 + 0x74) * iVar8) / *(int *)(param_1 + 0x5c);
        }
        func_0x0c596248(puVar1[1],iVar6);
        func_0x0c5972b8(puVar1[1],iVar6 / 2,0);
        func_0x0c596ef0(puVar1[1],iVar6 / 2,0);
        if (iVar3 < 1) {
          iVar3 = 1;
        }
        iVar8 = (iVar3 << 8) / *(int *)(param_1 + 0x70);
        uVar13 = puVar1[1];
        func_0x0c596340(uVar13,iVar8,0);
        func_0x0c596a80(uVar13,iVar8,0);
      }
      while (puVar12 = (undefined4 *)func_0x0c597628(param_1 + 0x44,puVar12),
            puVar12 != (undefined4 *)0x0) {
        iVar7 = iVar7 + *(int *)(param_1 + 0x5c);
        FUN_0c8273a8(param_1,puVar12,iVar4,iVar11,iVar7);
      }
      return;
    }
    puVar1 = (undefined4 *)func_0x0c597308(iVar9);
    uVar14 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  }
  do {
    iVar7 = (int)*(short *)(puVar1 + 3) + uVar14;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 0xe10;
    }
    func_0x0c596838(*puVar1,iVar7,0);
    iVar4 = *(int *)(param_1 + 0x70);
    if (0x708 < iVar7) {
      iVar7 = 0xe10 - iVar7;
    }
    iVar11 = iVar4 - (iVar7 * *(int *)(param_1 + 0x74)) / 100;
    if (iVar11 < 1) {
      iVar11 = 1;
    }
    func_0x0c596248(puVar1[1],iVar4);
    func_0x0c5972b8(puVar1[1],iVar4 / 2,0);
    func_0x0c596ef0(puVar1[1],iVar4 / 2,0);
    iVar4 = (iVar11 << 8) / *(int *)(param_1 + 0x70);
    uVar13 = puVar1[1];
    func_0x0c596340(uVar13,iVar4,0);
    func_0x0c596a80(uVar13,iVar4,0);
    iVar7 = iVar7 + (*(uint *)(param_1 + 0x60) >> 1) * -100;
    if (iVar7 < 1) {
      uVar2 = 0xff;
    }
    else if (iVar7 < 100) {
      uVar2 = (uint)((int)((ulonglong)(uint)((100 - iVar7) * 0xff) * 0x51eb851f >> 0x20) << 0x13) >>
              0x18;
    }
    else {
      uVar2 = 0;
    }
    func_0x0c596708(*puVar1,uVar2,0);
    puVar1 = (undefined4 *)func_0x0c597628(iVar9,puVar1);
  } while (puVar1 != (undefined4 *)0x0);
  if (param_2 == 0) {
    return;
  }
LAB_0c827ad2:
  if (param_2 < 1) {
    uVar5 = 4;
  }
  else {
    uVar5 = 8;
  }
  *(undefined1 *)(param_1 + 0x38) = uVar5;
  return;
}


