/* deco_a @ 0xc36126e */

undefined4 deco_a(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_r5;
  int unaff_r8;
  uint uStack00000004;
  
  *(int *)(param_3 + 4) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 8) = param_3;
    param_4 = *(int **)(param_3 + 8);
  }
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
  piVar5 = (int *)param_2[2];
  *(undefined1 *)(param_2 + 3) = 1;
  iVar4 = *piVar5;
  *(undefined1 *)(piVar5 + 3) = 0;
  iVar1 = *(int *)(iVar4 + 4);
  *piVar5 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = piVar5;
  }
  piVar3 = (int *)piVar5[2];
  *(int **)(iVar4 + 8) = piVar3;
  piVar2 = (int *)*piVar3;
  if (piVar2 == piVar5) {
    *piVar3 = iVar4;
  }
  if (piVar2 != piVar5) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar5;
  piVar5[2] = iVar4;
  *(int *)(unaff_r8 + 0x18) = *(int *)(unaff_r8 + 0x18) + 1;
  uStack00000004 = (uint)*(byte *)(unaff_r5 + 0xc);
  iVar1 = *(int *)(unaff_r5 + 8);
  if (*(int *)(unaff_r5 + 8) == 0) {
    iVar1 = iRam0c3612b4;
  }
  func_0x0c130d74(6,uRam0c3612bc,uRam0c3612b8,iVar1);
  return 1;
}

