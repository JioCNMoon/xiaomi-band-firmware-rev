// FUN_0c1d93f0 @ 0xc1d93f0  (thumb)

int * FUN_0c1d93f0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  longlong *param_6)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  int *apiStack_2c [2];
  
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
  uVar7 = *(uint *)((int)param_6 + 4);
  lVar13 = *param_6;
  lVar3 = *param_6;
  piVar10 = (int *)(piVar1[1] & 0x7fffffff);
  if (uVar7 < 0xfffffff5) {
    uVar5 = uVar7 + 0xb;
    lVar3 = *param_6;
    if (0x11 < uVar5) {
LAB_0c1d94a4:
      uVar6 = (undefined4)lVar3;
      iVar4 = (int)((ulonglong)lVar3 >> 0x20) + 0x7ff8000c;
      iVar8 = FUN_0c67e3e0();
      apiStack_2c[0] = piVar10;
      if (iVar8 == 0) {
        iVar8 = FUN_0c67e390(uVar6,iVar4,0,0xc1e00000);
        if (iVar8 == 0) {
          iVar8 = FUN_0c67e3cc(uVar6,iVar4,0xffc00000,0x41dfffff);
          if (iVar8 == 0) {
            piVar9 = (int *)FUN_0c67e40c(uVar6,iVar4);
            goto LAB_0c1d943a;
          }
          apiStack_2c[0] = (int *)0x0;
          piVar9 = piVar10;
        }
        else {
          piVar9 = (int *)0x0;
        }
      }
      else {
        piVar9 = (int *)0x0;
      }
      goto LAB_0c1d9448;
    }
    if ((int)uVar7 < 4) goto LAB_0c1d9434;
    if (uVar7 != 6) goto LAB_0c1d94f4;
LAB_0c1d9514:
    if ((0xfffffff4ffffffff < uVar11) && (iVar8 = *piVar1, *piVar1 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar5,piVar1,iVar2);
    }
    piVar10 = (int *)0x0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar13 = lVar3;
LAB_0c1d9434:
    while (piVar9 = (int *)lVar13, lVar13 < 0) {
LAB_0c1d94f4:
      do {
        lVar13 = FUN_0c1c4fdc(param_1);
        iVar8 = (int)((ulonglong)lVar13 >> 0x20);
        uVar5 = iVar8 + 0xb;
        if (iVar8 == 6) goto LAB_0c1d9514;
        lVar3 = lVar13;
        if (0x11 < uVar5) goto LAB_0c1d94a4;
      } while (0x3ffffffff < lVar13);
    }
LAB_0c1d943a:
    if ((int)piVar9 < 0) {
      piVar9 = (int *)((int)piVar9 + (int)piVar10 & ~((int)piVar9 + (int)piVar10 >> 0x1f));
      apiStack_2c[0] = (int *)((int)piVar10 - (int)piVar9);
    }
    else {
      if ((int)piVar10 <= (int)piVar9) {
        piVar9 = piVar10;
      }
      apiStack_2c[0] = (int *)((int)piVar10 - (int)piVar9);
    }
LAB_0c1d9448:
    if (*(int *)((int)param_6 + 0xc) != 3) {
      uVar12 = FUN_0c1c6130(param_1,apiStack_2c,(int)param_6[1],*(int *)((int)param_6 + 0xc),0,
                            apiStack_2c[0],0);
      uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) goto LAB_0c1d9514;
      piVar10 = (int *)((int)apiStack_2c[0] + (int)piVar9);
    }
    uVar12 = FUN_0c1d8fac(param_1,piVar1,piVar9,piVar10);
    piVar10 = (int *)uVar12;
    if ((0xfffffff4ffffffff < uVar11) && (iVar8 = *piVar1, *piVar1 = iVar8 + -1, iVar8 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar12 >> 0x20),piVar1,iVar2);
    }
  }
  return piVar10;
}


