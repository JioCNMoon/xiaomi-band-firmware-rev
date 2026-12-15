// FUN_0c6cb1ec @ 0xc6cb1ec  (thumb)

void FUN_0c6cb1ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  undefined4 unaff_r7;
  int iVar9;
  undefined4 in_lr;
  
  iVar9 = *(int *)(param_1 + 0xc);
  if (((iVar9 == 0) || (*(char *)(iVar9 + 0x35) == '\0')) ||
     (puVar4 = (ushort *)func_0x0c595db0(param_2), puVar4 == (ushort *)0x0)) {
    return;
  }
  iVar8 = *(int *)(iVar9 + 0x38);
  uVar1 = *puVar4;
  if (iVar8 != 0) {
    iVar5 = func_0x0c596478(iVar8);
    iVar5 = iVar5 + -1;
    if (-1 < iVar5) {
      do {
        iVar7 = func_0x0c597210(iVar8,iVar5);
        if (iVar7 == 0) break;
        iVar6 = func_0x0c596168(iVar7,0x2cdc4700);
        iVar5 = iVar5 + -1;
        if (((iVar6 != 0) && (*(int *)(iVar7 + 0x18) != 0)) &&
           (*(uint *)(*(int *)(iVar7 + 0x18) + 0x18) == (uint)uVar1)) {
          func_0x0c597748(iVar7);
          break;
        }
      } while (iVar5 != -1);
    }
  }
  if (*(int *)(iVar9 + 0xc) == 0) {
    FUN_0ca4ef40(4,0,0x2cc6d2c0,0x2cc6cf4c,0x2cdd1ff0);
    return;
  }
  iVar8 = FUN_0c6c9f3c(*(int *)(iVar9 + 0xc),puVar4,0,param_4);
  FUN_0c6cec60(*(undefined4 *)(iVar9 + 0xc));
  iVar5 = *(int *)(iVar9 + 0xc);
  if ((*(short *)(iVar5 + 0x8c0) == 2) && (iVar8 != 0)) {
    uVar3 = func_0x0c596478(iVar8);
    if (1 < uVar3) {
      FUN_0c6c9ee0(iVar8);
    }
    iVar5 = *(int *)(iVar9 + 0xc);
  }
  uVar2 = func_0x0c596478(iVar5);
  FUN_0ca4ef40(6,0,0x2cc6d2e4,0x2cc6cf4c,0x2cdd1ff0,uVar2,unaff_r4,unaff_r5,unaff_r7,in_lr);
  return;
}


