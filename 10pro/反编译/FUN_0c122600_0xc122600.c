// FUN_0c122600 @ 0xc122600  (thumb)

undefined4 FUN_0c122600(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  int *piVar5;
  bool bVar6;
  
  iVar4 = unaff_r4 + 0xe4 + unaff_r9;
  piVar5 = (int *)*param_1;
  *(int *)(param_2 + param_3) = iVar4;
  iVar2 = unaff_r7[1];
  *(int *)(param_3 + param_2 + 4) = iVar4;
  if (piVar5 == (int *)0x0) {
    param_1[1] = (int)param_1;
    piVar5 = param_1;
  }
  *(int **)(unaff_r6 + 0xe4) = piVar5;
  *(int **)(unaff_r6 + 0xe8) = param_1;
  iVar3 = unaff_r9 + (iVar2 - unaff_r5) * 0x10;
  piVar5[1] = iVar4;
  iVar2 = *(int *)(iVar3 + 0xdc);
  *param_1 = iVar4;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x78) == 3)) {
    *(uint *)(iVar3 + 0xec) = *(uint *)(iVar3 + 0xec) & 0xfff00000;
    piVar5 = (int *)(iVar2 + 0x80);
    piVar1 = (int *)*piVar5;
    bVar6 = piVar1 == piVar5;
    if (bVar6) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar1 = piVar1 + -8;
    }
    if (bVar6) {
      *(int **)(iVar3 + 0xe0) = piVar5;
    }
    if (!bVar6) {
      *(int **)(iVar3 + 0xe0) = piVar1;
    }
  }
  return *unaff_r7;
}


