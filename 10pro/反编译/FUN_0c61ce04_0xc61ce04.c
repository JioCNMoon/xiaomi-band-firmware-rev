// FUN_0c61ce04 @ 0xc61ce04  (thumb)

void FUN_0c61ce04(int param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iStack_20;
  int iStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uVar4 = *(uint *)(param_1 + 0x60);
  *(uint *)(param_1 + 0x60) = uVar4 - 1;
  if (0x50 < (uVar4 & 0xffff)) {
    return;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = 0;
  uVar4 = *(uint *)(param_1 + 0x60);
  *(uint *)(param_1 + 0x60) = *(ushort *)(param_1 + 8) + uVar4;
  if (iVar6 != 0) {
    do {
      iVar7 = *(int *)(iVar6 + 0xc);
      FUN_0c6188c8(param_1,iVar6,0x24);
      uVar3 = *(short *)(param_1 + 8) - 1;
      *(ushort *)(param_1 + 8) = uVar3;
      iVar6 = iVar7;
    } while (iVar7 != 0);
    uVar4 = *(int *)(param_1 + 0x60) - (uint)uVar3;
    iVar6 = 0;
  }
  uVar2 = uVar4 & 0xffff;
  *(uint *)(param_1 + 0x60) = uVar4;
  if (0x50 < uVar2) {
    return;
  }
  if (uVar2 < 0xd) {
    FUN_0c61230c(param_1,5);
  }
  else if (uVar2 < 0x44) {
    return;
  }
  *(undefined4 *)(param_1 + 0x60) = 0x43;
  uVar9 = 0xc61ce6d;
  iVar7 = FUN_0c611ff0(param_1,0x2cc04e5c);
  piVar10 = &iStack_20;
  uVar4 = *(uint *)(iVar7 + 0x60);
  *(uint *)(iVar7 + 0x60) = uVar4 - 1;
  iStack_20 = param_1;
  iStack_1c = iVar6;
  puStack_18 = &stack0xfffffff0;
  uStack_14 = uVar9;
  if ((uVar4 & 0xffff) < 0x51) {
    iVar6 = *(int *)(*(int *)(iVar7 + 0x14) + 0xc);
    *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0xc) = 0;
    uVar4 = *(uint *)(iVar7 + 0x60);
    *(uint *)(iVar7 + 0x60) = *(ushort *)(iVar7 + 8) + uVar4;
    if (iVar6 != 0) {
      do {
        iVar8 = *(int *)(iVar6 + 0xc);
        FUN_0c6188c8(iVar7,iVar6,0x24);
        uVar3 = *(short *)(iVar7 + 8) - 1;
        *(ushort *)(iVar7 + 8) = uVar3;
        iVar6 = iVar8;
      } while (iVar8 != 0);
      uVar4 = *(int *)(iVar7 + 0x60) - (uint)uVar3;
      iVar6 = 0;
    }
    uVar2 = uVar4 & 0xffff;
    *(uint *)(iVar7 + 0x60) = uVar4;
    if (uVar2 < 0x51) {
      if (0xc < uVar2) {
        if (uVar2 < 0x44) goto LAB_0c61ce82;
        *(undefined4 *)(iVar7 + 0x60) = 0x43;
        FUN_0c611ff0(iVar7,0x2cc04e5c);
      }
      uVar9 = 0xc61cef5;
      iVar1 = FUN_0c61230c(iVar7,5);
      iVar8 = *(int *)(*(int *)(iVar1 + 0x14) + 0xc);
      *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0xc) = 0;
      uVar4 = *(uint *)(iVar1 + 0x60);
      *(uint *)(iVar1 + 0x60) = *(ushort *)(iVar1 + 8) + uVar4;
      if (iVar8 != 0) {
        do {
          iVar5 = *(int *)(iVar8 + 0xc);
          FUN_0c6188c8(iVar1,iVar8,0x24,uVar4,iVar7,iVar6,piVar10,uVar9);
          uVar3 = *(short *)(iVar1 + 8) - 1;
          uVar4 = (uint)uVar3;
          *(ushort *)(iVar1 + 8) = uVar3;
          iVar8 = iVar5;
        } while (iVar5 != 0);
        uVar4 = *(int *)(iVar1 + 0x60) - uVar4;
      }
      *(uint *)(iVar1 + 0x60) = uVar4;
      return;
    }
  }
LAB_0c61ce82:
  iVar6 = FUN_0c6189a4(iVar7,0x24,0);
  *(int *)(*(int *)(iVar7 + 0x14) + 0xc) = iVar6;
  uVar9 = *(undefined4 *)(iVar7 + 0x14);
  *(undefined4 *)(iVar6 + 0x14) = 0;
  *(undefined4 *)(iVar6 + 8) = uVar9;
  *(undefined4 *)(iVar6 + 0xc) = 0;
  *(short *)(iVar7 + 8) = *(short *)(iVar7 + 8) + 1;
  return;
}


