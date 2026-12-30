// FUN_0c092b88 @ 0xc092b88  (thumb)

void FUN_0c092b88(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  uVar6 = *(uint *)(param_2 + 0x24);
  if (uVar6 == 0xffffffff) {
    return;
  }
  if (-1 < (int)uVar6) goto LAB_0c092ba2;
  uVar2 = 0x3a9;
LAB_0c092b9c:
  param_3 = 0;
  uVar9 = FUN_0c064b8a(0x2c62466a,uVar2);
LAB_0c092ba2:
  piVar3 = (int *)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if (*(uint *)(iVar1 + 0x38) <= uVar6) {
    return;
  }
  uVar6 = piVar3[7];
  piVar3[7] = uVar6 & ~param_3;
  piVar7 = piVar3 + 3;
  if ((uVar6 & ~param_3) != 0) {
    if (piVar7 != (int *)piVar3[3]) {
      return;
    }
    piVar3[3] = iVar1 + 0x2c;
    puVar5 = *(undefined4 **)(iVar1 + 0x30);
    piVar3[4] = (int)puVar5;
    *puVar5 = piVar7;
    *(int **)(iVar1 + 0x30) = piVar7;
    return;
  }
  *(int **)piVar3[4] = (int *)piVar3[3];
  *(int *)(piVar3[3] + 4) = piVar3[4];
  piVar3[3] = (int)piVar7;
  piVar3[4] = (int)piVar7;
  piVar3[8] = 0;
  piVar7 = *(int **)(*(int *)(iVar1 + 0x34) + piVar3[9] * 8);
  piVar8 = (int *)*piVar7;
LAB_0c092bd4:
  if (piVar7 == (int *)(*(int *)(iVar1 + 0x34) + piVar3[9] * 8)) {
    return;
  }
  if (piVar3 == piVar7 + -5) {
    iVar4 = *piVar7;
    *(int *)piVar7[1] = iVar4;
    uVar6 = piVar7[1];
    *(uint *)(iVar4 + 4) = uVar6;
    if (*(int *)(iVar1 + 0x3c) == 0) goto code_r0x0c092bf8;
    *(int *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + -1;
  }
  piVar7 = piVar8;
  if (piVar8 != (int *)(*(int *)(iVar1 + 0x34) + piVar3[9] * 8)) {
    piVar8 = (int *)*piVar8;
  }
  goto LAB_0c092bd4;
code_r0x0c092bf8:
  uVar2 = 0x3bd;
  goto LAB_0c092b9c;
}


