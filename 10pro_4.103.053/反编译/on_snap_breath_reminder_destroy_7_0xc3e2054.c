// on_snap_breath_reminder_destroy_7 @ 0xc3e2054  (thumb)

void on_snap_breath_reminder_destroy_7(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  FUN_0c3a0924(param_2);
  iVar1 = FUN_0c3a094c();
  piVar2 = (int *)(iVar1 + 0x78);
  iStack_28 = 0;
  piStack_30 = (int *)&piStack_30;
  piStack_2c = (int *)&piStack_30;
  if (*(int **)(iVar1 + 0x7c) != piVar2) {
    iVar8 = 0;
    piVar7 = *(int **)(iVar1 + 0x7c);
    piStack_30 = (int *)&piStack_30;
    piStack_2c = (int *)&piStack_30;
    do {
      while (piVar3 = (int *)piVar7[1], piVar5 = piVar2, piVar10 = piVar3, piVar7[2] == param_2) {
        for (; piVar2 != piVar10; piVar10 = (int *)piVar10[1]) {
          if (piVar10[2] != param_2) {
            piVar5 = piVar10;
            if (piVar7 == piVar10) goto LAB_0c3e20f4;
            goto LAB_0c3e20a8;
          }
          piVar5 = (int *)piVar10[1];
        }
        if (piVar7 == piVar5) goto LAB_0c3e20fe;
LAB_0c3e20a8:
        piVar10 = (int *)*piVar5;
        iVar9 = 1;
        if (piVar10 != piVar7) {
          for (; piVar10 != piVar3; piVar3 = (int *)piVar3[1]) {
            iVar9 = iVar9 + 1;
          }
          iVar9 = iVar9 + 1;
        }
        iStack_28 = iVar8 + iVar9;
        *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) - iVar9;
        piVar3 = (int *)piVar10[1];
        *(int **)(*piVar7 + 4) = piVar3;
        *piVar3 = *piVar7;
        piStack_30[1] = (int)piVar7;
        *piVar7 = (int)piStack_30;
        piVar10[1] = (int)&piStack_30;
        iVar8 = iStack_28;
        piStack_30 = piVar10;
LAB_0c3e20f4:
        if ((piVar2 == piVar5) || (piVar7 = (int *)piVar5[1], (int *)piVar5[1] == piVar2))
        goto LAB_0c3e20fe;
      }
      piVar7 = piVar3;
    } while (piVar3 != piVar2);
LAB_0c3e20fe:
    if (iVar8 != 0) {
      piVar2 = (int *)piStack_30[1];
      *(int **)(*piStack_2c + 4) = piVar2;
      *piVar2 = *piStack_2c;
      iStack_28 = 0;
      piVar2 = piStack_2c;
      if ((int **)piStack_2c != &piStack_30) {
        do {
          piVar7 = (int *)piVar2[1];
          FUN_0c9c1eac(piVar2,0x30);
          piVar2 = piVar7;
        } while ((int **)piVar7 != &piStack_30);
      }
    }
  }
  FUN_0c3a0924();
  iVar1 = FUN_0c3a094c();
  piVar2 = *(int **)(iVar1 + 0x88);
  while( true ) {
    if ((int *)(iVar1 + 0x84) == piVar2) {
      return;
    }
    if (param_2 == piVar2[2]) break;
    piVar2 = (int *)piVar2[1];
  }
  if (piVar2 == (int *)(iVar1 + 0x84)) {
    return;
  }
  iStack_28 = 0x2cc1b290;
  uStack_24 = 0x2cc063dc;
  FUN_0c3e0664(3,0x2cc06454,0x2cc063dc,0x138);
  FUN_0c3a0c34(param_2,piVar2[3]);
  FUN_0c3a0c34(param_2,piVar2[4]);
  piVar7 = (int *)piVar2[1];
  *(int **)(*piVar2 + 4) = piVar7;
  *piVar7 = *piVar2;
  *(int *)(iVar1 + 0x8c) = *(int *)(iVar1 + 0x8c) + -1;
  FUN_0c9c1eac(piVar2,0x30);
  if (*(int *)(iVar1 + 0x80) != 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x8c) != 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    return;
  }
  iStack_28 = 0x2cc1b290;
  uStack_24 = 0x2cc063dc;
  FUN_0c3e0664(3,0x2cc1b2f0,0x2cc063dc,0x13c);
  uVar4 = *(uint *)(iVar1 + 0x10);
  uVar6 = *(undefined4 *)((*(undefined4 **)(iVar1 + 4))[uVar4 >> 10] + (uVar4 & 0x3ff) * 4);
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
  *(uint *)(iVar1 + 0x10) = uVar4 + 1;
  if (0x7ff < uVar4 + 1) {
    FUN_0c9c1eac(**(undefined4 **)(iVar1 + 4),0x1000);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 4;
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -0x400;
  }
  iVar1 = FUN_0c283d44(uVar6);
  if (iVar1 < 0) {
    iStack_28 = 0x2cc063dc;
    FUN_0c3e0664(3,0x2cc1b338,0x2cc063dc,0x141);
  }
  iVar1 = FUN_0c283e08(uVar6,0xc3e0ead);
  if (-1 < iVar1) {
    return;
  }
  iStack_28 = 0x2cc1b290;
  uStack_24 = 0x2cc063dc;
  FUN_0c3e0664(3,0x2cc1143c,0x2cc063dc,0x146);
  return;
}


