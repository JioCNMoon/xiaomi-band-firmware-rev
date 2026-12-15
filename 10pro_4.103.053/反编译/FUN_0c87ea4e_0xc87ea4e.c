// FUN_0c87ea4e @ 0xc87ea4e  (thumb)

/* WARNING: Possible PIC construction at 0x0c87e6b8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c87e6bc) */
/* WARNING: Removing unreachable block (ram,0x0c596b38) */

void FUN_0c87ea4e(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  undefined2 unaff_r8;
  int iVar9;
  int unaff_r9;
  undefined4 unaff_r10;
  
  *(undefined4 *)(unaff_r5 + 0x68) = unaff_r10;
  *(undefined2 *)(unaff_r5 + 100) = unaff_r8;
  func_0x0c596958();
  iVar8 = 0;
  do {
    while (iVar9 = *(int *)(unaff_r5 + 0x68), *(int *)(unaff_r6 + iVar8) == 0) {
      *(undefined4 *)(iVar9 + iVar8) = 0;
      iVar8 = iVar8 + 0x2c;
      if (unaff_r9 == iVar8) goto LAB_0c87ea7a;
    }
    uVar4 = FUN_0ca4e878();
    *(undefined4 *)(iVar9 + iVar8) = uVar4;
    iVar8 = iVar8 + 0x2c;
  } while (iVar8 != unaff_r9);
LAB_0c87ea7a:
  piVar6 = *(int **)(unaff_r5 + 0x68);
  if ((int)((uint)*(byte *)(unaff_r6 + 0x28) << 0x1f) < 0) {
    uVar1 = *(ushort *)((int)piVar6 + 10);
  }
  else {
    uVar1 = *(ushort *)(piVar6 + 2);
  }
  uVar5 = (uint)uVar1;
  if ((code *)piVar6[8] == (code *)0x0) {
    unaff_r7[9] = unaff_r7[9];
    unaff_r7[8] = unaff_r7[6];
    unaff_r7[7] = unaff_r7[5];
    unaff_r7[6] = unaff_r7[4];
    unaff_r7[5] = unaff_r7[3];
    unaff_r7[4] = unaff_r7[2];
    unaff_r7[3] = unaff_r7[1];
    if (*piVar6 == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = func_0x0c5975d8();
    }
    if (piVar6[1] != 0) {
      sVar3 = func_0x0c5975d8();
      sVar2 = sVar2 + sVar3;
    }
    sVar2 = sVar2 + 0x10;
    iVar8 = func_0x0c596660(sVar2);
    if (iVar8 == 0) {
      return;
    }
    uVar7 = piVar6[1];
    if (*piVar6 == 0) {
      *unaff_r7 = uVar7;
      FUN_0ca46938(iVar8,sVar2,0x2cc79bf0,uVar5);
    }
    else if (uVar7 == 0) {
      *unaff_r7 = uVar5;
      FUN_0ca46938(iVar8,sVar2,0x2cc2fad0);
    }
    else {
      unaff_r7[1] = uVar7;
      *unaff_r7 = uVar5;
      FUN_0ca46938(iVar8,sVar2,0x2ccc1734);
    }
  }
  else {
    iVar8 = (*(code *)piVar6[8])(uVar5,piVar6[9]);
    if (iVar8 == 0) {
      return;
    }
  }
  (*(code *)0x1c0737f9)();
  return;
}


