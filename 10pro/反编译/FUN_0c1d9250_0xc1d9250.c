// FUN_0c1d9250 @ 0xc1d9250  (thumb)

int * FUN_0c1d9250(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  longlong *param_6)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  int *piStack_24;
  
  if (param_4 - 2U < 2) {
    uVar11 = ActResBP(param_1,0x2cb3b088);
  }
  else {
    uVar11 = FUN_0c1bdc28();
  }
  iVar2 = (int)(uVar11 >> 0x20);
  piVar1 = (int *)uVar11;
  if (iVar2 == 6) {
    return piVar1;
  }
  uVar8 = *(uint *)((int)param_6 + 4);
  lVar13 = *param_6;
  lVar3 = *param_6;
  piVar10 = (int *)(piVar1[1] & 0x7fffffff);
  if (uVar8 < 0xfffffff5) {
    uVar6 = uVar8 + 0xb;
    lVar3 = *param_6;
    if (uVar6 < 0x12) {
      if (3 < (int)uVar8) {
        if (uVar8 != 6) goto LAB_0c1d934c;
        goto LAB_0c1d936c;
      }
      goto LAB_0c1d9294;
    }
LAB_0c1d92fe:
    uVar7 = (undefined4)lVar3;
    iVar5 = (int)((ulonglong)lVar3 >> 0x20) + 0x7ff8000c;
    iVar9 = FUN_0c67e3e0();
    if (iVar9 == 0) {
      iVar9 = FUN_0c67e390(uVar7,iVar5,0,0xc1e00000);
      piVar4 = (int *)0x0;
      if ((iVar9 != 0) ||
         (iVar9 = FUN_0c67e3cc(uVar7,iVar5,0xffc00000,0x41dfffff), piVar4 = piVar10, iVar9 != 0))
      goto LAB_0c1d92a6;
      piVar4 = (int *)FUN_0c67e40c(uVar7,iVar5);
      goto LAB_0c1d929a;
    }
    piVar4 = (int *)0x0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar13 = lVar3;
LAB_0c1d9294:
    while (piVar4 = (int *)lVar13, lVar13 < 0) {
LAB_0c1d934c:
      do {
        lVar13 = FUN_0c1c4fdc(param_1);
        iVar9 = (int)((ulonglong)lVar13 >> 0x20);
        uVar6 = iVar9 + 0xb;
        if (iVar9 == 6) goto LAB_0c1d936c;
        lVar3 = lVar13;
        if (0x11 < uVar6) goto LAB_0c1d92fe;
      } while (0x3ffffffff < lVar13);
    }
LAB_0c1d929a:
    if ((int)piVar4 < 0) {
      piVar4 = (int *)((int)piVar4 + (int)piVar10 & ~((int)piVar4 + (int)piVar10 >> 0x1f));
    }
    else if ((int)piVar10 <= (int)piVar4) {
      piVar4 = piVar10;
    }
  }
LAB_0c1d92a6:
  piStack_24 = piVar10;
  if (*(int *)((int)param_6 + 0xc) != 3) {
    uVar12 = FUN_0c1c6130(param_1,&piStack_24,(int)param_6[1],*(int *)((int)param_6 + 0xc),0,piVar10
                          ,piVar10);
    uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 0) {
LAB_0c1d936c:
      if ((0xfffffff4ffffffff < uVar11) && (iVar9 = *piVar1, *piVar1 = iVar9 + -1, iVar9 + -1 < 1))
      {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar1,iVar2);
      }
      return (int *)0x0;
    }
  }
  piVar10 = piStack_24;
  if ((int)piStack_24 < (int)piVar4) {
    piVar10 = piVar4;
  }
  uVar12 = FUN_0c1d8fac(param_1,piVar1,piVar4,piVar10);
  if ((0xfffffff4ffffffff < uVar11) && (iVar9 = *piVar1, *piVar1 = iVar9 + -1, iVar9 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar12 >> 0x20),piVar1,iVar2);
  }
  return (int *)uVar12;
}


