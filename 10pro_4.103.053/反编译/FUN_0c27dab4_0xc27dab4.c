// FUN_0c27dab4 @ 0xc27dab4  (thumb)

undefined4 FUN_0c27dab4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_r4;
  uint uVar6;
  int unaff_r5;
  int unaff_r8;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar2 = (uint)*(byte *)(param_2 + 8);
  uVar6 = uVar2 & 0xfd;
  if ((uVar6 == 0xc) || (uVar2 == 7)) {
    if (((*(uint *)(param_2 + 0x30) & 0x8200) == 0x8000) &&
       ((*(int *)(param_2 + 0x44) == 0 && ((*(uint *)(param_2 + 0x30) & 3) == 0)))) {
      if (-1 < *(int *)(param_2 + 0x6c)) {
        *(undefined1 *)(param_1 + 4) = 4;
        *(int *)(*(int *)(param_2 + 4) + 0x10) = *(int *)(*(int *)(param_2 + 4) + 0x10) + 1;
        *(int *)(param_1 + 0x20) = param_2;
        *(undefined4 *)(param_1 + 0x24) = param_3;
        *(int *)(param_2 + 0x44) = param_1;
        *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffff7fff;
        if (*(int *)(param_2 + 0x70) == param_2 + 0x70) {
          FUN_0c2791a8(*(undefined4 *)(param_2 + 4),param_2 + 0x48);
        }
        return 0;
      }
      FUN_0ca3dfe4(0x2cbe5d14,0x49b,0);
    }
    return 0xffffff95;
  }
  iVar1 = 0;
  uVar9 = FUN_0ca3dfe4(0x2cbe5d14,0x490);
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  uVar6 = (uint)*(byte *)(iVar1 + uVar6);
  uVar10 = uVar2;
  uVar11 = uVar6;
  if (uVar2 == 0) {
    uVar3 = uVar2;
    FUN_0ca3dfe4(0x2cbe5d14,0x51b,0);
LAB_0c27dc02:
    uVar9 = CONCAT44(unaff_r5,uVar6);
    if (uVar3 != 7) {
      FUN_0ca3dfe4(0x2cbe5d14,0x51c,0);
      goto LAB_0c27dc12;
    }
  }
  else {
    uVar3 = (uint)*(byte *)(iVar5 + 8);
    uVar6 = (uint)uVar9;
    unaff_r5 = iVar5;
    unaff_r8 = iVar1;
    if ((uVar3 & 0xfd) != 0xc) goto LAB_0c27dc02;
  }
  unaff_r5 = (int)((ulonglong)uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  if (*(int *)(unaff_r5 + 0x6c) < 0) {
    return 0xfffffff7;
  }
  if (-1 < *(int *)(unaff_r5 + 0x30) << 0x10) {
    return 0xffffffe0;
  }
  iVar8 = *(int *)(unaff_r5 + 0x34);
  *(undefined1 *)(iVar5 + 4) = 3;
  iVar7 = iVar5 + 0x2c;
  *(int *)(*(int *)(unaff_r5 + 4) + 0x10) = *(int *)(*(int *)(unaff_r5 + 4) + 0x10) + 1;
  iVar1 = iVar5 + 0x44;
  *(int *)(iVar5 + 0x2c) = iVar7;
  *(int *)(iVar5 + 0x30) = iVar7;
  *(undefined4 *)(iVar5 + 0x20) = unaff_r4;
  *(int *)(iVar5 + 0x28) = unaff_r5;
  *(undefined4 *)(iVar5 + 0x40) = 0;
  *(undefined4 *)(iVar5 + 0x24) = 0;
  *(int *)(iVar5 + 0x38) = iVar1;
  if (4 < uVar2) {
    iVar1 = FUN_0c27adf4(uVar2 << 3);
    *(int *)(iVar5 + 0x38) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
  }
  func_0x0c595e30(iVar1,unaff_r8,uVar2 << 3);
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(uint *)(iVar5 + 0x3c) = uVar2;
  iVar1 = FUN_0c27b770(unaff_r8,uVar2);
  *(int *)(unaff_r5 + 0x34) = iVar1 + *(int *)(unaff_r5 + 0x34);
  *(int *)(iVar5 + 0x2c) = unaff_r5 + 0x70;
  piVar4 = *(int **)(unaff_r5 + 0x74);
  *(int **)(iVar5 + 0x30) = piVar4;
  *piVar4 = iVar7;
  *(int *)(unaff_r5 + 0x74) = iVar7;
  if (*(int *)(unaff_r5 + 0x40) != 0) {
    return 0;
  }
  if (iVar8 != 0) {
    iVar5 = *(int *)(unaff_r5 + 0x30) << 0xb;
    if (-1 < iVar5) {
      FUN_0c278e90(*(undefined4 *)(unaff_r5 + 4),unaff_r5 + 0x48,4);
      return 0;
    }
    FUN_0ca3dfe4(0x2cbe5d14,0x57a,0,iVar5,uVar10,uVar11);
    return 0xffffffe0;
  }
LAB_0c27dc12:
  FUN_0c27d00c(unaff_r5);
  return 0;
}


