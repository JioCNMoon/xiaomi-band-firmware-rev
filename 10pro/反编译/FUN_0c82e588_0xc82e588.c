// FUN_0c82e588 @ 0xc82e588  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c82e588(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  
  piVar15 = *(int **)(param_1 + 0x58);
  piVar14 = *(int **)(param_1 + 0x5c);
  piVar12 = piVar15;
  do {
    piVar6 = piVar12;
    piVar12 = piVar14;
    if (piVar14 == piVar6) goto LAB_0c82e5ea;
    iVar11 = *piVar6;
    iVar3 = func_0x0c4c9518(iVar11,param_2);
    piVar12 = piVar6 + 1;
  } while (iVar3 != 0);
  piVar12 = piVar6;
  if (piVar14 != piVar6) {
    if (*(int *)(iVar11 + 0x134) != 0) {
      aod_alarm_cb(*(int *)(iVar11 + 0x134));
      iVar11 = *piVar6;
    }
    func_0x0c4c8db0(iVar11,param_2,0x138);
    if (*(int *)(param_2 + 0x134) == 0) {
      return;
    }
    if (*(int *)(param_2 + 0x130) == 0) {
      return;
    }
    uVar4 = report_screen_on_count_power_event(*(int *)(param_2 + 0x130) * 0x50);
    *(undefined4 *)(*piVar6 + 0x134) = uVar4;
    func_0x0c4c8db0(*(undefined4 *)(*piVar6 + 0x134),*(undefined4 *)(param_2 + 0x134),
                    *(int *)(param_2 + 0x130) * 0x50);
    return;
  }
LAB_0c82e5ea:
  iVar3 = report_screen_on_count_power_event(0x138);
  func_0x0c4c8db0(iVar3,param_2,0x138);
  iVar11 = *(int *)(param_2 + 0x134);
  if ((iVar11 != 0) && (*(int *)(param_2 + 0x130) != 0)) {
    iVar13 = *(int *)(param_2 + 0x130) * 0x50;
    uVar4 = report_screen_on_count_power_event(iVar13);
    *(undefined4 *)(iVar3 + 0x134) = uVar4;
    func_0x0c4c8db0(uVar4,iVar11,iVar13);
  }
  piVar6 = *(int **)(param_1 + 0x60);
  if (piVar12 < piVar6) {
    if (piVar12 != (int *)0x0) {
      *piVar12 = iVar3;
    }
    *(int **)(param_1 + 0x5c) = piVar12 + 1;
    return;
  }
  iVar11 = (int)piVar12 - (int)piVar15;
  uVar8 = (iVar11 >> 2) + 1;
  if (0x3fffffff < uVar8) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (int)piVar6 - (int)piVar15 >> 2;
  if ((uint)((int)piVar6 - (int)piVar15) < 0x7ffffff9) {
    if (uVar1 * 2 < uVar8) {
      iVar13 = iVar11 + 4;
    }
    else {
      if ((uVar1 & 0x7fffffff) == 0) {
        iVar5 = 0;
        iVar13 = 0;
        goto LAB_0c82e67e;
      }
      iVar13 = uVar1 << 3;
    }
  }
  else {
    iVar13 = -4;
  }
  iVar5 = FUN_0c689664(iVar13);
  piVar15 = *(int **)(param_1 + 0x58);
  piVar14 = *(int **)(param_1 + 0x5c);
  piVar6 = *(int **)(param_1 + 0x60);
  iVar13 = iVar13 + iVar5;
LAB_0c82e67e:
  piVar12 = (int *)(iVar5 + iVar11);
  if (piVar12 != (int *)0x0) {
    *(int *)(iVar5 + iVar11) = iVar3;
  }
  piVar10 = piVar12 + 1;
  piVar7 = piVar12;
  piVar2 = piVar14;
  if (piVar14 != piVar15) {
    do {
      piVar9 = piVar2;
      piVar2 = piVar9 + -1;
      piVar7[-1] = *piVar2;
      piVar7 = piVar7 + -1;
    } while (piVar15 != piVar2);
    piVar12 = (int *)((int)piVar12 + ~((int)piVar14 - (int)piVar9 & 0xfffffffcU ^ 3));
  }
  *(int **)(param_1 + 0x58) = piVar12;
  *(int **)(param_1 + 0x5c) = piVar10;
  *(int *)(param_1 + 0x60) = iVar13;
  if (piVar15 != (int *)0x0) {
    FUN_0c688864(piVar15,(int)piVar6 - (int)piVar15);
  }
  return;
}


