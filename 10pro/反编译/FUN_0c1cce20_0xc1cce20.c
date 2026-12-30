// FUN_0c1cce20 @ 0xc1cce20  (thumb)

undefined8
FUN_0c1cce20(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            longlong *param_6)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  if (param_4 - 2U < 2) {
    uVar10 = ActResBP(param_1,0x2cb3b088);
  }
  else {
    uVar10 = FUN_0c1bdc28();
  }
  iVar2 = (int)(uVar10 >> 0x20);
  piVar1 = (int *)uVar10;
  if (iVar2 == 6) {
    return CONCAT44(6,piVar1);
  }
  uVar7 = *(uint *)((int)param_6 + 4);
  lVar11 = *param_6;
  lVar3 = *param_6;
  if (uVar7 < 0xfffffff5) {
    uVar6 = uVar7 + 0xb;
    lVar3 = *param_6;
    if (uVar6 < 0x12) {
      if (3 < (int)uVar7) {
        if (uVar7 != 6) goto LAB_0c1ccef2;
LAB_0c1ccf12:
        if ((0xfffffff4ffffffff < uVar10) && (iVar8 = *piVar1, *piVar1 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar1,iVar2);
        }
        uVar7 = 0;
        uVar5 = 6;
        goto LAB_0c1cce8c;
      }
      goto LAB_0c1cce54;
    }
LAB_0c1cce9e:
    uVar5 = (undefined4)lVar3;
    iVar9 = (int)((ulonglong)lVar3 >> 0x20) + 0x7ff8000c;
    iVar4 = FUN_0c67e3e0(uVar5,iVar9,uVar5,iVar9);
    iVar8 = 0;
    if (iVar4 != 0) goto LAB_0c1cce5c;
    iVar8 = FUN_0c67e390(uVar5,iVar9,0,0xc1e00000);
    if ((iVar8 == 0) && (iVar8 = FUN_0c67e3cc(uVar5,iVar9,0xffc00000,0x41dfffff), iVar8 == 0)) {
      iVar8 = FUN_0c67e40c(uVar5,iVar9);
      goto LAB_0c1cce58;
    }
LAB_0c1ccee4:
    uVar7 = 0;
    uVar5 = 0xfffffff4;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar11 = lVar3;
LAB_0c1cce54:
    while (iVar8 = (int)lVar11, lVar11 < 0) {
LAB_0c1ccef2:
      do {
        lVar11 = FUN_0c1c4fdc(param_1);
        iVar8 = (int)((ulonglong)lVar11 >> 0x20);
        uVar6 = iVar8 + 0xb;
        if (iVar8 == 6) goto LAB_0c1ccf12;
        lVar3 = lVar11;
        if (0x11 < uVar6) goto LAB_0c1cce9e;
      } while (0x3ffffffff < lVar11);
    }
LAB_0c1cce58:
    if (iVar8 < 0) goto LAB_0c1ccee4;
LAB_0c1cce5c:
    if ((int)(piVar1[1] & 0x7fffffffU) <= iVar8) goto LAB_0c1ccee4;
    uVar5 = 0;
    if (*(char *)((int)piVar1 + 7) < '\0') {
      uVar7 = (uint)*(ushort *)((int)piVar1 + (iVar8 + 8) * 2);
    }
    else {
      uVar7 = (uint)*(byte *)((int)piVar1 + iVar8 + 0x10);
    }
  }
  if ((0xfffffff4ffffffff < uVar10) && (iVar8 = *piVar1, *piVar1 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar1,iVar2);
    return CONCAT44(uVar5,uVar7);
  }
LAB_0c1cce8c:
  return CONCAT44(uVar5,uVar7);
}


