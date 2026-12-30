// FUN_0c1f7f44 @ 0xc1f7f44  (thumb)

int * FUN_0c1f7f44(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint unaff_r5;
  int unaff_r8;
  int *unaff_r9;
  undefined8 uVar5;
  
  switch(unaff_r5) {
  case 0:
    goto code_r0x0c1f7f6a;
  case 1:
code_r0x0c1f7f6a:
    uVar5 = FUN_0c1e167c();
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    piVar2 = (int *)uVar5;
    if (iVar3 == 6) {
      return piVar2;
    }
    if (iVar3 == -1) {
      uVar1 = *(ushort *)((int)piVar2 + 6);
      if (uVar1 < 8) {
        if (3 < uVar1) goto LAB_0c1f7f88;
        goto LAB_0c1f7fc6;
      }
      if (uVar1 != 10) goto LAB_0c1f7fc6;
      goto LAB_0c1f7f88;
    }
    goto LAB_0c1f7fc6;
  case 0xfffffff8:
    uVar5 = FUN_0c1e167c(param_1,7,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x38),
                         *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x3c));
    break;
  case 0xfffffff9:
    uVar5 = FUN_0c1e167c(param_1,5,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x28),
                         *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x2c));
    FUN_0c1c86a8();
    break;
  default:
    piVar2 = (int *)ActResBP(param_1,0x2cb3afdc);
    return piVar2;
  case 0xffffffff:
  case 6:
    if (unaff_r5 < 0xfffffff5) {
      return unaff_r9;
    }
    *unaff_r9 = *unaff_r9 + 1;
    return unaff_r9;
  }
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  piVar2 = (int *)uVar5;
  if (iVar3 == 6) {
    return piVar2;
  }
  iVar4 = *unaff_r9;
  *unaff_r9 = iVar4 + 1;
  if (iVar3 == -1) {
    uVar1 = *(ushort *)((int)piVar2 + 6);
    if (uVar1 < 8) {
      if (3 < uVar1) {
LAB_0c1f7f88:
        if ((0xfffffff4 < (uint)piVar2[9]) &&
           (iVar3 = *(int *)piVar2[8] + -1, *(int *)piVar2[8] = iVar3, iVar3 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
        }
        piVar2[8] = (int)unaff_r9;
        piVar2[9] = unaff_r5;
        return piVar2;
      }
    }
    else if (uVar1 == 10) goto LAB_0c1f7f88;
  }
  *unaff_r9 = iVar4;
  if (iVar4 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r8 + 0x10));
  }
LAB_0c1f7fc6:
  ActResBP();
  return piVar2;
}


