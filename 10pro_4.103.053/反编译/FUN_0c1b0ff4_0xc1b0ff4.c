// FUN_0c1b0ff4 @ 0xc1b0ff4  (thumb)

int FUN_0c1b0ff4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined4 uVar10;
  char cVar11;
  int *piVar12;
  int iStack_20;
  int iStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uVar5 = *(uint *)(param_1 + 0x60);
  *(uint *)(param_1 + 0x60) = uVar5 - 1;
  if (0x50 < (uVar5 & 0xffff)) {
    return param_1;
  }
  iVar8 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = 0;
  uVar5 = *(uint *)(param_1 + 0x60);
  *(uint *)(param_1 + 0x60) = *(ushort *)(param_1 + 8) + uVar5;
  iVar1 = param_1;
  if (iVar8 != 0) {
    do {
      iVar9 = *(int *)(iVar8 + 0xc);
      iVar1 = FUN_0c1aca54(param_1,iVar8,0x24);
      uVar4 = *(short *)(param_1 + 8) - 1;
      *(ushort *)(param_1 + 8) = uVar4;
      iVar8 = iVar9;
    } while (iVar9 != 0);
    uVar5 = *(int *)(param_1 + 0x60) - (uint)uVar4;
    iVar8 = 0;
  }
  uVar3 = uVar5 & 0xffff;
  *(uint *)(param_1 + 0x60) = uVar5;
  if (0x50 < uVar3) {
    return iVar1;
  }
  if (uVar3 < 0xd) {
    FUN_0c1a6450(param_1,5);
  }
  else if (uVar3 < 0x44) {
    return iVar1;
  }
  iVar9 = 0x43;
  cVar11 = '\0';
  *(undefined4 *)(param_1 + 0x60) = 0x43;
  uVar10 = 0xc1b105d;
  iVar1 = FUN_0c1a6134(param_1,0x2cbbd1c0);
  if (cVar11 == '\0') {
    if ((int)(iVar9 + uVar3) < 0x51) {
      iVar1 = 0;
    }
    else {
      *(undefined4 *)(unaff_r8 + 0x2e0) = unaff_r6;
      iVar1 = iVar1 + -0x50;
      *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + uVar3;
    }
    return iVar1;
  }
  piVar12 = &iStack_20;
  uVar3 = *(uint *)(iVar1 + 0x60);
  uVar5 = uVar3 - 1;
  iVar9 = iVar1;
  iStack_20 = param_1;
  iStack_1c = iVar8;
  puStack_18 = &stack0xfffffff0;
  uStack_14 = uVar10;
  while (*(uint *)(iVar9 + 0x60) = uVar5, (uVar3 & 0xffff) < 0x51) {
    iVar8 = *(int *)(*(int *)(iVar9 + 0x14) + 0xc);
    *(undefined4 *)(*(int *)(iVar9 + 0x14) + 0xc) = 0;
    uVar3 = *(uint *)(iVar9 + 0x60);
    *(uint *)(iVar9 + 0x60) = *(ushort *)(iVar9 + 8) + uVar3;
    if (iVar8 != 0) {
      do {
        iVar9 = *(int *)(iVar8 + 0xc);
        FUN_0c1aca54(iVar1,iVar8,0x24);
        uVar4 = *(short *)(iVar1 + 8) - 1;
        *(ushort *)(iVar1 + 8) = uVar4;
        iVar8 = iVar9;
      } while (iVar9 != 0);
      uVar3 = *(int *)(iVar1 + 0x60) - (uint)uVar4;
      iVar8 = 0;
    }
    uVar5 = uVar3 & 0xffff;
    *(uint *)(iVar1 + 0x60) = uVar3;
    if (0x50 < uVar5) break;
    if (0xc < uVar5) {
      if (uVar5 < 0x44) break;
      uVar3 = 0x43;
      *(undefined4 *)(iVar1 + 0x60) = 0x43;
      FUN_0c1a6134(iVar1,0x2cbbd1c0);
    }
    cVar11 = '\0';
    uVar10 = 0xc1b10e5;
    iVar9 = FUN_0c1a6450(iVar1);
    if (cVar11 != '\0') {
      iVar6 = *(int *)(*(int *)(iVar9 + 0x14) + 0xc);
      *(undefined4 *)(*(int *)(iVar9 + 0x14) + 0xc) = 0;
      uVar5 = *(uint *)(iVar9 + 0x60);
      *(uint *)(iVar9 + 0x60) = *(ushort *)(iVar9 + 8) + uVar5;
      iVar2 = iVar9;
      if (iVar6 != 0) {
        do {
          iVar7 = *(int *)(iVar6 + 0xc);
          iVar2 = FUN_0c1aca54(iVar9,iVar6,0x24,uVar5,iVar1,iVar8,piVar12,uVar10);
          uVar4 = *(short *)(iVar9 + 8) - 1;
          uVar5 = (uint)uVar4;
          *(ushort *)(iVar9 + 8) = uVar4;
          iVar6 = iVar7;
        } while (iVar7 != 0);
        uVar5 = *(int *)(iVar9 + 0x60) - uVar5;
      }
      *(uint *)(iVar9 + 0x60) = uVar5;
      return iVar2;
    }
  }
  iVar8 = FUN_0c1acb30(iVar1,0x24,0);
  *(int *)(*(int *)(iVar1 + 0x14) + 0xc) = iVar8;
  uVar10 = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(iVar8 + 0x14) = 0;
  *(undefined4 *)(iVar8 + 8) = uVar10;
  *(undefined4 *)(iVar8 + 0xc) = 0;
  *(short *)(iVar1 + 8) = *(short *)(iVar1 + 8) + 1;
  return iVar8;
}


