// FUN_0c2357e0 @ 0xc2357e0  (thumb)

int * FUN_0c2357e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  longlong *param_6)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  int *piStack_24;
  
  if (param_4 - 2U < 2) {
    uVar13 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar13 = FUN_0c21a550();
  }
  iVar2 = (int)(uVar13 >> 0x20);
  piVar1 = (int *)uVar13;
  if (iVar2 == 6) {
    return piVar1;
  }
  uVar9 = *(uint *)((int)param_6 + 4);
  uVar11 = piVar1[1];
  lVar4 = *param_6;
  lVar15 = *param_6;
  lVar3 = *param_6;
  piVar12 = (int *)(uVar11 & 0x7fffffff);
  if (uVar9 < 0xfffffff5) {
    uVar7 = uVar9 + 0xb;
    if (0x11 < uVar7) {
LAB_0c23583c:
      uVar8 = (undefined4)lVar4;
      iVar6 = (int)((ulonglong)lVar4 >> 0x20) + 0x7ff8000c;
      iVar10 = FUN_0ca9d940();
      if ((iVar10 != 0) || (iVar10 = FUN_0ca9d8f0(uVar8,iVar6,0,0xc1e00000), iVar10 != 0))
      goto LAB_0c235864;
      iVar10 = FUN_0ca9d92c(uVar8,iVar6,0xffc00000,0x41dfffff);
      if (iVar10 == 0) {
        piVar5 = (int *)FUN_0ca9d96c(uVar8,iVar6);
        goto LAB_0c235828;
      }
      goto LAB_0c235868;
    }
    if ((int)uVar9 < 4) goto LAB_0c235822;
    if (uVar9 != 6) goto LAB_0c2358ca;
LAB_0c2358ec:
    if ((0xfffffff4ffffffff < uVar13) && (iVar10 = *piVar1, *piVar1 = iVar10 + -1, iVar10 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar7,piVar1,iVar2);
    }
    piVar12 = (int *)0x0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar15 = lVar3;
LAB_0c235822:
    while (piVar5 = (int *)lVar15, lVar15 < 0) {
LAB_0c2358ca:
      do {
        lVar15 = FUN_0c2217d4(param_1);
        iVar10 = (int)((ulonglong)lVar15 >> 0x20);
        uVar7 = iVar10 + 0xb;
        if (iVar10 == 6) goto LAB_0c2358ec;
        if (0x11 < uVar7) {
          uVar11 = piVar1[1];
          lVar4 = lVar15;
          goto LAB_0c23583c;
        }
      } while (3 < iVar10);
    }
    uVar11 = piVar1[1];
LAB_0c235828:
    if ((int)piVar5 < 0) {
LAB_0c235864:
      piVar12 = (int *)0x0;
    }
    else if ((int)piVar5 <= (int)piVar12) {
      piVar12 = piVar5;
    }
LAB_0c235868:
    piStack_24 = (int *)(uVar11 & 0x7fffffff);
    if (*(int *)((int)param_6 + 0xc) != 3) {
      uVar14 = FUN_0c222928(param_1,&piStack_24,(int)param_6[1],*(int *)((int)param_6 + 0xc),0,
                            piStack_24,0);
      uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != 0) goto LAB_0c2358ec;
    }
    piVar5 = piStack_24;
    if ((int)piVar12 < (int)piStack_24) {
      piVar5 = piVar12;
      piVar12 = piStack_24;
    }
    uVar14 = FUN_0c235200(param_1,piVar1,piVar5,piVar12);
    piVar12 = (int *)uVar14;
    if ((0xfffffff4ffffffff < uVar13) && (iVar10 = *piVar1, *piVar1 = iVar10 + -1, iVar10 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar14 >> 0x20),piVar1,iVar2);
    }
  }
  return piVar12;
}


