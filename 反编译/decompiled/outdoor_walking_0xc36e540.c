/* outdoor_walking @ 0xc36e540 */

void outdoor_walking(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r8;
  undefined4 *unaff_r10;
  
  *(int *)(param_4 + 4) = param_2;
  *(int *)(param_2 + 4) = param_3;
  *(int *)(param_3 + 8) = param_2;
  iVar5 = *(int *)(param_2 + 8);
  *(undefined1 *)(param_2 + 0xc) = 1;
  piVar3 = *(int **)(iVar5 + 4);
  *(undefined1 *)(iVar5 + 0xc) = 0;
  iVar1 = *piVar3;
  *(int *)(iVar5 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = iVar5;
  }
  piVar2 = *(int **)(iVar5 + 8);
  piVar3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == iVar5) {
    *piVar2 = (int)piVar3;
  }
  if (iVar1 != iVar5) {
    piVar2[1] = (int)piVar3;
  }
  *piVar3 = iVar5;
  *(int **)(iVar5 + 8) = piVar3;
  puVar4 = (undefined4 *)*unaff_r10;
  *(int *)(unaff_r8 + 8) = *(int *)(unaff_r8 + 8) + 1;
  (**(code **)*puVar4)(puVar4);
  return;
}

