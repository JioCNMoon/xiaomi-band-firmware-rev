// on_snap_breath_reminder_destroy @ 0xc3e2055  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_snap_breath_reminder_destroy(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  func_0x0c3a0924(param_2);
  iVar3 = func_0x0c3a094c();
  piVar4 = (int *)(iVar3 + 0x78);
  iStack_28 = 0;
  piStack_30 = (int *)&piStack_30;
  piStack_2c = (int *)&piStack_30;
  if (*(int **)(iVar3 + 0x7c) != piVar4) {
    iVar10 = 0;
    piVar9 = *(int **)(iVar3 + 0x7c);
    piStack_30 = (int *)&piStack_30;
    piStack_2c = (int *)&piStack_30;
    do {
      while (piVar5 = (int *)piVar9[1], piVar9[2] == param_2) {
        if (piVar4 == piVar5) {
          piVar7 = piVar4;
        }
        else {
          piVar7 = piVar5;
          do {
            if (piVar7[2] != param_2) {
              if (piVar9 == piVar7) goto LAB_0c3e20f4;
              goto LAB_0c3e20a8;
            }
            piVar7 = (int *)piVar7[1];
          } while (piVar4 != piVar7);
        }
        if (piVar9 == piVar7) goto LAB_0c3e20fe;
LAB_0c3e20a8:
        piVar12 = (int *)*piVar7;
        iVar11 = 1;
        if (piVar12 != piVar9) {
          for (; piVar12 != piVar5; piVar5 = (int *)piVar5[1]) {
            iVar11 = iVar11 + 1;
          }
          iVar11 = iVar11 + 1;
        }
        iStack_28 = iVar10 + iVar11;
        *(int *)(iVar3 + 0x80) = *(int *)(iVar3 + 0x80) - iVar11;
        piVar5 = (int *)piVar12[1];
        *(int **)(*piVar9 + 4) = piVar5;
        *piVar5 = *piVar9;
        piStack_30[1] = (int)piVar9;
        *piVar9 = (int)piStack_30;
        piVar12[1] = (int)&piStack_30;
        iVar10 = iStack_28;
        piStack_30 = piVar12;
LAB_0c3e20f4:
        if ((piVar4 == piVar7) || (piVar9 = (int *)piVar7[1], (int *)piVar7[1] == piVar4))
        goto LAB_0c3e20fe;
      }
      piVar9 = piVar5;
    } while (piVar5 != piVar4);
LAB_0c3e20fe:
    if (iVar10 != 0) {
      piVar4 = (int *)piStack_30[1];
      *(int **)(*piStack_2c + 4) = piVar4;
      *piVar4 = *piStack_2c;
      iStack_28 = 0;
      piVar4 = piStack_2c;
      if ((int **)piStack_2c != &piStack_30) {
        do {
          piVar9 = (int *)piVar4[1];
          func_0x0c9c1eac(piVar4,0x30);
          piVar4 = piVar9;
        } while ((int **)piVar9 != &piStack_30);
      }
    }
  }
  func_0x0c3a0924();
  iVar3 = func_0x0c3a094c();
  uVar2 = _DAT_0c3e0d5c;
  uVar1 = _DAT_0c3e0d50;
  piVar4 = *(int **)(iVar3 + 0x88);
  while( true ) {
    if ((int *)(iVar3 + 0x84) == piVar4) {
      return;
    }
    if (param_2 == piVar4[2]) break;
    piVar4 = (int *)piVar4[1];
  }
  if (piVar4 == (int *)(iVar3 + 0x84)) {
    return;
  }
  iStack_28 = _DAT_0c3e0d5c;
  uStack_24 = _DAT_0c3e0d50;
  func_0x0c3e0664(3,_DAT_0c3e0d44,_DAT_0c3e0d50,0x138);
  func_0x0c3a0c34(param_2,piVar4[3]);
  func_0x0c3a0c34(param_2,piVar4[4]);
  piVar9 = (int *)piVar4[1];
  *(int **)(*piVar4 + 4) = piVar9;
  *piVar9 = *piVar4;
  *(int *)(iVar3 + 0x8c) = *(int *)(iVar3 + 0x8c) + -1;
  func_0x0c9c1eac(piVar4,0x30);
  if (*(int *)(iVar3 + 0x80) != 0) {
    return;
  }
  if (*(int *)(iVar3 + 0x8c) != 0) {
    return;
  }
  if (*(int *)(iVar3 + 0x14) == 0) {
    return;
  }
  iStack_28 = uVar2;
  uStack_24 = uVar1;
  func_0x0c3e0664(3,_DAT_0c3e0d48,uVar1,0x13c);
  uVar6 = *(uint *)(iVar3 + 0x10);
  uVar8 = *(undefined4 *)((*(undefined4 **)(iVar3 + 4))[uVar6 >> 10] + (uVar6 & 0x3ff) * 4);
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
  *(uint *)(iVar3 + 0x10) = uVar6 + 1;
  if (0x7ff < uVar6 + 1) {
    func_0x0c9c1eac(**(undefined4 **)(iVar3 + 4),0x1000);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 4;
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -0x400;
  }
  iVar3 = func_0x0c283d44(uVar8);
  if (iVar3 < 0) {
    iStack_28 = uVar1;
    func_0x0c3e0664(3,_DAT_0c3e0d58,_DAT_0c3e0d50,0x141);
  }
  iVar3 = func_0x0c283e08(uVar8,_DAT_0c3e0d4c);
  if (iVar3 < 0) {
    iStack_28 = uVar2;
    uStack_24 = uVar1;
    func_0x0c3e0664(3,_DAT_0c3e0d54,_DAT_0c3e0d50,0x146);
    return;
  }
  return;
}


