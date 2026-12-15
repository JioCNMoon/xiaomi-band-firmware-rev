// FUN_0ca60db8 @ 0xca60db8  (thumb)

undefined4 FUN_0ca60db8(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint unaff_r6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  bool bVar10;
  int iStack_1c;
  
  iVar5 = *(int *)(param_1 + 4);
  if ((iVar5 == 0) || (param_2 == 0)) {
    return 0xffffffea;
  }
  iStack_1c = param_2;
  if (*(int *)(iVar5 + 0x88) != 0) {
    FUN_0ca42594(*(int *)(iVar5 + 0x88) + 0x14);
  }
  FUN_0ca42594(iVar5 + 0x10);
  bVar10 = (*(byte *)(iVar5 + 0x4d) & 0xfd) == 1;
  if (bVar10) {
    unaff_r6 = (uint)*(byte *)(iVar5 + 0x30);
  }
  if (bVar10) {
    uVar7 = (unaff_r6 << 0x1c) >> 0x1f;
  }
  else {
    uVar7 = 0;
  }
  if (*(int *)(iVar5 + 200) == 0) {
    piVar9 = (int *)(iVar5 + 200);
  }
  else {
    piVar9 = (int *)(iVar5 + 0xd4);
    if (*(int *)(iVar5 + 0xd4) != 0) {
      FUN_0ca3dfe4(0x2ccfe6ac,0xe9,0x2cbbc434);
      uVar8 = 0xfffffff4;
      goto LAB_0ca60e1c;
    }
  }
  iVar6 = *(int *)(iVar5 + 0x88);
  if ((iVar6 == 0) ||
     ((iVar6 = FUN_0ca5c254(), iVar6 != 0 &&
      (iVar6 = *(int *)(iVar5 + 0x88), *(int *)(iVar6 + 0x28) << 0x1e < 0)))) {
    iVar6 = FUN_0ca580ac(iVar6,iVar5 + 8,iVar5 + 0xc);
    if (iVar6 == 0) {
      uVar8 = 0xfffffff0;
      goto LAB_0ca60e1c;
    }
    *piVar9 = iVar5;
    piVar9[1] = iStack_1c;
    piVar9[2] = iVar6;
    *(undefined4 *)(iVar6 + 0x14) = 0x22800;
    *(int **)(iVar6 + 0x10) = piVar9;
    *(undefined4 *)(iVar6 + 0xc) = 0xca60d21;
    iVar3 = *(int *)(iStack_1c + 4);
    if (iVar3 << 0x1d < 0) {
      *(undefined4 *)(iVar6 + 0x14) = 0x22810;
      if (uVar7 == 0) {
        iVar3 = *(int *)(iStack_1c + 4);
        uVar8 = 0x32c12;
      }
      else {
        uVar8 = 0x33c12;
        *(undefined4 *)(iVar6 + 0x14) = 0x23810;
        iVar3 = *(int *)(iStack_1c + 4);
      }
    }
    else {
      uVar8 = 0x32c02;
    }
    if (iVar3 << 0x1f < 0) {
      *(undefined4 *)(iVar6 + 0x14) = uVar8;
    }
    *(int **)(iStack_1c + 0x14) = piVar9;
    if (*(int *)(iVar5 + 0x8c) == 0) {
      bVar2 = *(byte *)(iVar5 + 0x49) & 1;
    }
    else {
      bVar2 = 1;
    }
    bVar1 = *(byte *)(iVar5 + 0x30);
    if ((uVar7 == 0) && ((bVar1 & 0x50) == 0)) {
      if ((bVar1 & 0x80) == 0) {
        uVar4 = 0x6b;
      }
      else {
        uVar4 = 0x6f;
      }
      bVar2 = bVar2 | 0x18;
      *(undefined2 *)(iVar5 + 0x24) = uVar4;
    }
    else if (((int)((uint)bVar1 << 0x19) < 0) && (iVar6 = FUN_0ca5e7ec(iVar5), -1 < iVar6)) {
      bVar2 = bVar2 | 4;
    }
  }
  else {
    bVar2 = 0x18;
    *(undefined2 *)(iVar5 + 0x24) = 100;
  }
  FUN_0ca28594(&iStack_1c,1,bVar2);
  uVar8 = 0;
LAB_0ca60e1c:
  iVar6 = *(int *)(iVar5 + 0x88);
  FUN_0ca42720(iVar5 + 0x10);
  if (iVar6 != 0) {
    FUN_0ca42720(iVar6 + 0x14);
  }
  return uVar8;
}


