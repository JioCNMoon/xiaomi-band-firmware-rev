// FUN_0c1e6790 @ 0xc1e6790  (thumb)

undefined4 FUN_0c1e6790(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  
  uVar7 = FUN_0c1e452c();
  iVar3 = (int)(uVar7 >> 0x20);
  piVar1 = (int *)uVar7;
  if (iVar3 == 6) {
    return 0;
  }
  uVar11 = 0;
  uVar10 = uVar7;
  uVar8 = FUN_0c1c7794(param_1,0x5d,piVar1,iVar3,0x5d);
  iVar4 = (int)(uVar8 >> 0x20);
  piVar2 = (int *)uVar8;
  if (iVar4 == 6) {
    uVar9 = 0x600000000;
    goto LAB_0c1e67e2;
  }
  if (iVar4 == -1) {
    uVar5 = (uint)*(ushort *)((int)piVar2 + 6);
    if (uVar5 == 0xd) {
LAB_0c1e6838:
      uVar9 = FUN_0c1bf0a8(param_1,0,piVar2,0xffffffff,uVar7,0x300000000,0,0,2);
      iVar4 = *piVar2;
      *piVar2 = iVar4 + -1;
      if (iVar4 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar2,
                     0xffffffff);
      }
      goto LAB_0c1e67e2;
    }
    if (uVar5 == 0x29) {
      if (*(char *)(piVar2[8] + 0x10) != '\0') goto LAB_0c1e6838;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar5 * 0x18 + 0x10) != 0)
    goto LAB_0c1e6838;
LAB_0c1e6816:
    iVar6 = *piVar2;
    *piVar2 = iVar6 + -1;
    if (iVar6 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar2,iVar4);
    }
  }
  else if (0xfffffff4ffffffff < uVar8) goto LAB_0c1e6816;
  uVar9 = FUN_0c1e4a7c(param_1,0,piVar1,iVar3,0,0,uVar10,uVar11);
LAB_0c1e67e2:
  if ((0xfffffff4ffffffff < uVar7) && (iVar4 = *piVar1, *piVar1 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar9 >> 0x20),piVar1,iVar3);
    return (int)uVar9;
  }
  return (int)uVar9;
}


