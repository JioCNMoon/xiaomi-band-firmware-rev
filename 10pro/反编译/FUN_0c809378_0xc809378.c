// FUN_0c809378 @ 0xc809378  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c809378(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  fusion_center_page_control_next();
  uVar3 = *(uint *)(param_1 + 0x24);
  if (uVar3 < *(uint *)(param_1 + 0x28)) {
    if (uVar3 != 0) {
      piVar1 = (int *)param_2[4];
      if (piVar1 == (int *)0x0) {
        *(undefined4 *)(uVar3 + 0x10) = 0;
      }
      else if (piVar1 == param_2) {
        *(uint *)(uVar3 + 0x10) = uVar3;
        (**(code **)(*piVar1 + 0xc))(piVar1,uVar3,uVar3,*(code **)(*piVar1 + 0xc),param_4);
      }
      else {
        *(int **)(uVar3 + 0x10) = piVar1;
        param_2[4] = 0;
      }
    }
    *(uint *)(param_1 + 0x24) = uVar3 + 0x18;
    goto LAB_0c8093ac;
  }
  iVar6 = uVar3 - *(int *)(param_1 + 0x20);
  uVar3 = (iVar6 >> 3) * -0x55555555 + 1;
  if (0xaaaaaaa < uVar3) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = *(uint *)(param_1 + 0x28) - *(int *)(param_1 + 0x20);
  iVar2 = (int)uVar4 >> 3;
  if (uVar4 < 0x7fffffe1) {
    if ((uint)(iVar2 * 0x55555556) < uVar3) {
      iVar2 = iVar6 + 0x18;
      goto LAB_0c80948a;
    }
    if (iVar2 * 0x55555556 != 0) {
      iVar2 = iVar2 << 4;
      goto LAB_0c80948a;
    }
    iVar8 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = -0x10;
LAB_0c80948a:
    iVar8 = FUN_0c689664(iVar2);
    iVar2 = iVar2 + iVar8;
  }
  iVar8 = iVar8 + iVar6;
  if (iVar8 != 0) {
    piVar1 = (int *)param_2[4];
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(iVar8 + 0x10) = 0;
    }
    else if (piVar1 == param_2) {
      *(int *)(iVar8 + 0x10) = iVar8;
      (**(code **)(*param_2 + 0xc))(param_2,iVar8);
    }
    else {
      *(int **)(iVar8 + 0x10) = piVar1;
      param_2[4] = 0;
    }
  }
  piVar10 = *(int **)(param_1 + 0x20);
  piVar1 = *(int **)(param_1 + 0x24);
  iVar6 = iVar8 + 0x18;
  if (piVar1 == piVar10) {
    *(int *)(param_1 + 0x20) = iVar8;
    *(int *)(param_1 + 0x24) = iVar6;
    iVar8 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x28) = iVar2;
LAB_0c8094e6:
    if (piVar10 == (int *)0x0) goto LAB_0c8093ac;
  }
  else {
    do {
      while( true ) {
        piVar5 = (int *)piVar1[-2];
        iVar9 = iVar8 + -0x18;
        piVar7 = piVar1 + -6;
        if (piVar5 != (int *)0x0) break;
        *(undefined4 *)(iVar8 + -8) = 0;
        piVar1 = piVar7;
        iVar8 = iVar9;
        if (piVar10 == piVar7) goto LAB_0c809444;
      }
      if (piVar5 == piVar7) {
        *(int *)(iVar8 + -8) = iVar9;
        (**(code **)(*piVar7 + 0xc))(piVar7,iVar9);
      }
      else {
        *(int **)(iVar8 + -8) = piVar5;
        piVar1[-2] = 0;
      }
      piVar1 = piVar7;
      iVar8 = iVar9;
    } while (piVar10 != piVar7);
LAB_0c809444:
    piVar10 = *(int **)(param_1 + 0x20);
    piVar1 = *(int **)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x20) = iVar9;
    *(int *)(param_1 + 0x24) = iVar6;
    *(int *)(param_1 + 0x28) = iVar2;
    if (piVar10 == piVar1) goto LAB_0c8094e6;
    do {
      while( true ) {
        piVar5 = (int *)piVar1[-2];
        piVar1 = piVar1 + -6;
        if (piVar1 != piVar5) break;
        (**(code **)(*piVar1 + 0x10))(piVar1);
        if (piVar1 == piVar10) goto LAB_0c80947a;
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x14))();
      }
    } while (piVar1 != piVar10);
  }
LAB_0c80947a:
  FUN_0c688864(piVar10,iVar8 - (int)piVar10);
LAB_0c8093ac:
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) == 0x18)) {
    FUN_0c2215a4();
    FUN_0c21cdc4(param_1);
    return;
  }
  FUN_0c21cdc4(param_1);
  return;
}


