// FUN_0c2292b8 @ 0xc2292b8  (thumb)

undefined8
FUN_0c2292b8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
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
    uVar10 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar10 = FUN_0c21a550();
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
        if (uVar6 != 6) goto LAB_0c229374;
LAB_0c229394:
        if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar8,piVar1,iVar2);
        }
        uVar6 = 0;
        uVar5 = 6;
        goto LAB_0c229314;
      }
      goto LAB_0c2292ec;
    }
LAB_0c229326:
    uVar5 = (undefined4)lVar3;
    iVar9 = (int)((ulonglong)lVar3 >> 0x20) + 0x7ff8000c;
    iVar4 = FUN_0ca9d940(uVar5,iVar9,uVar5,iVar9);
    iVar7 = 0;
    if (iVar4 != 0) goto LAB_0c2292f4;
    iVar7 = FUN_0ca9d8f0(uVar5,iVar9,0,0xc1e00000);
    if ((iVar7 == 0) && (iVar7 = FUN_0ca9d92c(uVar5,iVar9,0xffc00000,0x41dfffff), iVar7 == 0)) {
      iVar7 = FUN_0ca9d96c(uVar5,iVar9);
      goto LAB_0c2292f0;
    }
LAB_0c2292fe:
    uVar6 = 0;
    uVar5 = 3;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar11 = lVar3;
LAB_0c2292ec:
    while (iVar7 = (int)lVar11, lVar11 < 0) {
LAB_0c229374:
      do {
        lVar11 = FUN_0c2217d4(param_1);
        iVar7 = (int)((ulonglong)lVar11 >> 0x20);
        uVar8 = iVar7 + 0xb;
        if (iVar7 == 6) goto LAB_0c229394;
        lVar3 = lVar11;
        if (0x11 < uVar8) goto LAB_0c229326;
      } while (0x3ffffffff < lVar11);
    }
LAB_0c2292f0:
    if (iVar7 < 0) goto LAB_0c2292fe;
LAB_0c2292f4:
    if ((int)(piVar1[1] & 0x7fffffffU) <= iVar7) goto LAB_0c2292fe;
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
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar1,iVar2);
    return CONCAT44(uVar5,uVar6);
  }
LAB_0c229314:
  return CONCAT44(uVar5,uVar6);
}


