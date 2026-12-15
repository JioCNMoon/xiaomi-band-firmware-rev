// FUN_0c38bf34 @ 0xc38bf34  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c38bf34(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  piVar7 = *(int **)(param_1 + 0x30);
  piVar9 = *(int **)(param_1 + 0x34);
  iStack_24 = *(int *)(param_1 + 0x1c);
  iStack_2c = (uint)param_3 << 0x10;
  iStack_28 = param_2;
  if (piVar7 != piVar9) {
    if (piVar7 != (int *)0x0) {
      *piVar7 = iStack_2c;
      piVar7[1] = param_2;
      piVar7[2] = iStack_24;
    }
    *(int **)(param_1 + 0x30) = piVar7 + 3;
    goto LAB_0c38bf66;
  }
  piVar8 = *(int **)(param_1 + 0x2c);
  uVar10 = (int)piVar7 - (int)piVar8;
  iVar1 = (int)uVar10 >> 2;
  uVar2 = iVar1 * -0x55555555 + 1;
  if (0x15555555 < uVar2) {
    FUN_0ca47fd4();
    (&stack0x00000278)[(int)piVar7] = (char)piVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar10 < 0x7fffffed) {
    if ((uint)(iVar1 * 0x55555556) < uVar2) {
      iVar1 = uVar10 + 0xc;
      goto LAB_0c38c020;
    }
    if (iVar1 * 0x55555556 != 0) {
      iVar1 = iVar1 << 3;
      goto LAB_0c38c020;
    }
    iVar3 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = -4;
LAB_0c38c020:
    iVar3 = FUN_0c9c1e5c(iVar1);
    piVar8 = *(int **)(param_1 + 0x2c);
    piVar7 = *(int **)(param_1 + 0x30);
    piVar9 = *(int **)(param_1 + 0x34);
    iVar1 = iVar1 + iVar3;
  }
  piVar13 = (int *)(iVar3 + uVar10);
  if (piVar13 != (int *)0x0) {
    *piVar13 = iStack_2c;
    piVar13[1] = iStack_28;
    piVar13[2] = iStack_24;
  }
  piVar11 = piVar13 + 3;
  piVar6 = piVar13;
  piVar12 = piVar7;
  if (piVar7 != piVar8) {
    do {
      piVar4 = piVar12 + -3;
      iVar3 = piVar12[-2];
      iVar5 = piVar12[-1];
      piVar6[-3] = *piVar4;
      piVar6[-2] = iVar3;
      piVar6[-1] = iVar5;
      piVar6 = piVar6 + -3;
      piVar12 = piVar4;
    } while (piVar8 != piVar4);
    piVar13 = piVar13 + ((((uint)((int)piVar7 + (-0xc - (int)piVar8)) >> 2) * 0x2aaaaaab &
                         0x3fffffff) + 1) * -3;
  }
  *(int **)(param_1 + 0x2c) = piVar13;
  *(int **)(param_1 + 0x30) = piVar11;
  *(int *)(param_1 + 0x34) = iVar1;
  if (piVar8 != (int *)0x0) {
    FUN_0c9c1eac(piVar8,(int)piVar9 - (int)piVar8);
  }
LAB_0c38bf66:
  iVar1 = FUN_0c37f330(*(undefined4 *)(param_1 + 0x24));
  if (*(int *)(iVar1 + 0x1c) != 0) {
    iVar1 = FUN_0c37f330(*(undefined4 *)(param_1 + 0x24));
    (**(code **)(iVar1 + 0x1c))(&iStack_2c,param_1,2);
  }
  return;
}


