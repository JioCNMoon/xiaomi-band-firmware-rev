// FUN_0c16a204 @ 0xc16a204  (thumb)

void FUN_0c16a204(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if ((*(int *)(param_1 + 0x50) == 0) && (*(int *)(param_1 + 0x54) == 0)) {
    return;
  }
  iStack_34 = *(int *)(param_1 + 0x78);
  if (iStack_34 == 0) {
    iStack_34 = FUN_0c169cfc(param_1);
    if (iStack_34 == 0) {
      return;
    }
    iVar10 = *(int *)(param_1 + 0x78);
    iVar2 = FUN_0c13d740(iVar10,0x80);
    if (iVar2 == 0) {
      FUN_0c172d78(param_1 + 0x80,0xe0000001,0xe0000001,0x1fffffff,0x1fffffff);
LAB_0c16a4ba:
      if (*(int *)(param_1 + 0x80) == 0) {
        iVar2 = *(int *)(param_1 + 0x88);
        *(undefined4 *)(param_1 + 0x80) = 0xe0000001;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x88);
      }
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x88) = 0x1fffffff;
      }
    }
    else {
      iVar2 = FUN_0c1416ac(iVar10);
      if (iVar2 == 2) {
        uVar5 = FUN_0c16914c(iVar10,*(undefined4 *)(iVar10 + 0x28),0x1fffffff,0,0,0);
        *(undefined4 *)(param_1 + 0x84) = uVar5;
        uVar5 = FUN_0c16914c(iVar10,0xe0000001,*(undefined4 *)(iVar10 + 0x28),0,0,0);
      }
      else if (iVar2 == 3) {
        iVar2 = *(int *)(iVar10 + 0x20) +
                ((*(int *)(iVar10 + 0x28) - *(int *)(iVar10 + 0x20)) + 1) / 2;
        uVar5 = FUN_0c16914c(iVar10,iVar2 + 1,0x1fffffff,0,0,0);
        *(undefined4 *)(param_1 + 0x84) = uVar5;
        uVar5 = FUN_0c16914c(iVar10,0xe0000001,iVar2 + -1,0,0,0);
      }
      else if (iVar2 == 1) {
        uVar5 = FUN_0c16914c(iVar10,*(int *)(iVar10 + 0x20) + 1,0x1fffffff,0,0,0);
        *(undefined4 *)(param_1 + 0x84) = uVar5;
        uVar5 = FUN_0c16914c(iVar10,0xe0000001,*(int *)(iVar10 + 0x20) + -1,0,0,0);
      }
      else {
        uVar5 = 0x1fffffff;
        *(undefined4 *)(param_1 + 0x84) = 0xe0000001;
      }
      *(undefined4 *)(param_1 + 0x8c) = uVar5;
      iVar2 = FUN_0c141694(iVar10);
      if (iVar2 == 2) {
        uVar5 = FUN_0c169404(iVar10,*(undefined4 *)(iVar10 + 0x24),0x1fffffff,0,0,0);
        *(undefined4 *)(param_1 + 0x80) = uVar5;
        uVar5 = *(undefined4 *)(iVar10 + 0x24);
LAB_0c16a4ac:
        uVar5 = FUN_0c169404(iVar10,0xe0000001,uVar5,0,0,0);
        *(undefined4 *)(param_1 + 0x88) = uVar5;
        goto LAB_0c16a4ba;
      }
      if (iVar2 == 3) {
        iVar2 = *(int *)(iVar10 + 0x1c) +
                ((*(int *)(iVar10 + 0x24) - *(int *)(iVar10 + 0x1c)) + 1) / 2;
        uVar5 = FUN_0c169404(iVar10,iVar2 + 1,0x1fffffff,0,0,0);
        *(undefined4 *)(param_1 + 0x80) = uVar5;
        uVar5 = FUN_0c169404(iVar10,0xe0000001,iVar2 + -1,0,0,0);
        *(undefined4 *)(param_1 + 0x88) = uVar5;
        goto LAB_0c16a4ba;
      }
      if (iVar2 == 1) {
        uVar5 = FUN_0c169404(iVar10,*(undefined4 *)(iVar10 + 0x1c),0x1fffffff,0,0,0);
        *(undefined4 *)(param_1 + 0x80) = uVar5;
        uVar5 = *(undefined4 *)(iVar10 + 0x1c);
        goto LAB_0c16a4ac;
      }
      *(undefined4 *)(param_1 + 0x88) = 0x1fffffff;
      *(undefined4 *)(param_1 + 0x80) = 0xe0000001;
    }
    if (*(int *)(param_1 + 0x84) == 0) {
      *(undefined4 *)(param_1 + 0x84) = 0xe0000001;
    }
    if (*(int *)(param_1 + 0x8c) == 0) {
      *(undefined4 *)(param_1 + 0x8c) = 0x1fffffff;
    }
    FUN_0c13d6d4(*(undefined4 *)(param_1 + 0x70),0x20);
    func_0x0c196174(iStack_34,9,0);
    if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1e) < 0) {
      return;
    }
  }
  iVar11 = 0x100;
  sVar8 = 0;
  iVar10 = 0x100;
  iVar2 = iStack_34;
  do {
    iStack_30 = func_0x0c195d2c(iVar2,0,0x6e);
    sVar8 = sVar8 + (short)iStack_30;
    iVar1 = func_0x0c195d2c(iVar2,0,0x6c);
    iStack_30 = iVar1;
    iStack_30 = func_0x0c195d2c(iVar2,0,0x6d);
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    iVar6 = iStack_30;
    if (iStack_30 < 1) {
      iVar6 = 1;
    }
    iVar10 = iVar10 * iVar1 * 0x100 >> 0x10;
    iVar11 = iVar11 * iVar6 * 0x100 >> 0x10;
    iVar2 = FUN_0c143f18(iVar2);
  } while (iVar2 != 0);
  if (((sVar8 != 0) || (iVar10 != 0x100)) || (iVar11 != 0x100)) {
    iStack_30 = 0;
    uStack_2c = 0;
    FUN_0c1734cc(param_1 + 0x50,(int)-sVar8,(int)(short)(0x10000 / iVar10),
                 (int)(short)(0x10000 / iVar11),&iStack_30,0);
  }
  if ((*(byte *)(param_1 + 0x9c) & 0xf) == 3) {
    iVar2 = FUN_0c142060(iStack_34);
    uVar9 = FUN_0c14202c(iStack_34);
    uVar4 = *(uint *)(param_1 + 0x50);
    iVar10 = FUN_0c13d740(iStack_34,0x20);
    if (iVar10 == 0) {
      if ((int)(uVar4 + iVar2) < 0) {
        uVar4 = -iVar2;
      }
      if ((int)uVar4 <= (int)uVar9) {
        uVar9 = uVar4;
      }
      uVar4 = FUN_0c141674(iStack_34);
    }
    else {
      uVar9 = FUN_0c1698ac(iStack_34,uVar4,uVar9,iVar2,3);
      uVar4 = FUN_0c141674(iStack_34);
    }
    if ((uVar4 & 1) != 0) {
      uVar3 = 0;
      goto LAB_0c16a314;
    }
    uVar3 = 0;
    if ((int)uVar9 < 1) goto LAB_0c16a314;
    uVar9 = 0;
  }
  else {
    uVar3 = FUN_0c141704(iStack_34);
    iVar2 = FUN_0c141718(iStack_34);
    uVar7 = *(uint *)(param_1 + 0x54);
    iVar10 = FUN_0c13d740(iStack_34,0x20);
    if (iVar10 == 0) {
      if ((int)(uVar7 + iVar2) < 0) {
        uVar7 = -iVar2;
      }
      if ((int)uVar3 < (int)uVar7) {
        uVar4 = FUN_0c141674(iStack_34);
        uVar9 = 0;
      }
      else {
        uVar4 = FUN_0c141674(iStack_34);
        uVar9 = 0;
        uVar3 = uVar7;
      }
    }
    else {
      uVar3 = FUN_0c1698ac(iStack_34,uVar7,uVar3,iVar2,0xc);
      uVar4 = FUN_0c141674(iStack_34);
      uVar9 = 0;
    }
LAB_0c16a314:
    if (-1 < (int)(uVar4 << 0x1e)) {
      uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
    }
    if (((uVar4 & 4) == 0) && (0 < (int)uVar3)) {
      uVar3 = 0;
      goto LAB_0c16a328;
    }
  }
  if (-1 < (int)(uVar4 << 0x1c)) {
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  }
LAB_0c16a328:
  iVar11 = *(int *)(param_1 + 0x5c);
  iVar10 = *(int *)(param_1 + 0x84);
  iVar2 = iVar11 + uVar3;
  if ((int)(iVar11 + uVar3) < iVar10) {
    uVar3 = iVar10 - iVar11;
    iVar2 = iVar10;
  }
  if (*(int *)(param_1 + 0x8c) < iVar2) {
    uVar3 = *(int *)(param_1 + 0x8c) - iVar11;
  }
  iVar11 = *(int *)(param_1 + 0x58);
  iVar10 = *(int *)(param_1 + 0x80);
  iVar2 = iVar11 + uVar9;
  if ((int)(iVar11 + uVar9) < iVar10) {
    uVar9 = iVar10 - iVar11;
    iVar2 = iVar10;
  }
  if (*(int *)(param_1 + 0x88) < iVar2) {
    uVar9 = *(int *)(param_1 + 0x88) - iVar11;
  }
  FUN_0c1431c4(iStack_34,uVar9,uVar3);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xe) << 0x1e)) {
    *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uVar9;
    *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + uVar3;
  }
  return;
}


