// FUN_0c0a0278 @ 0xc0a0278  (thumb)

void FUN_0c0a0278(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iStack_34;
  int aiStack_30 [3];
  
  if ((*(int *)(param_1 + 0x50) == 0) && (*(int *)(param_1 + 0x54) == 0)) {
    return;
  }
  iStack_34 = *(int *)(param_1 + 0x78);
  if (iStack_34 == 0) {
    iStack_34 = FUN_0c09fe70(param_1);
    if (iStack_34 == 0) {
      return;
    }
    iVar10 = *(int *)(param_1 + 0x78);
    iVar2 = FUN_0c0761d4(iVar10,0x80);
    if (iVar2 == 0) {
      FUN_0c0a7770(param_1 + 0x80,0xe0000001,0xe0000001,0x1fffffff,0x1fffffff);
LAB_0c0a04b2:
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
      iVar2 = FUN_0c07a0f8(iVar10);
      if (iVar2 == 2) {
        uVar3 = FUN_0c09f5f0(iVar10,*(undefined4 *)(iVar10 + 0x28),0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x84) = uVar3;
        uVar3 = FUN_0c09f5f0(iVar10,0xe0000001,*(undefined4 *)(iVar10 + 0x28),0);
      }
      else if (iVar2 == 3) {
        iVar2 = *(int *)(iVar10 + 0x20) +
                ((*(int *)(iVar10 + 0x28) - *(int *)(iVar10 + 0x20)) + 1) / 2;
        uVar3 = FUN_0c09f5f0(iVar10,iVar2 + 1,0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x84) = uVar3;
        uVar3 = FUN_0c09f5f0(iVar10,0xe0000001,iVar2 + -1,0);
      }
      else if (iVar2 == 1) {
        uVar3 = FUN_0c09f5f0(iVar10,*(int *)(iVar10 + 0x20) + 1,0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x84) = uVar3;
        uVar3 = FUN_0c09f5f0(iVar10,0xe0000001,*(int *)(iVar10 + 0x20) + -1,0);
      }
      else {
        uVar3 = 0x1fffffff;
        *(undefined4 *)(param_1 + 0x84) = 0xe0000001;
      }
      *(undefined4 *)(param_1 + 0x8c) = uVar3;
      iVar2 = FUN_0c07a0e0(iVar10);
      if (iVar2 == 2) {
        uVar3 = FUN_0c09f7b0(iVar10,*(undefined4 *)(iVar10 + 0x24),0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x80) = uVar3;
        uVar3 = FUN_0c09f7b0(iVar10,0xe0000001,*(undefined4 *)(iVar10 + 0x24),0);
        *(undefined4 *)(param_1 + 0x88) = uVar3;
        goto LAB_0c0a04b2;
      }
      if (iVar2 == 3) {
        iVar2 = *(int *)(iVar10 + 0x1c) +
                ((*(int *)(iVar10 + 0x24) - *(int *)(iVar10 + 0x1c)) + 1) / 2;
        uVar3 = FUN_0c09f7b0(iVar10,iVar2 + 1,0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x80) = uVar3;
        uVar3 = FUN_0c09f7b0(iVar10,0xe0000001,iVar2 + -1,0);
        *(undefined4 *)(param_1 + 0x88) = uVar3;
        goto LAB_0c0a04b2;
      }
      if (iVar2 == 1) {
        uVar3 = FUN_0c09f7b0(iVar10,*(undefined4 *)(iVar10 + 0x1c),0x1fffffff,0);
        *(undefined4 *)(param_1 + 0x80) = uVar3;
        uVar3 = FUN_0c09f7b0(iVar10,0xe0000001,*(undefined4 *)(iVar10 + 0x1c),0);
        *(undefined4 *)(param_1 + 0x88) = uVar3;
        goto LAB_0c0a04b2;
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
    FUN_0c076178(*(undefined4 *)(param_1 + 0x70),0x20);
    func_0x0c0c7dd0(iStack_34,9,0);
    if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1e) < 0) {
      return;
    }
  }
  iVar11 = 0x100;
  sVar8 = 0;
  iVar10 = 0x100;
  iVar2 = iStack_34;
  do {
    aiStack_30[0] = func_0x0c0c7f18(iVar2,0,0x6e);
    sVar8 = sVar8 + (short)aiStack_30[0];
    iVar1 = func_0x0c0c7f18(iVar2,0,0x6c);
    aiStack_30[0] = iVar1;
    aiStack_30[0] = func_0x0c0c7f18(iVar2,0,0x6d);
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    iVar7 = aiStack_30[0];
    if (aiStack_30[0] < 1) {
      iVar7 = 1;
    }
    iVar10 = iVar10 * iVar1 * 0x100 >> 0x10;
    iVar11 = iVar11 * iVar7 * 0x100 >> 0x10;
    iVar2 = FUN_0c07c538(iVar2);
  } while (iVar2 != 0);
  if (((sVar8 != 0) || (iVar10 != 0x100)) || (iVar11 != 0x100)) {
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    FUN_0c0a7ec4(param_1 + 0x50,(int)-sVar8,(int)(short)(0x10000 / iVar10),
                 (int)(short)(0x10000 / iVar11),aiStack_30,0);
  }
  if ((*(byte *)(param_1 + 0x9c) & 0xf) == 3) {
    uVar3 = FUN_0c07aac0(iStack_34);
    uVar4 = FUN_0c07aa8c(iStack_34);
    uVar9 = FUN_0c09f970(iStack_34,*(undefined4 *)(param_1 + 0x50),uVar4,uVar3,3);
    uVar6 = FUN_0c07a0c0(iStack_34);
    if ((uVar6 & 1) != 0) {
      uVar5 = 0;
      goto LAB_0c0a0374;
    }
    uVar5 = 0;
    if ((int)uVar9 < 1) goto LAB_0c0a0374;
    uVar9 = 0;
  }
  else {
    uVar3 = FUN_0c07a150();
    uVar4 = FUN_0c07a164(iStack_34);
    uVar5 = FUN_0c09f970(iStack_34,*(undefined4 *)(param_1 + 0x54),uVar3,uVar4,0xc);
    uVar6 = FUN_0c07a0c0(iStack_34);
    uVar9 = 0;
LAB_0c0a0374:
    if (-1 < (int)(uVar6 << 0x1e)) {
      uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
    }
    if (((uVar6 & 4) == 0) && (0 < (int)uVar5)) {
      uVar5 = 0;
      goto LAB_0c0a0388;
    }
  }
  if (-1 < (int)(uVar6 << 0x1c)) {
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  }
LAB_0c0a0388:
  iVar11 = *(int *)(param_1 + 0x5c);
  iVar10 = *(int *)(param_1 + 0x84);
  iVar2 = iVar11 + uVar5;
  if ((int)(iVar11 + uVar5) < iVar10) {
    uVar5 = iVar10 - iVar11;
    iVar2 = iVar10;
  }
  if (*(int *)(param_1 + 0x8c) < iVar2) {
    uVar5 = *(int *)(param_1 + 0x8c) - iVar11;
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
  FUN_0c07b850(iStack_34,uVar9,uVar5);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xe) << 0x1e)) {
    *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + uVar9;
    *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + uVar5;
  }
  return;
}


