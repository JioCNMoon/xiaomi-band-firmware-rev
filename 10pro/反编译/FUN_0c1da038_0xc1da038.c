// FUN_0c1da038 @ 0xc1da038  (thumb)

undefined8
FUN_0c1da038(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            longlong *param_6)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar12;
  ulonglong uVar13;
  longlong lVar14;
  
  if (param_4 - 2U < 2) {
    uVar13 = ActResBP(param_1,0x2cb3b088);
  }
  else {
    uVar13 = FUN_0c1bdc28();
  }
  iVar3 = (int)(uVar13 >> 0x20);
  piVar2 = (int *)uVar13;
  if (iVar3 == 6) {
    return CONCAT44(6,piVar2);
  }
  uVar9 = *(uint *)((int)param_6 + 4);
  lVar14 = *param_6;
  lVar4 = *param_6;
  if (uVar9 < 0xfffffff5) {
    uVar8 = uVar9 + 0xb;
    lVar4 = *param_6;
    if (uVar8 < 0x12) {
      if (3 < (int)uVar9) {
        if (uVar9 != 6) goto LAB_0c1da11e;
LAB_0c1da13c:
        if ((0xfffffff4ffffffff < uVar13) &&
           (iVar10 = *piVar2, *piVar2 = iVar10 + -1, iVar10 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar8,piVar2,iVar3);
        }
        piVar5 = (int *)0x0;
        uVar7 = 6;
        goto LAB_0c1da110;
      }
      goto LAB_0c1da070;
    }
LAB_0c1da0b8:
    uVar7 = (undefined4)lVar4;
    iVar12 = (int)((ulonglong)lVar4 >> 0x20) + 0x7ff8000c;
    iVar6 = FUN_0c67e3e0(uVar7,iVar12,uVar7,iVar12);
    iVar10 = 0;
    if (iVar6 != 0) goto LAB_0c1da078;
    iVar10 = FUN_0c67e390(uVar7,iVar12,0,0xc1e00000);
    if ((iVar10 == 0) && (iVar10 = FUN_0c67e3cc(uVar7,iVar12,0xffc00000,0x41dfffff), iVar10 == 0)) {
      iVar10 = FUN_0c67e40c(uVar7,iVar12);
      goto LAB_0c1da074;
    }
LAB_0c1da0e4:
    if (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) < 0x32) {
      FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c1da1ea:
      FUN_0c1cfe3c(param_1);
      goto LAB_0c1da1f0;
    }
    uVar7 = 0xfffffff9;
    piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
    *piVar5 = *piVar5 + 1;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar14 = lVar4;
LAB_0c1da070:
    while (iVar10 = (int)lVar14, lVar14 < 0) {
LAB_0c1da11e:
      do {
        lVar14 = FUN_0c1c4fdc(param_1);
        uVar8 = (uint)((ulonglong)lVar14 >> 0x20);
        if (uVar8 == 6) goto LAB_0c1da13c;
        lVar4 = lVar14;
        if (0x11 < uVar8 + 0xb) goto LAB_0c1da0b8;
      } while (0x3ffffffff < lVar14);
    }
LAB_0c1da074:
    if (iVar10 < 0) goto LAB_0c1da0e4;
LAB_0c1da078:
    if ((int)(piVar2[1] & 0x7fffffffU) <= iVar10) goto LAB_0c1da0e4;
    if (*(char *)((int)piVar2 + 7) < '\0') {
      uVar1 = *(ushort *)((int)piVar2 + (iVar10 + 8) * 2);
      if (uVar1 < 0x100) {
        uVar11 = (undefined1)uVar1;
        goto LAB_0c1da092;
      }
      piVar5 = (int *)(*(code *)**(undefined4 **)(param_1 + 0x10))
                                (*(undefined4 **)(param_1 + 0x10) + 4,0x12);
      if (piVar5 != (int *)0x0) {
        *(ushort *)(piVar5 + 4) = uVar1;
        piVar5[1] = -0x7fffffff;
        uVar7 = 0xfffffff9;
        piVar5[2] = 0;
        piVar5[3] = 0;
        *piVar5 = 1;
        goto LAB_0c1da100;
      }
      goto LAB_0c1da1ea;
    }
    uVar11 = *(undefined1 *)((int)piVar2 + iVar10 + 0x10);
LAB_0c1da092:
    piVar5 = (int *)FUN_0c1d45b4(param_1,1);
    if (piVar5 != (int *)0x0) {
      *(undefined1 *)(piVar5 + 4) = uVar11;
      uVar7 = 0xfffffff9;
      *(undefined1 *)((int)piVar5 + 0x11) = 0;
      goto LAB_0c1da100;
    }
LAB_0c1da1f0:
    piVar5 = (int *)0x0;
    uVar7 = 6;
  }
LAB_0c1da100:
  if ((0xfffffff4ffffffff < uVar13) && (iVar10 = *piVar2, *piVar2 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,piVar2,iVar3);
  }
LAB_0c1da110:
  return CONCAT44(uVar7,piVar5);
}


