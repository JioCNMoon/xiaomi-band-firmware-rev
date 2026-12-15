// FUN_0c50adf0 @ 0xc50adf0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c50adf0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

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
  
  uVar3 = param_1[1];
  if (uVar3 < (uint)param_1[2]) {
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
    param_1[1] = uVar3 + 0x18;
    return;
  }
  iVar6 = uVar3 - *param_1;
  uVar3 = (iVar6 >> 3) * -0x55555555 + 1;
  if (0xaaaaaaa < uVar3) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = param_1[2] - *param_1;
  iVar2 = (int)uVar4 >> 3;
  if (uVar4 < 0x7fffffe1) {
    if ((uint)(iVar2 * 0x55555556) < uVar3) {
      iVar2 = iVar6 + 0x18;
      goto LAB_0c50aeea;
    }
    if (iVar2 * 0x55555556 != 0) {
      iVar2 = iVar2 << 4;
      goto LAB_0c50aeea;
    }
    iVar8 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = -0x10;
LAB_0c50aeea:
    iVar8 = FUN_0c9c1e5c(iVar2);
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
  piVar10 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  iVar6 = iVar8 + 0x18;
  if (piVar1 == piVar10) {
    *param_1 = iVar8;
    param_1[1] = iVar6;
    iVar8 = param_1[2];
    param_1[2] = iVar2;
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
        if (piVar10 == piVar7) goto LAB_0c50ae9e;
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
LAB_0c50ae9e:
    piVar10 = (int *)*param_1;
    piVar1 = (int *)param_1[1];
    iVar8 = param_1[2];
    *param_1 = iVar9;
    param_1[1] = iVar6;
    param_1[2] = iVar2;
    if (piVar10 != piVar1) {
      do {
        while( true ) {
          piVar5 = (int *)piVar1[-2];
          piVar1 = piVar1 + -6;
          if (piVar1 != piVar5) break;
          (**(code **)(*piVar1 + 0x10))(piVar1);
          if (piVar1 == piVar10) goto LAB_0c50aed6;
        }
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x14))();
        }
      } while (piVar1 != piVar10);
      goto LAB_0c50aed6;
    }
  }
  if (piVar10 == (int *)0x0) {
    return;
  }
LAB_0c50aed6:
  FUN_0c9c1e9c(piVar10,iVar8 - (int)piVar10);
  return;
}


