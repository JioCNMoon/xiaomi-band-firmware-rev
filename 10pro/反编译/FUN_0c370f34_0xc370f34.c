// FUN_0c370f34 @ 0xc370f34  (thumb)

void FUN_0c370f34(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int unaff_r5;
  undefined4 uVar5;
  undefined1 *unaff_r7;
  undefined4 *unaff_r9;
  int unaff_r10;
  int *piVar6;
  
  param_2[2] = (int)param_4;
  iVar1 = *param_4;
  if (param_3 == iVar1) {
    *param_4 = (int)param_2;
  }
  if (param_3 != iVar1) {
    param_4[1] = (int)param_2;
  }
  *param_2 = param_3;
  *(int **)(param_3 + 8) = param_2;
  piVar6 = (int *)param_2[2];
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined1 *)(piVar6 + 3) = 0;
  iVar4 = *piVar6;
  iVar1 = *(int *)(iVar4 + 4);
  *piVar6 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = piVar6;
  }
  piVar3 = (int *)piVar6[2];
  *(int **)(iVar4 + 8) = piVar3;
  piVar2 = (int *)*piVar3;
  if (piVar2 == piVar6) {
    *piVar3 = iVar4;
  }
  if (piVar2 != piVar6) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar6;
  piVar6[2] = iVar4;
  uVar5 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  FUN_0c36d9f0(uVar5,uRam2010a13c);
  uVar5 = *(undefined4 *)(unaff_r5 + 8);
  FUN_0c67ddfc(uRam2010a148);
  FUN_0c67ddfc(uRam2010a138);
  FUN_0c130d20(6,0x2cb71cf8,0x2cb71b50,uVar5);
  unaff_r7[0x180] = 0x37;
  unaff_r7[0xc0] = 6;
  func_0x0c4c8db0(unaff_r7 + 0xd0,0x2010a138,0xb0);
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x10),unaff_r7 + 0xc0,uRam2cd11308);
  uVar5 = *(undefined4 *)(unaff_r5 + 4);
  *unaff_r7 = 6;
  FUN_0c370c40(uVar5);
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
  return;
}


