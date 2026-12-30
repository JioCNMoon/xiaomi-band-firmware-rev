// FUN_0c1ccc88 @ 0xc1ccc88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c1ccc88(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            longlong *param_6)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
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
  uVar6 = *(uint *)((int)param_6 + 4);
  lVar11 = *param_6;
  lVar3 = *param_6;
  if (uVar6 < 0xfffffff5) {
    uVar8 = uVar6 + 0xb;
    lVar3 = *param_6;
    if (uVar8 < 0x12) {
      if (3 < (int)uVar6) {
        if (uVar6 != 6) goto LAB_0c1ccd44;
LAB_0c1ccd64:
        if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar8,piVar1,iVar2);
        }
        uVar6 = 0;
        uVar5 = 6;
        goto LAB_0c1ccce4;
      }
      goto LAB_0c1cccbc;
    }
LAB_0c1cccf6:
    uVar5 = (undefined4)lVar3;
    iVar9 = (int)((ulonglong)lVar3 >> 0x20) + 0x7ff8000c;
    iVar4 = FUN_0c67e3e0(uVar5,iVar9,uVar5,iVar9);
    iVar7 = 0;
    if (iVar4 != 0) goto LAB_0c1cccc4;
    iVar7 = FUN_0c67e390(uVar5,iVar9,0,0xc1e00000);
    if ((iVar7 == 0) && (iVar7 = FUN_0c67e3cc(uVar5,iVar9,_FUN_0c1cce08,0x41dfffff), iVar7 == 0)) {
      iVar7 = FUN_0c67e40c(uVar5,iVar9);
      goto LAB_0c1cccc0;
    }
LAB_0c1cccce:
    uVar6 = 0;
    uVar5 = 3;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar11 = lVar3;
LAB_0c1cccbc:
    while (iVar7 = (int)lVar11, lVar11 < 0) {
LAB_0c1ccd44:
      do {
        lVar11 = FUN_0c1c4fdc(param_1);
        iVar7 = (int)((ulonglong)lVar11 >> 0x20);
        uVar8 = iVar7 + 0xb;
        if (iVar7 == 6) goto LAB_0c1ccd64;
        lVar3 = lVar11;
        if (0x11 < uVar8) goto LAB_0c1cccf6;
      } while (0x3ffffffff < lVar11);
    }
LAB_0c1cccc0:
    if (iVar7 < 0) goto LAB_0c1cccce;
LAB_0c1cccc4:
    if ((int)(piVar1[1] & 0x7fffffffU) <= iVar7) goto LAB_0c1cccce;
    if (*(char *)((int)piVar1 + 7) < '\0') {
      uVar6 = (uint)*(ushort *)((int)piVar1 + iVar7 * 2 + 0x10);
      if (((uVar6 - 0xd800 < 0x400) && (iVar7 + 1 < (int)(piVar1[1] & 0x7fffffffU))) &&
         (uVar8 = (uint)*(ushort *)((int)piVar1 + iVar7 * 2 + 0x12), uVar8 - 0xdc00 < 0x400)) {
        uVar6 = (uVar8 & 0x3ff | (uVar6 & 0x3ff) << 10) + 0x10000;
      }
    }
    else {
      uVar6 = (uint)*(byte *)((int)piVar1 + iVar7 + 0x10);
    }
    uVar5 = 0;
  }
  if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar1,iVar2);
    return CONCAT44(uVar5,uVar6);
  }
LAB_0c1ccce4:
  return CONCAT44(uVar5,uVar6);
}


