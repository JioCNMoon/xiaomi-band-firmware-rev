// FUN_0c0a02f6 @ 0xc0a02f6  (thumb)

void FUN_0c0a02f6(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r5;
  uint uVar9;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar10;
  int unaff_r9;
  
  while( true ) {
    sVar1 = (short)unaff_r5;
    if (param_1 == 0) break;
    iVar2 = func_0x0c0c7f18(param_1,0,0x6e);
    unaff_r5 = sVar1 + iVar2;
    *(int *)(unaff_r7 + 8) = iVar2;
    iVar2 = func_0x0c0c7f18(param_1,0,0x6c);
    *(int *)(unaff_r7 + 8) = iVar2;
    iVar7 = func_0x0c0c7f18(param_1,0,0x6d);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    iVar8 = iVar7;
    if (iVar7 < 1) {
      iVar8 = 1;
    }
    unaff_r8 = unaff_r8 * iVar2 * 0x100 >> 0x10;
    *(int *)(unaff_r7 + 8) = iVar7;
    unaff_r9 = unaff_r9 * iVar8 * 0x100 >> 0x10;
    param_1 = FUN_0c07c538(param_1);
  }
  if (((sVar1 != 0) || (unaff_r8 != 0x100)) || (unaff_r9 != 0x100)) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    FUN_0c0a7ec4(unaff_r6 + 0x50,(int)-sVar1,(int)(short)(0x10000 / unaff_r8),
                 (int)(short)(0x10000 / unaff_r9));
  }
  uVar10 = *(undefined4 *)(unaff_r7 + 4);
  if ((*(byte *)(unaff_r6 + 0x9c) & 0xf) == 3) {
    uVar3 = FUN_0c07aac0(uVar10);
    uVar4 = FUN_0c07aa8c(uVar10);
    uVar9 = FUN_0c09f970(uVar10,*(undefined4 *)(unaff_r6 + 0x50),uVar4,uVar3);
    uVar6 = FUN_0c07a0c0(uVar10);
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
    uVar4 = FUN_0c07a164(uVar10);
    uVar5 = FUN_0c09f970(uVar10,*(undefined4 *)(unaff_r6 + 0x54),uVar3,uVar4);
    uVar6 = FUN_0c07a0c0(uVar10);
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
  iVar8 = *(int *)(unaff_r6 + 0x5c);
  iVar7 = *(int *)(unaff_r6 + 0x84);
  iVar2 = iVar8 + uVar5;
  if ((int)(iVar8 + uVar5) < iVar7) {
    uVar5 = iVar7 - iVar8;
    iVar2 = iVar7;
  }
  if (*(int *)(unaff_r6 + 0x8c) < iVar2) {
    uVar5 = *(int *)(unaff_r6 + 0x8c) - iVar8;
  }
  iVar8 = *(int *)(unaff_r6 + 0x58);
  iVar7 = *(int *)(unaff_r6 + 0x80);
  iVar2 = iVar8 + uVar9;
  if ((int)(iVar8 + uVar9) < iVar7) {
    uVar9 = iVar7 - iVar8;
    iVar2 = iVar7;
  }
  if (*(int *)(unaff_r6 + 0x88) < iVar2) {
    uVar9 = *(int *)(unaff_r6 + 0x88) - iVar8;
  }
  FUN_0c07b850(*(undefined4 *)(unaff_r7 + 4),uVar9,uVar5);
  if (-1 < (int)((uint)*(byte *)(unaff_r6 + 0xe) << 0x1e)) {
    *(uint *)(unaff_r6 + 0x58) = *(int *)(unaff_r6 + 0x58) + uVar9;
    *(uint *)(unaff_r6 + 0x5c) = *(int *)(unaff_r6 + 0x5c) + uVar5;
  }
  return;
}


