// FUN_0c27db38 @ 0xc27db38  (thumb)

undefined4 FUN_0c27db38(int param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r8;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = param_4;
  if (param_4 == 0) {
    uVar2 = param_4;
    FUN_0ca3dfe4(0x2cbe5d14,0x51b,0,0,0);
LAB_0c27dc02:
    if (uVar2 != 7) {
      FUN_0ca3dfe4(0x2cbe5d14,0x51c,0);
      goto LAB_0c27dc12;
    }
  }
  else {
    uVar2 = (uint)*(byte *)(param_2 + 8);
    unaff_r4 = param_1;
    unaff_r5 = param_2;
    unaff_r8 = param_3;
    if ((uVar2 & 0xfd) != 0xc) goto LAB_0c27dc02;
  }
  if (*(int *)(unaff_r5 + 0x6c) < 0) {
    return 0xfffffff7;
  }
  if (-1 < *(int *)(unaff_r5 + 0x30) << 0x10) {
    return 0xffffffe0;
  }
  iVar5 = *(int *)(unaff_r5 + 0x34);
  *(undefined1 *)(unaff_r4 + 4) = 3;
  iVar4 = unaff_r4 + 0x2c;
  *(int *)(*(int *)(unaff_r5 + 4) + 0x10) = *(int *)(*(int *)(unaff_r5 + 4) + 0x10) + 1;
  iVar1 = unaff_r4 + 0x44;
  *(int *)(unaff_r4 + 0x2c) = iVar4;
  *(int *)(unaff_r4 + 0x30) = iVar4;
  *(undefined4 *)(unaff_r4 + 0x20) = param_5;
  *(int *)(unaff_r4 + 0x28) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x40) = 0;
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(int *)(unaff_r4 + 0x38) = iVar1;
  if (4 < param_4) {
    iVar1 = FUN_0c27adf4(param_4 << 3);
    *(int *)(unaff_r4 + 0x38) = iVar1;
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
  }
  func_0x0c595e30(iVar1,unaff_r8,param_4 << 3);
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(uint *)(unaff_r4 + 0x3c) = param_4;
  iVar1 = FUN_0c27b770(unaff_r8,param_4);
  *(int *)(unaff_r5 + 0x34) = iVar1 + *(int *)(unaff_r5 + 0x34);
  *(int *)(unaff_r4 + 0x2c) = unaff_r5 + 0x70;
  piVar3 = *(int **)(unaff_r5 + 0x74);
  *(int **)(unaff_r4 + 0x30) = piVar3;
  *piVar3 = iVar4;
  *(int *)(unaff_r5 + 0x74) = iVar4;
  if (*(int *)(unaff_r5 + 0x40) != 0) {
    return 0;
  }
  if (iVar5 != 0) {
    iVar1 = *(int *)(unaff_r5 + 0x30) << 0xb;
    if (-1 < iVar1) {
      FUN_0c278e90(*(undefined4 *)(unaff_r5 + 4),unaff_r5 + 0x48,4);
      return 0;
    }
    FUN_0ca3dfe4(0x2cbe5d14,0x57a,0,iVar1,uVar6);
    return 0xffffffe0;
  }
LAB_0c27dc12:
  FUN_0c27d00c(unaff_r5);
  return 0;
}


